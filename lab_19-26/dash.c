#include <ctype.h>
#include <stdio.h>
#include <stdlib.h>
#include <string.h>

#define MAX_PATIENTS 200
#define MAX_DOCTORS 100
#define MAX_APPOINTMENTS 400
#define MAX_ROOMS 100
#define MAX_BILLS 500
#define TEXT_SIZE 100
#define LINE_SIZE 512

#define PATIENT_FILE "patients.txt"
#define DOCTOR_FILE "doctors.txt"
#define APPOINTMENT_FILE "appointments.txt"
#define ROOM_FILE "rooms.txt"
#define BILL_FILE "bills.txt"

typedef struct
{
    int id;
    char username[30];
    char password[30];
    char name[50];
    int age;
    char gender[15];
    char phone[20];
    char history[120];
} Patient;

typedef struct
{
    int id;
    char name[50];
    char specialization[50];
    char schedule[120];
    int consultationFee;
} Doctor;

typedef struct
{
    int id;
    int patientId;
    int doctorId;
    char date[20];
    char time[20];
    char status[20];
} Appointment;

typedef struct
{
    int roomNumber;
    char roomType[30];
    int occupied;
    int patientId;
} Room;

typedef struct
{
    int id;
    int patientId;
    char description[120];
    float amount;
    char status[20];
} Bill;

Patient patients[MAX_PATIENTS];
Doctor doctors[MAX_DOCTORS];
Appointment appointments[MAX_APPOINTMENTS];
Room rooms[MAX_ROOMS];
Bill bills[MAX_BILLS];

int patientCount = 0;
int doctorCount = 0;
int appointmentCount = 0;
int roomCount = 0;
int billCount = 0;

void trimNewline(char *text)
{
    size_t len = strlen(text);

    while (len > 0 && (text[len - 1] == '\n' || text[len - 1] == '\r'))
    {
        text[len - 1] = '\0';
        len--;
    }
}

void clearInputBuffer(void)
{
    int ch;
    while ((ch = getchar()) != '\n' && ch != EOF)
    {
    }
}

void readLine(const char *prompt, char *buffer, int size)
{
    printf("%s", prompt);
    if (fgets(buffer, size, stdin) == NULL)
    {
        buffer[0] = '\0';
        return;
    }
    trimNewline(buffer);
}

int readInt(const char *prompt)
{
    char line[64];
    int value;

    while (1)
    {
        readLine(prompt, line, sizeof(line));
        if (sscanf(line, "%d", &value) == 1)
        {
            return value;
        }
        printf("Invalid number. Try again.\n");
    }
}

float readFloat(const char *prompt)
{
    char line[64];
    float value;

    while (1)
    {
        readLine(prompt, line, sizeof(line));
        if (sscanf(line, "%f", &value) == 1)
        {
            return value;
        }
        printf("Invalid amount. Try again.\n");
    }
}

void pauseScreen(void)
{
    char temp[8];
    printf("\nPress Enter to continue...");
    fgets(temp, sizeof(temp), stdin);
}

void toLowerText(char *text)
{
    int i;
    for (i = 0; text[i] != '\0'; i++)
    {
        text[i] = (char)tolower((unsigned char)text[i]);
    }
}

int stringsEqualIgnoreCase(const char *first, const char *second)
{
    char left[TEXT_SIZE];
    char right[TEXT_SIZE];

    snprintf(left, sizeof(left), "%s", first);
    snprintf(right, sizeof(right), "%s", second);
    toLowerText(left);
    toLowerText(right);

    return strcmp(left, right) == 0;
}

void printBanner(void)
{
    printf("\n==============================================================\n");
    printf("                HOSPITAL MANAGEMENT SYSTEM\n");
    printf("        Smart, Secure, Menu-Driven PPS Lab Project\n");
    printf("==============================================================\n");
}

void printSection(const char *title)
{
    printf("\n-------------------- %s --------------------\n", title);
}

int nextPatientId(void)
{
    int maxId = 1000;
    int i;
    for (i = 0; i < patientCount; i++)
    {
        if (patients[i].id > maxId)
        {
            maxId = patients[i].id;
        }
    }
    return maxId + 1;
}

int nextDoctorId(void)
{
    int maxId = 200;
    int i;
    for (i = 0; i < doctorCount; i++)
    {
        if (doctors[i].id > maxId)
        {
            maxId = doctors[i].id;
        }
    }
    return maxId + 1;
}

int nextAppointmentId(void)
{
    int maxId = 3000;
    int i;
    for (i = 0; i < appointmentCount; i++)
    {
        if (appointments[i].id > maxId)
        {
            maxId = appointments[i].id;
        }
    }
    return maxId + 1;
}

int nextBillId(void)
{
    int maxId = 5000;
    int i;
    for (i = 0; i < billCount; i++)
    {
        if (bills[i].id > maxId)
        {
            maxId = bills[i].id;
        }
    }
    return maxId + 1;
}

int findPatientIndexById(int patientId)
{
    int i;
    for (i = 0; i < patientCount; i++)
    {
        if (patients[i].id == patientId)
        {
            return i;
        }
    }
    return -1;
}

int findPatientIndexByUsername(const char *username)
{
    int i;
    for (i = 0; i < patientCount; i++)
    {
        if (strcmp(patients[i].username, username) == 0)
        {
            return i;
        }
    }
    return -1;
}

int findDoctorIndexById(int doctorId)
{
    int i;
    for (i = 0; i < doctorCount; i++)
    {
        if (doctors[i].id == doctorId)
        {
            return i;
        }
    }
    return -1;
}

int findRoomIndexByNumber(int roomNumber)
{
    int i;
    for (i = 0; i < roomCount; i++)
    {
        if (rooms[i].roomNumber == roomNumber)
        {
            return i;
        }
    }
    return -1;
}

void savePatients(void)
{
    FILE *file = fopen(PATIENT_FILE, "w");
    int i;

    if (file == NULL)
    {
        printf("Unable to save patient records.\n");
        return;
    }

    for (i = 0; i < patientCount; i++)
    {
        fprintf(file, "%d|%s|%s|%s|%d|%s|%s|%s\n",
                patients[i].id,
                patients[i].username,
                patients[i].password,
                patients[i].name,
                patients[i].age,
                patients[i].gender,
                patients[i].phone,
                patients[i].history);
    }

    fclose(file);
}

void saveDoctors(void)
{
    FILE *file = fopen(DOCTOR_FILE, "w");
    int i;

    if (file == NULL)
    {
        printf("Unable to save doctor records.\n");
        return;
    }

    for (i = 0; i < doctorCount; i++)
    {
        fprintf(file, "%d|%s|%s|%s|%d\n",
                doctors[i].id,
                doctors[i].name,
                doctors[i].specialization,
                doctors[i].schedule,
                doctors[i].consultationFee);
    }

    fclose(file);
}

void saveAppointments(void)
{
    FILE *file = fopen(APPOINTMENT_FILE, "w");
    int i;

    if (file == NULL)
    {
        printf("Unable to save appointment records.\n");
        return;
    }

    for (i = 0; i < appointmentCount; i++)
    {
        fprintf(file, "%d|%d|%d|%s|%s|%s\n",
                appointments[i].id,
                appointments[i].patientId,
                appointments[i].doctorId,
                appointments[i].date,
                appointments[i].time,
                appointments[i].status);
    }

    fclose(file);
}

void saveRooms(void)
{
    FILE *file = fopen(ROOM_FILE, "w");
    int i;

    if (file == NULL)
    {
        printf("Unable to save room records.\n");
        return;
    }

    for (i = 0; i < roomCount; i++)
    {
        fprintf(file, "%d|%s|%d|%d\n",
                rooms[i].roomNumber,
                rooms[i].roomType,
                rooms[i].occupied,
                rooms[i].patientId);
    }

    fclose(file);
}

void saveBills(void)
{
    FILE *file = fopen(BILL_FILE, "w");
    int i;

    if (file == NULL)
    {
        printf("Unable to save billing records.\n");
        return;
    }

    for (i = 0; i < billCount; i++)
    {
        fprintf(file, "%d|%d|%s|%.2f|%s\n",
                bills[i].id,
                bills[i].patientId,
                bills[i].description,
                bills[i].amount,
                bills[i].status);
    }

    fclose(file);
}

void initializeRoomsIfRequired(void)
{
    FILE *file = fopen(ROOM_FILE, "r");
    int i;
    const char *types[] = {"General", "General", "General", "Private", "Private", "ICU"};

    if (file != NULL)
    {
        fclose(file);
        return;
    }

    roomCount = 6;
    for (i = 0; i < roomCount; i++)
    {
        rooms[i].roomNumber = 101 + i;
        snprintf(rooms[i].roomType, sizeof(rooms[i].roomType), "%s", types[i]);
        rooms[i].occupied = 0;
        rooms[i].patientId = 0;
    }

    saveRooms();
}

void initializeDoctorsIfRequired(void)
{
    FILE *file = fopen(DOCTOR_FILE, "r");

    if (file != NULL)
    {
        fclose(file);
        return;
    }

    doctorCount = 3;

    doctors[0].id = 201;
    strcpy(doctors[0].name, "Dr. Meera Sharma");
    strcpy(doctors[0].specialization, "General Medicine");
    strcpy(doctors[0].schedule, "Mon-Sat 09:00-13:00");
    doctors[0].consultationFee = 500;

    doctors[1].id = 202;
    strcpy(doctors[1].name, "Dr. Aarav Singh");
    strcpy(doctors[1].specialization, "Cardiology");
    strcpy(doctors[1].schedule, "Mon-Fri 14:00-18:00");
    doctors[1].consultationFee = 900;

    doctors[2].id = 203;
    strcpy(doctors[2].name, "Dr. Riya Kapoor");
    strcpy(doctors[2].specialization, "Dermatology");
    strcpy(doctors[2].schedule, "Tue-Sun 10:00-15:00");
    doctors[2].consultationFee = 650;

    saveDoctors();
}

void loadPatients(void)
{
    FILE *file = fopen(PATIENT_FILE, "r");
    char line[LINE_SIZE];

    patientCount = 0;
    if (file == NULL)
    {
        return;
    }

    while (fgets(line, sizeof(line), file) != NULL && patientCount < MAX_PATIENTS)
    {
        trimNewline(line);
        if (sscanf(line, "%d|%29[^|]|%29[^|]|%49[^|]|%d|%14[^|]|%19[^|]|%119[^\n]",
                   &patients[patientCount].id,
                   patients[patientCount].username,
                   patients[patientCount].password,
                   patients[patientCount].name,
                   &patients[patientCount].age,
                   patients[patientCount].gender,
                   patients[patientCount].phone,
                   patients[patientCount].history) == 8)
        {
            patientCount++;
        }
    }

    fclose(file);
}

void loadDoctors(void)
{
    FILE *file = fopen(DOCTOR_FILE, "r");
    char line[LINE_SIZE];

    doctorCount = 0;
    if (file == NULL)
    {
        return;
    }

    while (fgets(line, sizeof(line), file) != NULL && doctorCount < MAX_DOCTORS)
    {
        trimNewline(line);
        if (sscanf(line, "%d|%49[^|]|%49[^|]|%119[^|]|%d",
                   &doctors[doctorCount].id,
                   doctors[doctorCount].name,
                   doctors[doctorCount].specialization,
                   doctors[doctorCount].schedule,
                   &doctors[doctorCount].consultationFee) == 5)
        {
            doctorCount++;
        }
    }

    fclose(file);
}

void loadAppointments(void)
{
    FILE *file = fopen(APPOINTMENT_FILE, "r");
    char line[LINE_SIZE];

    appointmentCount = 0;
    if (file == NULL)
    {
        return;
    }

    while (fgets(line, sizeof(line), file) != NULL && appointmentCount < MAX_APPOINTMENTS)
    {
        trimNewline(line);
        if (sscanf(line, "%d|%d|%d|%19[^|]|%19[^|]|%19[^\n]",
                   &appointments[appointmentCount].id,
                   &appointments[appointmentCount].patientId,
                   &appointments[appointmentCount].doctorId,
                   appointments[appointmentCount].date,
                   appointments[appointmentCount].time,
                   appointments[appointmentCount].status) == 6)
        {
            appointmentCount++;
        }
    }

    fclose(file);
}

void loadRooms(void)
{
    FILE *file = fopen(ROOM_FILE, "r");
    char line[LINE_SIZE];

    roomCount = 0;
    if (file == NULL)
    {
        return;
    }

    while (fgets(line, sizeof(line), file) != NULL && roomCount < MAX_ROOMS)
    {
        trimNewline(line);
        if (sscanf(line, "%d|%29[^|]|%d|%d",
                   &rooms[roomCount].roomNumber,
                   rooms[roomCount].roomType,
                   &rooms[roomCount].occupied,
                   &rooms[roomCount].patientId) == 4)
        {
            roomCount++;
        }
    }

    fclose(file);
}

void loadBills(void)
{
    FILE *file = fopen(BILL_FILE, "r");
    char line[LINE_SIZE];

    billCount = 0;
    if (file == NULL)
    {
        return;
    }

    while (fgets(line, sizeof(line), file) != NULL && billCount < MAX_BILLS)
    {
        trimNewline(line);
        if (sscanf(line, "%d|%d|%119[^|]|%f|%19[^\n]",
                   &bills[billCount].id,
                   &bills[billCount].patientId,
                   bills[billCount].description,
                   &bills[billCount].amount,
                   bills[billCount].status) == 4)
        {
            strcpy(bills[billCount].status, "Pending");
        }
        else if (sscanf(line, "%d|%d|%119[^|]|%f|%19[^\n]",
                        &bills[billCount].id,
                        &bills[billCount].patientId,
                        bills[billCount].description,
                        &bills[billCount].amount,
                        bills[billCount].status) == 5)
        {
            billCount++;
        }
    }

    fclose(file);
}

void loadAllData(void)
{
    initializeRoomsIfRequired();
    initializeDoctorsIfRequired();
    loadPatients();
    loadDoctors();
    loadAppointments();
    loadRooms();
    loadBills();
}

void addBill(int patientId, const char *description, float amount)
{
    if (billCount >= MAX_BILLS)
    {
        printf("Billing limit reached.\n");
        return;
    }

    bills[billCount].id = nextBillId();
    bills[billCount].patientId = patientId;
    snprintf(bills[billCount].description, sizeof(bills[billCount].description), "%s", description);
    bills[billCount].amount = amount;
    strcpy(bills[billCount].status, "Pending");
    billCount++;
    saveBills();
}

void viewDoctorDetails(void)
{
    int i;

    printSection("Doctor Directory");
    if (doctorCount == 0)
    {
        printf("No doctors available.\n");
        return;
    }

    for (i = 0; i < doctorCount; i++)
    {
        printf("ID: %d | Name: %s | Specialization: %s | Schedule: %s | Fee: Rs. %d\n",
               doctors[i].id,
               doctors[i].name,
               doctors[i].specialization,
               doctors[i].schedule,
               doctors[i].consultationFee);
    }
}

void viewPatientDetailsByIndex(int index)
{
    if (index < 0 || index >= patientCount)
    {
        printf("Invalid patient selection.\n");
        return;
    }

    printSection("Patient Details");
    printf("Patient ID : %d\n", patients[index].id);
    printf("Username   : %s\n", patients[index].username);
    printf("Name       : %s\n", patients[index].name);
    printf("Age        : %d\n", patients[index].age);
    printf("Gender     : %s\n", patients[index].gender);
    printf("Phone      : %s\n", patients[index].phone);
    printf("History    : %s\n", patients[index].history);
}

void viewAllPatients(void)
{
    int i;

    printSection("Patient Records");
    if (patientCount == 0)
    {
        printf("No patient records found.\n");
        return;
    }

    for (i = 0; i < patientCount; i++)
    {
        printf("ID: %d | Name: %s | Age: %d | Gender: %s | Phone: %s\n",
               patients[i].id,
               patients[i].name,
               patients[i].age,
               patients[i].gender,
               patients[i].phone);
    }
}

void addPatientByAdmin(void)
{
    Patient newPatient;

    if (patientCount >= MAX_PATIENTS)
    {
        printf("Patient storage is full.\n");
        return;
    }

    printSection("Add Patient");
    newPatient.id = nextPatientId();
    readLine("Create username: ", newPatient.username, sizeof(newPatient.username));

    if (strlen(newPatient.username) == 0 || findPatientIndexByUsername(newPatient.username) != -1)
    {
        printf("Username is empty or already taken.\n");
        return;
    }

    readLine("Create password: ", newPatient.password, sizeof(newPatient.password));
    readLine("Patient name: ", newPatient.name, sizeof(newPatient.name));
    newPatient.age = readInt("Age: ");
    readLine("Gender: ", newPatient.gender, sizeof(newPatient.gender));
    readLine("Phone: ", newPatient.phone, sizeof(newPatient.phone));
    readLine("Medical history summary: ", newPatient.history, sizeof(newPatient.history));

    patients[patientCount] = newPatient;
    patientCount++;
    savePatients();

    printf("Patient added successfully. Assigned Patient ID: %d\n", newPatient.id);
}

void updatePatient(void)
{
    int patientId;
    int index;
    char buffer[120];

    printSection("Update Patient");
    patientId = readInt("Enter patient ID: ");
    index = findPatientIndexById(patientId);

    if (index == -1)
    {
        printf("Patient not found.\n");
        return;
    }

    printf("Leave field blank to keep current value.\n");

    readLine("New name: ", buffer, sizeof(buffer));
    if (strlen(buffer) > 0)
    {
        strcpy(patients[index].name, buffer);
    }

    readLine("New gender: ", buffer, sizeof(buffer));
    if (strlen(buffer) > 0)
    {
        strcpy(patients[index].gender, buffer);
    }

    readLine("New phone: ", buffer, sizeof(buffer));
    if (strlen(buffer) > 0)
    {
        strcpy(patients[index].phone, buffer);
    }

    readLine("New medical history: ", buffer, sizeof(buffer));
    if (strlen(buffer) > 0)
    {
        strcpy(patients[index].history, buffer);
    }

    readLine("New password: ", buffer, sizeof(buffer));
    if (strlen(buffer) > 0)
    {
        strcpy(patients[index].password, buffer);
    }

    savePatients();
    printf("Patient record updated successfully.\n");
}

void releaseRoomForPatient(int patientId)
{
    int i;
    for (i = 0; i < roomCount; i++)
    {
        if (rooms[i].patientId == patientId)
        {
            rooms[i].occupied = 0;
            rooms[i].patientId = 0;
        }
    }
    saveRooms();
}

void deletePatient(void)
{
    int patientId;
    int index;
    int i;

    printSection("Delete Patient");
    patientId = readInt("Enter patient ID to delete: ");
    index = findPatientIndexById(patientId);

    if (index == -1)
    {
        printf("Patient not found.\n");
        return;
    }

    releaseRoomForPatient(patientId);

    for (i = 0; i < appointmentCount; i++)
    {
        if (appointments[i].patientId == patientId && strcmp(appointments[i].status, "Scheduled") == 0)
        {
            strcpy(appointments[i].status, "Cancelled");
        }
    }
    saveAppointments();

    for (i = index; i < patientCount - 1; i++)
    {
        patients[i] = patients[i + 1];
    }
    patientCount--;
    savePatients();

    printf("Patient record deleted.\n");
}

void viewSinglePatient(void)
{
    int patientId;
    int index;

    printSection("View Patient");
    patientId = readInt("Enter patient ID: ");
    index = findPatientIndexById(patientId);

    if (index == -1)
    {
        printf("Patient not found.\n");
        return;
    }

    viewPatientDetailsByIndex(index);
}

void managePatientRecords(void)
{
    int choice;

    do
    {
        printSection("Manage Patient Records");
        printf("1. Add Patient\n");
        printf("2. Update Patient Details\n");
        printf("3. Delete Patient\n");
        printf("4. View Patient Details\n");
        printf("5. View All Patients\n");
        printf("6. Back\n");
        choice = readInt("Enter choice: ");

        switch (choice)
        {
        case 1:
            addPatientByAdmin();
            pauseScreen();
            break;
        case 2:
            updatePatient();
            pauseScreen();
            break;
        case 3:
            deletePatient();
            pauseScreen();
            break;
        case 4:
            viewSinglePatient();
            pauseScreen();
            break;
        case 5:
            viewAllPatients();
            pauseScreen();
            break;
        case 6:
            break;
        default:
            printf("Invalid choice.\n");
            pauseScreen();
        }
    } while (choice != 6);
}

void createAppointmentForPatient(int patientId)
{
    int doctorId;
    int doctorIndex;

    if (appointmentCount >= MAX_APPOINTMENTS)
    {
        printf("Appointment limit reached.\n");
        return;
    }

    viewDoctorDetails();
    doctorId = readInt("Select doctor ID: ");
    doctorIndex = findDoctorIndexById(doctorId);

    if (doctorIndex == -1)
    {
        printf("Doctor not found.\n");
        return;
    }

    appointments[appointmentCount].id = nextAppointmentId();
    appointments[appointmentCount].patientId = patientId;
    appointments[appointmentCount].doctorId = doctorId;
    readLine("Appointment date (DD-MM-YYYY): ", appointments[appointmentCount].date, sizeof(appointments[appointmentCount].date));
    readLine("Appointment time (HH:MM): ", appointments[appointmentCount].time, sizeof(appointments[appointmentCount].time));
    strcpy(appointments[appointmentCount].status, "Scheduled");
    appointmentCount++;
    saveAppointments();

    addBill(patientId, "Doctor Consultation", (float)doctors[doctorIndex].consultationFee);
    printf("Appointment scheduled successfully.\n");
}

void cancelAppointmentForPatient(int patientId)
{
    int appointmentId;
    int i;
    int found = 0;

    printSection("Cancel Appointment");
    for (i = 0; i < appointmentCount; i++)
    {
        if (appointments[i].patientId == patientId)
        {
            printf("Appointment ID: %d | Doctor ID: %d | Date: %s | Time: %s | Status: %s\n",
                   appointments[i].id,
                   appointments[i].doctorId,
                   appointments[i].date,
                   appointments[i].time,
                   appointments[i].status);
            found = 1;
        }
    }

    if (!found)
    {
        printf("No appointments found.\n");
        return;
    }

    appointmentId = readInt("Enter appointment ID to cancel: ");

    for (i = 0; i < appointmentCount; i++)
    {
        if (appointments[i].id == appointmentId && appointments[i].patientId == patientId)
        {
            strcpy(appointments[i].status, "Cancelled");
            saveAppointments();
            printf("Appointment cancelled.\n");
            return;
        }
    }

    printf("Appointment not found.\n");
}

void viewAllAppointments(void)
{
    int i;
    int patientIndex;
    int doctorIndex;

    printSection("All Appointments");
    if (appointmentCount == 0)
    {
        printf("No appointments available.\n");
        return;
    }

    for (i = 0; i < appointmentCount; i++)
    {
        patientIndex = findPatientIndexById(appointments[i].patientId);
        doctorIndex = findDoctorIndexById(appointments[i].doctorId);

        printf("Appointment ID: %d | Patient: %s | Doctor: %s | Date: %s | Time: %s | Status: %s\n",
               appointments[i].id,
               patientIndex != -1 ? patients[patientIndex].name : "Unknown",
               doctorIndex != -1 ? doctors[doctorIndex].name : "Unknown",
               appointments[i].date,
               appointments[i].time,
               appointments[i].status);
    }
}

void manageAppointmentsAdmin(void)
{
    int choice;
    int patientId;

    do
    {
        printSection("Manage Appointments");
        printf("1. Schedule Appointment\n");
        printf("2. Cancel Appointment\n");
        printf("3. View All Appointments\n");
        printf("4. Back\n");
        choice = readInt("Enter choice: ");

        switch (choice)
        {
        case 1:
            patientId = readInt("Enter patient ID: ");
            if (findPatientIndexById(patientId) == -1)
            {
                printf("Patient not found.\n");
            }
            else
            {
                createAppointmentForPatient(patientId);
            }
            pauseScreen();
            break;
        case 2:
            patientId = readInt("Enter patient ID: ");
            if (findPatientIndexById(patientId) == -1)
            {
                printf("Patient not found.\n");
            }
            else
            {
                cancelAppointmentForPatient(patientId);
            }
            pauseScreen();
            break;
        case 3:
            viewAllAppointments();
            pauseScreen();
            break;
        case 4:
            break;
        default:
            printf("Invalid choice.\n");
            pauseScreen();
        }
    } while (choice != 4);
}

void addDoctor(void)
{
    if (doctorCount >= MAX_DOCTORS)
    {
        printf("Doctor storage is full.\n");
        return;
    }

    printSection("Add Doctor");
    doctors[doctorCount].id = nextDoctorId();
    readLine("Doctor name: ", doctors[doctorCount].name, sizeof(doctors[doctorCount].name));
    readLine("Specialization: ", doctors[doctorCount].specialization, sizeof(doctors[doctorCount].specialization));
    readLine("Schedule: ", doctors[doctorCount].schedule, sizeof(doctors[doctorCount].schedule));
    doctors[doctorCount].consultationFee = readInt("Consultation fee: ");
    doctorCount++;
    saveDoctors();

    printf("Doctor added successfully.\n");
}

void updateDoctorSchedule(void)
{
    int doctorId;
    int index;
    char buffer[120];

    printSection("Update Doctor Schedule");
    viewDoctorDetails();
    doctorId = readInt("Enter doctor ID: ");
    index = findDoctorIndexById(doctorId);

    if (index == -1)
    {
        printf("Doctor not found.\n");
        return;
    }

    readLine("New schedule: ", buffer, sizeof(buffer));
    if (strlen(buffer) > 0)
    {
        strcpy(doctors[index].schedule, buffer);
    }

    readLine("New specialization: ", buffer, sizeof(buffer));
    if (strlen(buffer) > 0)
    {
        strcpy(doctors[index].specialization, buffer);
    }

    saveDoctors();
    printf("Doctor schedule updated.\n");
}

void manageDoctors(void)
{
    int choice;

    do
    {
        printSection("Manage Doctors");
        printf("1. Add Doctor\n");
        printf("2. Add/Update Doctor Schedule\n");
        printf("3. View Doctor Details\n");
        printf("4. Back\n");
        choice = readInt("Enter choice: ");

        switch (choice)
        {
        case 1:
            addDoctor();
            pauseScreen();
            break;
        case 2:
            updateDoctorSchedule();
            pauseScreen();
            break;
        case 3:
            viewDoctorDetails();
            pauseScreen();
            break;
        case 4:
            break;
        default:
            printf("Invalid choice.\n");
            pauseScreen();
        }
    } while (choice != 4);
}

void viewRoomAvailability(void)
{
    int i;

    printSection("Room Availability");
    if (roomCount == 0)
    {
        printf("No rooms configured.\n");
        return;
    }

    for (i = 0; i < roomCount; i++)
    {
        printf("Room %d | Type: %s | Status: %s",
               rooms[i].roomNumber,
               rooms[i].roomType,
               rooms[i].occupied ? "Occupied" : "Available");

        if (rooms[i].occupied)
        {
            printf(" | Patient ID: %d", rooms[i].patientId);
        }
        printf("\n");
    }
}

void allocateRoom(void)
{
    int roomNumber;
    int roomIndex;
    int patientId;

    printSection("Allocate Room");
    viewRoomAvailability();
    roomNumber = readInt("Enter room number: ");
    roomIndex = findRoomIndexByNumber(roomNumber);

    if (roomIndex == -1)
    {
        printf("Room not found.\n");
        return;
    }

    if (rooms[roomIndex].occupied)
    {
        printf("Room is already occupied.\n");
        return;
    }

    patientId = readInt("Enter patient ID: ");
    if (findPatientIndexById(patientId) == -1)
    {
        printf("Patient not found.\n");
        return;
    }

    releaseRoomForPatient(patientId);
    rooms[roomIndex].occupied = 1;
    rooms[roomIndex].patientId = patientId;
    saveRooms();

    if (stringsEqualIgnoreCase(rooms[roomIndex].roomType, "ICU"))
    {
        addBill(patientId, "ICU Room Charges", 5000.0f);
    }
    else if (stringsEqualIgnoreCase(rooms[roomIndex].roomType, "Private"))
    {
        addBill(patientId, "Private Room Charges", 2500.0f);
    }
    else
    {
        addBill(patientId, "General Room Charges", 1200.0f);
    }

    printf("Room allocated successfully.\n");
}

void releaseRoom(void)
{
    int roomNumber;
    int roomIndex;

    printSection("Release Room");
    roomNumber = readInt("Enter room number to release: ");
    roomIndex = findRoomIndexByNumber(roomNumber);

    if (roomIndex == -1)
    {
        printf("Room not found.\n");
        return;
    }

    if (!rooms[roomIndex].occupied)
    {
        printf("Room is already available.\n");
        return;
    }

    rooms[roomIndex].occupied = 0;
    rooms[roomIndex].patientId = 0;
    saveRooms();

    printf("Room released successfully.\n");
}

void manageRooms(void)
{
    int choice;

    do
    {
        printSection("Room Management");
        printf("1. View Room Availability\n");
        printf("2. Allocate Room\n");
        printf("3. Release Room\n");
        printf("4. Back\n");
        choice = readInt("Enter choice: ");

        switch (choice)
        {
        case 1:
            viewRoomAvailability();
            pauseScreen();
            break;
        case 2:
            allocateRoom();
            pauseScreen();
            break;
        case 3:
            releaseRoom();
            pauseScreen();
            break;
        case 4:
            break;
        default:
            printf("Invalid choice.\n");
            pauseScreen();
        }
    } while (choice != 4);
}

void generateBillingReport(void)
{
    int i;
    int patientIndex;
    float total = 0.0f;

    printSection("Billing Report");
    if (billCount == 0)
    {
        printf("No billing records found.\n");
        return;
    }

    for (i = 0; i < billCount; i++)
    {
        patientIndex = findPatientIndexById(bills[i].patientId);
        printf("Bill ID: %d | Patient: %s | Description: %s | Amount: Rs. %.2f | Status: %s\n",
               bills[i].id,
               patientIndex != -1 ? patients[patientIndex].name : "Unknown",
               bills[i].description,
               bills[i].amount,
               bills[i].status);
        total += bills[i].amount;
    }

    printf("\nTotal Revenue Snapshot: Rs. %.2f\n", total);
}

void adminDashboard(void)
{
    int choice;

    do
    {
        printSection("Admin Staff Dashboard");
        printf("1. Manage Patient Records\n");
        printf("2. Manage Appointments\n");
        printf("3. Manage Doctors\n");
        printf("4. Room Management\n");
        printf("5. Financial Reports\n");
        printf("6. Logout\n");
        choice = readInt("Enter choice: ");

        switch (choice)
        {
        case 1:
            managePatientRecords();
            break;
        case 2:
            manageAppointmentsAdmin();
            break;
        case 3:
            manageDoctors();
            break;
        case 4:
            manageRooms();
            break;
        case 5:
            generateBillingReport();
            pauseScreen();
            break;
        case 6:
            printf("Admin logout successful.\n");
            break;
        default:
            printf("Invalid choice.\n");
            pauseScreen();
        }
    } while (choice != 6);
}

void registerPatient(void)
{
    Patient newPatient;

    if (patientCount >= MAX_PATIENTS)
    {
        printf("Patient storage is full.\n");
        return;
    }

    printSection("Patient Registration");
    newPatient.id = nextPatientId();
    readLine("Choose username: ", newPatient.username, sizeof(newPatient.username));

    if (strlen(newPatient.username) == 0 || findPatientIndexByUsername(newPatient.username) != -1)
    {
        printf("Username is empty or already taken.\n");
        return;
    }

    readLine("Choose password: ", newPatient.password, sizeof(newPatient.password));
    readLine("Full name: ", newPatient.name, sizeof(newPatient.name));
    newPatient.age = readInt("Age: ");
    readLine("Gender: ", newPatient.gender, sizeof(newPatient.gender));
    readLine("Phone: ", newPatient.phone, sizeof(newPatient.phone));
    readLine("Visit history / health notes: ", newPatient.history, sizeof(newPatient.history));

    patients[patientCount] = newPatient;
    patientCount++;
    savePatients();

    printf("Registration successful. Your Patient ID is %d\n", newPatient.id);
}

int patientLogin(void)
{
    char username[30];
    char password[30];
    int index;

    printSection("Patient Login");
    readLine("Username: ", username, sizeof(username));
    readLine("Password: ", password, sizeof(password));

    index = findPatientIndexByUsername(username);
    if (index == -1)
    {
        printf("User not found.\n");
        return -1;
    }

    if (strcmp(patients[index].password, password) != 0)
    {
        printf("Incorrect password.\n");
        return -1;
    }

    printf("Welcome, %s\n", patients[index].name);
    return index;
}

void viewVisitHistory(int patientId)
{
    int i;
    int doctorIndex;
    int found = 0;

    printSection("Visit History");
    for (i = 0; i < appointmentCount; i++)
    {
        if (appointments[i].patientId == patientId)
        {
            doctorIndex = findDoctorIndexById(appointments[i].doctorId);
            printf("Appointment ID: %d | Doctor: %s | Date: %s | Time: %s | Status: %s\n",
                   appointments[i].id,
                   doctorIndex != -1 ? doctors[doctorIndex].name : "Unknown",
                   appointments[i].date,
                   appointments[i].time,
                   appointments[i].status);
            found = 1;
        }
    }

    if (!found)
    {
        printf("No visit history available.\n");
    }
}

void viewRoomStatusForPatient(int patientId)
{
    int i;

    printSection("Room Allocation Status");
    for (i = 0; i < roomCount; i++)
    {
        if (rooms[i].patientId == patientId)
        {
            printf("Room %d allocated | Type: %s\n", rooms[i].roomNumber, rooms[i].roomType);
            return;
        }
    }

    printf("No room is currently allocated.\n");
}

void viewBillingForPatient(int patientId)
{
    int i;
    float total = 0.0f;
    int found = 0;

    printSection("Billing Information");
    for (i = 0; i < billCount; i++)
    {
        if (bills[i].patientId == patientId)
        {
            printf("Bill ID: %d | %s | Amount: Rs. %.2f | Status: %s\n",
                   bills[i].id,
                   bills[i].description,
                   bills[i].amount,
                   bills[i].status);
            total += bills[i].amount;
            found = 1;
        }
    }

    if (!found)
    {
        printf("No billing records available.\n");
        return;
    }

    printf("Total Outstanding Snapshot: Rs. %.2f\n", total);
}

void patientDashboard(int patientIndex)
{
    int choice;
    int patientId = patients[patientIndex].id;

    do
    {
        printSection("Patient Dashboard");
        printf("1. View Personal Details\n");
        printf("2. Book Appointment\n");
        printf("3. Cancel Appointment\n");
        printf("4. View Visit History\n");
        printf("5. View Room Status\n");
        printf("6. View Billing Information\n");
        printf("7. View Assigned Doctor Details\n");
        printf("8. Logout\n");
        choice = readInt("Enter choice: ");

        switch (choice)
        {
        case 1:
            viewPatientDetailsByIndex(patientIndex);
            pauseScreen();
            break;
        case 2:
            createAppointmentForPatient(patientId);
            pauseScreen();
            break;
        case 3:
            cancelAppointmentForPatient(patientId);
            pauseScreen();
            break;
        case 4:
            viewVisitHistory(patientId);
            pauseScreen();
            break;
        case 5:
            viewRoomStatusForPatient(patientId);
            pauseScreen();
            break;
        case 6:
            viewBillingForPatient(patientId);
            pauseScreen();
            break;
        case 7:
            viewVisitHistory(patientId);
            pauseScreen();
            break;
        case 8:
            printf("Patient logout successful.\n");
            break;
        default:
            printf("Invalid choice.\n");
            pauseScreen();
        }
    } while (choice != 8);
}

void adminLogin(void)
{
    char username[30];
    char password[30];

    printSection("Admin Login");
    readLine("Username: ", username, sizeof(username));
    readLine("Password: ", password, sizeof(password));

    if (strcmp(username, "Krish") == 0 && strcmp(password, "Krish_013") == 0)
    {
        printf("Admin authentication successful.\n");
        adminDashboard();
    }
    else
    {
        printf("Invalid admin credentials.\n");
    }
}

int main(void)
{
    int choice;
    int patientIndex;

    loadAllData();
    printBanner();

    do
    {
        printSection("Login Screen");
        printf("1. Admin Staff Login\n");
        printf("2. Patient Login\n");
        printf("3. Patient Register\n");
        printf("4. Exit\n");
        choice = readInt("Enter choice: ");

        switch (choice)
        {
        case 1:
            adminLogin();
            pauseScreen();
            break;
        case 2:
            patientIndex = patientLogin();
            if (patientIndex != -1)
            {
                patientDashboard(patientIndex);
            }
            pauseScreen();
            break;
        case 3:
            registerPatient();
            pauseScreen();
            break;
        case 4:
            printf("Exiting HMS. Stay healthy.\n");
            break;
        default:
            printf("Invalid choice.\n");
            pauseScreen();
        }
    } while (choice != 4);

    return 0;
}
