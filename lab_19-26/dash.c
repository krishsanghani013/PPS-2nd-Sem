#include <stdio.h>
#include <stdlib.h>
#include <string.h>

// STRUCTURES
struct Patient
{
    int id;
    char name[50];
    int age;
    char username[30];
    char password[30];
    int active;
};

struct Doctor
{
    int id;
    char name[50];
    char spec[50];
    char schedule[80];
    int active;
};

struct Appointment
{
    int id;
    int pid;
    int did;
    char date[20];
    int status;
};

struct Room
{
    int roomNo;
    int pid;
    int occupied;
};

struct Bill
{
    int pid;
    float amount;
};

struct Visit
{
    int pid;
    int did;
    char date[20];
    char notes[80];
};

// FUNCTION DECLARATIONS
void initRooms();

int adminLogin();
void registerPatient();
int loginPatient();

void adminDashboard();
void patientDashboard(int patientId);

void addPatient();
void updatePatient();
void deletePatient();
void viewPatients();
int patientExists(int id);
void viewOnePatient(int id);

void addDoctor();
void updateDoctorSchedule();
void viewDoctors();
int doctorExists(int id);
void getDoctorName(int id, char name[]);

void scheduleAppointmentByAdmin();
void bookAppointmentByPatient(int pid);
void cancelAppointmentByAdmin();
void cancelAppointmentByPatient(int pid);
void viewAllAppointments();
void viewPatientAppointments(int pid);
void markAppointmentCompleted();
int nextAppointmentId();
void printAppointmentStatus(int status);

void viewRoomAvailability();
void allocateRoom();
void releaseRoom();
void viewRoomStatusByPatient(int pid);

void addBill();
void viewPatientBills(int pid);
void financialReport();

void addVisitHistory();
void viewVisitHistoryByPatient(int pid);

// MAIN
int main()
{
    int choice, role, patientId;

    initRooms();

    while (1)
    {
        printf("\n===== HOSPITAL MANAGEMENT SYSTEM =====\n");
        printf("1. Login\n");
        printf("2. Register (Patient)\n");
        printf("3. Exit\n");
        printf("Enter choice: ");
        scanf("%d", &choice);

        if (choice == 1)
        {
            printf("\nLogin as:\n");
            printf("1. Admin Staff\n2. Patient\n3. Back\n");
            printf("Enter role: ");
            scanf("%d", &role);

            if (role == 1)
            {
                if (adminLogin())
                    adminDashboard();
                else
                    printf("Invalid admin username/password!\n");
            }
            else if (role == 2)
            {
                patientId = loginPatient();
                if (patientId != -1)
                    patientDashboard(patientId);
                else
                    printf("Invalid patient username/password!\n");
            }
            else if (role == 3)
            {
                continue;
            }
            else
            {
                printf("Invalid role!\n");
            }
        }
        else if (choice == 2)
        {
            registerPatient();
        }
        else if (choice == 3)
        {
            printf("Thank you!\n");
            return 0;
        }
        else
        {
            printf("Invalid choice!\n");
        }
    }
}

// INITIAL DATA
void initRooms()
{
    int i;
    struct Room r;
    FILE *fp = fopen("rooms.txt", "rb");

    if (fp != NULL)
    {
        fclose(fp);
        return;
    }

    fp = fopen("rooms.txt", "wb");
    if (fp == NULL)
        return;

    for (i = 101; i <= 110; i++)
    {
        r.roomNo = i;
        r.pid = 0;
        r.occupied = 0;
        fwrite(&r, sizeof(r), 1, fp);
    }

    fclose(fp);
}

// LOGIN / REGISTER
int adminLogin()
{
    char user[30], pass[30];

    printf("Enter admin username: ");
    scanf(" %29s", user);
    printf("Enter admin password: ");
    scanf(" %29s", pass);

    if (strcmp(user, "admin") == 0 && strcmp(pass, "admin123") == 0)
        return 1;

    return 0;
}

void registerPatient()
{
    struct Patient p, t;
    FILE *fp;
    int found = 0;

    printf("\n--- Patient Registration ---\n");
    printf("Enter Patient ID (0 to cancel): ");
    scanf("%d", &p.id);
    if (p.id == 0)
    {
        printf("Registration cancelled.\n");
        return;
    }
    printf("Enter Name: ");
    scanf(" %49[^\n]", p.name);
    printf("Enter Age: ");
    scanf("%d", &p.age);
    printf("Create Username: ");
    scanf(" %29s", p.username);
    printf("Create Password: ");
    scanf(" %29s", p.password);
    p.active = 1;

    fp = fopen("patients.txt", "rb");
    if (fp != NULL)
    {
        while (fread(&t, sizeof(t), 1, fp))
        {
            if (t.active == 1 && (t.id == p.id || strcmp(t.username, p.username) == 0))
            {
                found = 1;
                break;
            }
        }
        fclose(fp);
    }

    if (found)
    {
        printf("Patient ID or Username already exists!\n");
        return;
    }

    fp = fopen("patients.txt", "ab");
    if (fp == NULL)
    {
        printf("File error!\n");
        return;
    }

    fwrite(&p, sizeof(p), 1, fp);
    fclose(fp);

    printf("Registration successful!\n");
}

int loginPatient()
{
    char user[30], pass[30];
    struct Patient p;
    FILE *fp = fopen("patients.txt", "rb");

    printf("Enter username: ");
    scanf(" %29s", user);
    printf("Enter password: ");
    scanf(" %29s", pass);

    if (fp == NULL)
        return -1;

    while (fread(&p, sizeof(p), 1, fp))
    {
        if (p.active == 1 && strcmp(p.username, user) == 0 && strcmp(p.password, pass) == 0)
        {
            fclose(fp);
            return p.id;
        }
    }

    fclose(fp);
    return -1;
}

// ADMIN DASHBOARD
void adminDashboard()
{
    int ch;

    while (1)
    {
        printf("\n===== ADMIN STAFF DASHBOARD =====\n");
        printf("1. Manage Patient Records\n");
        printf("2. Manage Appointments\n");
        printf("3. Manage Doctors\n");
        printf("4. Room Management\n");
        printf("5. Financial Reports\n");
        printf("6. Logout\n");
        printf("Enter choice: ");
        scanf("%d", &ch);

        if (ch == 1)
        {
            int c1;
            printf("\n1. Add Patient\n2. Update Patient\n3. Delete Patient\n4. View Patient Details\n5. Back\n");
            printf("Enter choice: ");
            scanf("%d", &c1);

            if (c1 == 1)
                addPatient();
            else if (c1 == 2)
                updatePatient();
            else if (c1 == 3)
                deletePatient();
            else if (c1 == 4)
                viewPatients();
            else if (c1 == 5)
                continue;
            else
                printf("Invalid choice!\n");
        }
        else if (ch == 2)
        {
            int c2;
            printf("\n1. Schedule Appointment\n2. Cancel Appointment\n3. View All Appointments\n4. Mark Completed + Visit Entry\n5. Back\n");
            printf("Enter choice: ");
            scanf("%d", &c2);

            if (c2 == 1)
                scheduleAppointmentByAdmin();
            else if (c2 == 2)
                cancelAppointmentByAdmin();
            else if (c2 == 3)
                viewAllAppointments();
            else if (c2 == 4)
                markAppointmentCompleted();
            else if (c2 == 5)
                continue;
            else
                printf("Invalid choice!\n");
        }
        else if (ch == 3)
        {
            int c3;
            printf("\n1. Add Doctor\n2. Add/Update Doctor Schedule\n3. View Doctor Details\n4. Back\n");
            printf("Enter choice: ");
            scanf("%d", &c3);

            if (c3 == 1)
                addDoctor();
            else if (c3 == 2)
                updateDoctorSchedule();
            else if (c3 == 3)
                viewDoctors();
            else if (c3 == 4)
                continue;
            else
                printf("Invalid choice!\n");
        }
        else if (ch == 4)
        {
            int c4;
            printf("\n1. View Room Availability\n2. Allocate Room\n3. Release Room\n4. Back\n");
            printf("Enter choice: ");
            scanf("%d", &c4);

            if (c4 == 1)
                viewRoomAvailability();
            else if (c4 == 2)
                allocateRoom();
            else if (c4 == 3)
                releaseRoom();
            else if (c4 == 4)
                continue;
            else
                printf("Invalid choice!\n");
        }
        else if (ch == 5)
        {
            int c5;
            printf("\n1. Generate Bill Entry\n2. Billing Report\n3. Back\n");
            printf("Enter choice: ");
            scanf("%d", &c5);

            if (c5 == 1)
                addBill();
            else if (c5 == 2)
                financialReport();
            else if (c5 == 3)
                continue;
            else
                printf("Invalid choice!\n");
        }
        else if (ch == 6)
        {
            return;
        }
        else
        {
            printf("Invalid choice!\n");
        }
    }
}

// PATIENT DASHBOARD
void patientDashboard(int patientId)
{
    int ch;

    while (1)
    {
        printf("\n===== PATIENT DASHBOARD =====\n");
        printf("1. View Personal Details\n");
        printf("2. Book Appointment\n");
        printf("3. Cancel Appointment\n");
        printf("4. View Visit History\n");
        printf("5. View Room Status\n");
        printf("6. View Billing Information\n");
        printf("7. Logout\n");
        printf("Enter choice: ");
        scanf("%d", &ch);

        if (ch == 1)
            viewOnePatient(patientId);
        else if (ch == 2)
            bookAppointmentByPatient(patientId);
        else if (ch == 3)
            cancelAppointmentByPatient(patientId);
        else if (ch == 4)
            viewVisitHistoryByPatient(patientId);
        else if (ch == 5)
            viewRoomStatusByPatient(patientId);
        else if (ch == 6)
            viewPatientBills(patientId);
        else if (ch == 7)
            return;
        else
            printf("Invalid choice!\n");
    }
}

// PATIENT MANAGEMENT
void addPatient()
{
    struct Patient p, t;
    FILE *fp;
    int found = 0;

    printf("\n--- Add Patient ---\n");
    printf("Enter ID (0 to cancel): ");
    scanf("%d", &p.id);
    if (p.id == 0)
    {
        printf("Add patient cancelled.\n");
        return;
    }
    printf("Enter Name: ");
    scanf(" %49[^\n]", p.name);
    printf("Enter Age: ");
    scanf("%d", &p.age);
    printf("Enter Username: ");
    scanf(" %29s", p.username);
    printf("Enter Password: ");
    scanf(" %29s", p.password);
    p.active = 1;

    fp = fopen("patients.txt", "rb");
    if (fp != NULL)
    {
        while (fread(&t, sizeof(t), 1, fp))
        {
            if (t.active == 1 && (t.id == p.id || strcmp(t.username, p.username) == 0))
            {
                found = 1;
                break;
            }
        }
        fclose(fp);
    }

    if (found)
    {
        printf("Patient ID or Username already exists!\n");
        return;
    }

    fp = fopen("patients.txt", "ab");
    if (fp == NULL)
    {
        printf("File error!\n");
        return;
    }

    fwrite(&p, sizeof(p), 1, fp);
    fclose(fp);
    printf("Patient added successfully!\n");
}

void updatePatient()
{
    int id, found = 0;
    struct Patient p;
    FILE *fp = fopen("patients.txt", "rb");
    FILE *temp = fopen("temp.txt", "wb");

    if (fp == NULL || temp == NULL)
    {
        printf("File error!\n");
        if (fp != NULL)
            fclose(fp);
        if (temp != NULL)
            fclose(temp);
        return;
    }

    printf("Enter patient ID to update (0 to cancel): ");
    scanf("%d", &id);
    if (id == 0)
    {
        printf("Update cancelled.\n");
        fclose(fp);
        fclose(temp);
        remove("temp.txt");
        return;
    }

    while (fread(&p, sizeof(p), 1, fp))
    {
        if (p.id == id && p.active == 1)
        {
            found = 1;
            printf("Enter new Name: ");
            scanf(" %49[^\n]", p.name);
            printf("Enter new Age: ");
            scanf("%d", &p.age);
            printf("Enter new Password: ");
            scanf(" %29s", p.password);
        }
        fwrite(&p, sizeof(p), 1, temp);
    }

    fclose(fp);
    fclose(temp);

    remove("patients.txt");
    rename("temp.txt", "patients.txt");

    if (found)
        printf("Patient updated successfully!\n");
    else
        printf("Patient not found!\n");
}

void deletePatient()
{
    int id, found = 0;
    struct Patient p;
    FILE *fp = fopen("patients.txt", "rb");
    FILE *temp = fopen("temp.txt", "wb");

    if (fp == NULL || temp == NULL)
    {
        printf("File error!\n");
        if (fp != NULL)
            fclose(fp);
        if (temp != NULL)
            fclose(temp);
        return;
    }

    printf("Enter patient ID to delete (0 to cancel): ");
    scanf("%d", &id);
    if (id == 0)
    {
        printf("Delete cancelled.\n");
        fclose(fp);
        fclose(temp);
        remove("temp.txt");
        return;
    }

    while (fread(&p, sizeof(p), 1, fp))
    {
        if (p.id == id && p.active == 1)
        {
            p.active = 0;
            found = 1;
        }
        fwrite(&p, sizeof(p), 1, temp);
    }

    fclose(fp);
    fclose(temp);

    remove("patients.txt");
    rename("temp.txt", "patients.txt");

    if (found)
        printf("Patient deleted successfully!\n");
    else
        printf("Patient not found!\n");
}

void viewPatients()
{
    struct Patient p;
    FILE *fp = fopen("patients.txt", "rb");

    if (fp == NULL)
    {
        printf("No patient records found!\n");
        return;
    }

    printf("\n--- Patient Details ---\n");
    while (fread(&p, sizeof(p), 1, fp))
    {
        if (p.active == 1)
            printf("ID: %d | Name: %s | Age: %d | Username: %s\n", p.id, p.name, p.age, p.username);
    }

    fclose(fp);
}

void viewOnePatient(int id)
{
    struct Patient p;
    FILE *fp = fopen("patients.txt", "rb");
    int found = 0;

    if (fp == NULL)
    {
        printf("No patient records found!\n");
        return;
    }

    while (fread(&p, sizeof(p), 1, fp))
    {
        if (p.id == id && p.active == 1)
        {
            found = 1;
            printf("\n--- Personal Details ---\n");
            printf("ID: %d\n", p.id);
            printf("Name: %s\n", p.name);
            printf("Age: %d\n", p.age);
            printf("Username: %s\n", p.username);
            break;
        }
    }

    fclose(fp);

    if (!found)
        printf("Patient details not found!\n");
}

int patientExists(int id)
{
    struct Patient p;
    FILE *fp = fopen("patients.txt", "rb");

    if (fp == NULL)
        return 0;

    while (fread(&p, sizeof(p), 1, fp))
    {
        if (p.id == id && p.active == 1)
        {
            fclose(fp);
            return 1;
        }
    }

    fclose(fp);
    return 0;
}

// DOCTOR MANAGEMENT
void addDoctor()
{
    struct Doctor d, t;
    FILE *fp;
    int found = 0;

    printf("\n--- Add Doctor ---\n");
    printf("Enter Doctor ID (0 to cancel): ");
    scanf("%d", &d.id);
    if (d.id == 0)
    {
        printf("Add doctor cancelled.\n");
        return;
    }
    printf("Enter Name: ");
    scanf(" %49[^\n]", d.name);
    printf("Enter Specialization: ");
    scanf(" %49[^\n]", d.spec);
    printf("Enter Schedule: ");
    scanf(" %79[^\n]", d.schedule);
    d.active = 1;

    fp = fopen("doctors.txt", "rb");
    if (fp != NULL)
    {
        while (fread(&t, sizeof(t), 1, fp))
        {
            if (t.active == 1 && t.id == d.id)
            {
                found = 1;
                break;
            }
        }
        fclose(fp);
    }

    if (found)
    {
        printf("Doctor ID already exists!\n");
        return;
    }

    fp = fopen("doctors.txt", "ab");
    if (fp == NULL)
    {
        printf("File error!\n");
        return;
    }

    fwrite(&d, sizeof(d), 1, fp);
    fclose(fp);
    printf("Doctor added successfully!\n");
}

void updateDoctorSchedule()
{
    int id, found = 0;
    struct Doctor d;
    FILE *fp = fopen("doctors.txt", "rb");
    FILE *temp = fopen("temp.txt", "wb");

    if (fp == NULL || temp == NULL)
    {
        printf("File error!\n");
        if (fp != NULL)
            fclose(fp);
        if (temp != NULL)
            fclose(temp);
        return;
    }

    printf("Enter doctor ID to update (0 to cancel): ");
    scanf("%d", &id);
    if (id == 0)
    {
        printf("Update cancelled.\n");
        fclose(fp);
        fclose(temp);
        remove("temp.txt");
        return;
    }

    while (fread(&d, sizeof(d), 1, fp))
    {
        if (d.id == id && d.active == 1)
        {
            found = 1;
            printf("Enter new Schedule: ");
            scanf(" %79[^\n]", d.schedule);
        }
        fwrite(&d, sizeof(d), 1, temp);
    }

    fclose(fp);
    fclose(temp);
    remove("doctors.txt");
    rename("temp.txt", "doctors.txt");

    if (found)
        printf("Doctor schedule updated!\n");
    else
        printf("Doctor not found!\n");
}

void viewDoctors()
{
    struct Doctor d;
    FILE *fp = fopen("doctors.txt", "rb");

    if (fp == NULL)
    {
        printf("No doctor records found!\n");
        return;
    }

    printf("\n--- Doctor Details ---\n");
    while (fread(&d, sizeof(d), 1, fp))
    {
        if (d.active == 1)
            printf("ID: %d | Name: %s | Spec: %s | Schedule: %s\n", d.id, d.name, d.spec, d.schedule);
    }

    fclose(fp);
}

int doctorExists(int id)
{
    struct Doctor d;
    FILE *fp = fopen("doctors.txt", "rb");

    if (fp == NULL)
        return 0;

    while (fread(&d, sizeof(d), 1, fp))
    {
        if (d.id == id && d.active == 1)
        {
            fclose(fp);
            return 1;
        }
    }

    fclose(fp);
    return 0;
}

void getDoctorName(int id, char name[])
{
    struct Doctor d;
    FILE *fp = fopen("doctors.txt", "rb");

    strcpy(name, "Unknown");

    if (fp == NULL)
        return;

    while (fread(&d, sizeof(d), 1, fp))
    {
        if (d.id == id && d.active == 1)
        {
            strcpy(name, d.name);
            break;
        }
    }

    fclose(fp);
}

// APPOINTMENTS
int nextAppointmentId()
{
    struct Appointment a;
    FILE *fp = fopen("appointments.txt", "rb");
    int maxId = 0;

    if (fp == NULL)
        return 1;

    while (fread(&a, sizeof(a), 1, fp))
    {
        if (a.id > maxId)
            maxId = a.id;
    }

    fclose(fp);
    return maxId + 1;
}

void printAppointmentStatus(int status)
{
    if (status == 1)
        printf("Booked");
    else if (status == 2)
        printf("Cancelled");
    else if (status == 3)
        printf("Completed");
    else
        printf("Unknown");
}

void scheduleAppointmentByAdmin()
{
    struct Appointment a;
    FILE *fp = fopen("appointments.txt", "ab");

    if (fp == NULL)
    {
        printf("File error!\n");
        return;
    }

    printf("\n--- Schedule Appointment ---\n");
    printf("Enter Patient ID (0 to cancel): ");
    scanf("%d", &a.pid);
    if (a.pid == 0)
    {
        printf("Scheduling cancelled.\n");
        fclose(fp);
        return;
    }
    if (!patientExists(a.pid))
    {
        printf("Patient does not exist!\n");
        fclose(fp);
        return;
    }

    printf("Enter Doctor ID (0 to cancel): ");
    scanf("%d", &a.did);
    if (a.did == 0)
    {
        printf("Scheduling cancelled.\n");
        fclose(fp);
        return;
    }
    if (!doctorExists(a.did))
    {
        printf("Doctor does not exist!\n");
        fclose(fp);
        return;
    }

    printf("Enter Date (dd-mm-yyyy): ");
    scanf(" %19[^\n]", a.date);

    a.id = nextAppointmentId();
    a.status = 1;

    fwrite(&a, sizeof(a), 1, fp);
    fclose(fp);
    printf("Appointment scheduled! Appointment ID: %d\n", a.id);
}

void bookAppointmentByPatient(int pid)
{
    struct Appointment a;
    FILE *fp = fopen("appointments.txt", "ab");

    if (fp == NULL)
    {
        printf("File error!\n");
        return;
    }

    printf("\n--- Book Appointment ---\n");
    viewDoctors();
    printf("Enter Doctor ID (0 to cancel): ");
    scanf("%d", &a.did);

    if (a.did == 0)
    {
        printf("Booking cancelled.\n");
        fclose(fp);
        return;
    }

    if (!doctorExists(a.did))
    {
        printf("Doctor does not exist!\n");
        fclose(fp);
        return;
    }

    printf("Enter Date (dd-mm-yyyy): ");
    scanf(" %19[^\n]", a.date);

    a.id = nextAppointmentId();
    a.pid = pid;
    a.status = 1;

    fwrite(&a, sizeof(a), 1, fp);
    fclose(fp);
    printf("Appointment booked! Appointment ID: %d\n", a.id);
}

void cancelAppointmentByAdmin()
{
    int id, found = 0;
    struct Appointment a;
    FILE *fp = fopen("appointments.txt", "rb");
    FILE *temp = fopen("temp.txt", "wb");

    if (fp == NULL || temp == NULL)
    {
        printf("No appointment records found!\n");
        if (fp != NULL)
            fclose(fp);
        if (temp != NULL)
            fclose(temp);
        return;
    }

    printf("Enter appointment ID to cancel (0 to cancel): ");
    scanf("%d", &id);
    if (id == 0)
    {
        printf("Cancellation stopped.\n");
        fclose(fp);
        fclose(temp);
        remove("temp.txt");
        return;
    }

    while (fread(&a, sizeof(a), 1, fp))
    {
        if (a.id == id && a.status == 1)
        {
            a.status = 2;
            found = 1;
        }
        fwrite(&a, sizeof(a), 1, temp);
    }

    fclose(fp);
    fclose(temp);
    remove("appointments.txt");
    rename("temp.txt", "appointments.txt");

    if (found)
        printf("Appointment cancelled!\n");
    else
        printf("Booked appointment not found!\n");
}

void cancelAppointmentByPatient(int pid)
{
    int id, found = 0;
    struct Appointment a;
    FILE *fp = fopen("appointments.txt", "rb");
    FILE *temp = fopen("temp.txt", "wb");

    if (fp == NULL || temp == NULL)
    {
        printf("No appointment records found!\n");
        if (fp != NULL)
            fclose(fp);
        if (temp != NULL)
            fclose(temp);
        return;
    }

    viewPatientAppointments(pid);
    printf("Enter your appointment ID to cancel (0 to cancel): ");
    scanf("%d", &id);
    if (id == 0)
    {
        printf("Cancellation stopped.\n");
        fclose(fp);
        fclose(temp);
        remove("temp.txt");
        return;
    }

    while (fread(&a, sizeof(a), 1, fp))
    {
        if (a.id == id && a.pid == pid && a.status == 1)
        {
            a.status = 2;
            found = 1;
        }
        fwrite(&a, sizeof(a), 1, temp);
    }

    fclose(fp);
    fclose(temp);
    remove("appointments.txt");
    rename("temp.txt", "appointments.txt");

    if (found)
        printf("Appointment cancelled!\n");
    else
        printf("Booked appointment not found for your ID!\n");
}

void viewAllAppointments()
{
    struct Appointment a;
    char dname[50];
    FILE *fp = fopen("appointments.txt", "rb");

    if (fp == NULL)
    {
        printf("No appointment records found!\n");
        return;
    }

    printf("\n--- All Appointments ---\n");
    while (fread(&a, sizeof(a), 1, fp))
    {
        getDoctorName(a.did, dname);
        printf("ID: %d | PID: %d | DID: %d (%s) | Date: %s | Status: ", a.id, a.pid, a.did, dname, a.date);
        printAppointmentStatus(a.status);
        printf("\n");
    }

    fclose(fp);
}

void viewPatientAppointments(int pid)
{
    struct Appointment a;
    char dname[50];
    FILE *fp = fopen("appointments.txt", "rb");
    int found = 0;

    if (fp == NULL)
    {
        printf("No appointment records found!\n");
        return;
    }

    printf("\n--- Your Appointments ---\n");
    while (fread(&a, sizeof(a), 1, fp))
    {
        if (a.pid == pid)
        {
            found = 1;
            getDoctorName(a.did, dname);
            printf("ID: %d | Doctor: %d (%s) | Date: %s | Status: ", a.id, a.did, dname, a.date);
            printAppointmentStatus(a.status);
            printf("\n");
        }
    }

    fclose(fp);

    if (!found)
        printf("No appointments found!\n");
}

void markAppointmentCompleted()
{
    int id, found = 0;
    struct Appointment a;
    FILE *fp = fopen("appointments.txt", "rb");
    FILE *temp = fopen("temp.txt", "wb");

    if (fp == NULL || temp == NULL)
    {
        printf("No appointment records found!\n");
        if (fp != NULL)
            fclose(fp);
        if (temp != NULL)
            fclose(temp);
        return;
    }

    printf("Enter appointment ID to mark completed (0 to cancel): ");
    scanf("%d", &id);
    if (id == 0)
    {
        printf("Operation cancelled.\n");
        fclose(fp);
        fclose(temp);
        remove("temp.txt");
        return;
    }

    while (fread(&a, sizeof(a), 1, fp))
    {
        if (a.id == id && a.status == 1)
        {
            a.status = 3;
            found = 1;
            fwrite(&a, sizeof(a), 1, temp);
            fclose(fp);
            fclose(temp);
            remove("appointments.txt");
            rename("temp.txt", "appointments.txt");
            addVisitHistory();
            return;
        }

        fwrite(&a, sizeof(a), 1, temp);
    }

    fclose(fp);
    fclose(temp);
    remove("appointments.txt");
    rename("temp.txt", "appointments.txt");

    if (!found)
        printf("Booked appointment not found!\n");
}

// VISIT HISTORY
void addVisitHistory()
{
    struct Visit v;
    FILE *fp = fopen("visits.txt", "ab");

    if (fp == NULL)
    {
        printf("File error for visit history!\n");
        return;
    }

    printf("\n--- Add Visit History Entry ---\n");
    printf("Enter Patient ID (0 to cancel): ");
    scanf("%d", &v.pid);
    if (v.pid == 0)
    {
        printf("Visit entry cancelled.\n");
        fclose(fp);
        return;
    }
    printf("Enter Doctor ID (0 to cancel): ");
    scanf("%d", &v.did);
    if (v.did == 0)
    {
        printf("Visit entry cancelled.\n");
        fclose(fp);
        return;
    }
    printf("Enter Visit Date (dd-mm-yyyy): ");
    scanf(" %19[^\n]", v.date);
    printf("Enter Notes: ");
    scanf(" %79[^\n]", v.notes);

    fwrite(&v, sizeof(v), 1, fp);
    fclose(fp);
    printf("Visit history added!\n");
}

void viewVisitHistoryByPatient(int pid)
{
    struct Visit v;
    char dname[50];
    FILE *fp = fopen("visits.txt", "rb");
    int found = 0;

    if (fp == NULL)
    {
        printf("No visit history found!\n");
        return;
    }

    printf("\n--- Visit History ---\n");
    while (fread(&v, sizeof(v), 1, fp))
    {
        if (v.pid == pid)
        {
            found = 1;
            getDoctorName(v.did, dname);
            printf("Date: %s | Doctor: %d (%s) | Notes: %s\n", v.date, v.did, dname, v.notes);
        }
    }

    fclose(fp);

    if (!found)
        printf("No visits for your ID!\n");
}

// ROOM MANAGEMENT
void viewRoomAvailability()
{
    struct Room r;
    FILE *fp = fopen("rooms.txt", "rb");

    if (fp == NULL)
    {
        printf("Room file not found!\n");
        return;
    }

    printf("\n--- Room Availability ---\n");
    while (fread(&r, sizeof(r), 1, fp))
    {
        if (r.occupied)
            printf("Room %d -> Occupied by Patient %d\n", r.roomNo, r.pid);
        else
            printf("Room %d -> Available\n", r.roomNo);
    }

    fclose(fp);
}

void allocateRoom()
{
    int roomNo, pid, found = 0;
    struct Room r;
    FILE *fp = fopen("rooms.txt", "rb");
    FILE *temp = fopen("temp.txt", "wb");

    if (fp == NULL || temp == NULL)
    {
        printf("Room file error!\n");
        if (fp != NULL)
            fclose(fp);
        if (temp != NULL)
            fclose(temp);
        return;
    }

    printf("Enter Patient ID (0 to cancel): ");
    scanf("%d", &pid);
    if (pid == 0)
    {
        printf("Allocation cancelled.\n");
        fclose(fp);
        fclose(temp);
        remove("temp.txt");
        return;
    }
    if (!patientExists(pid))
    {
        printf("Patient does not exist!\n");
        fclose(fp);
        fclose(temp);
        remove("temp.txt");
        return;
    }

    printf("Enter Room Number to allocate (0 to cancel): ");
    scanf("%d", &roomNo);
    if (roomNo == 0)
    {
        printf("Allocation cancelled.\n");
        fclose(fp);
        fclose(temp);
        remove("temp.txt");
        return;
    }

    while (fread(&r, sizeof(r), 1, fp))
    {
        if (r.roomNo == roomNo)
        {
            found = 1;
            if (r.occupied == 0)
            {
                r.occupied = 1;
                r.pid = pid;
                printf("Room allocated successfully!\n");
            }
            else
            {
                printf("Room already occupied!\n");
            }
        }
        fwrite(&r, sizeof(r), 1, temp);
    }

    fclose(fp);
    fclose(temp);
    remove("rooms.txt");
    rename("temp.txt", "rooms.txt");

    if (!found)
        printf("Room number not found!\n");
}

void releaseRoom()
{
    int roomNo, found = 0;
    struct Room r;
    FILE *fp = fopen("rooms.txt", "rb");
    FILE *temp = fopen("temp.txt", "wb");

    if (fp == NULL || temp == NULL)
    {
        printf("Room file error!\n");
        if (fp != NULL)
            fclose(fp);
        if (temp != NULL)
            fclose(temp);
        return;
    }

    printf("Enter Room Number to release (0 to cancel): ");
    scanf("%d", &roomNo);
    if (roomNo == 0)
    {
        printf("Release cancelled.\n");
        fclose(fp);
        fclose(temp);
        remove("temp.txt");
        return;
    }

    while (fread(&r, sizeof(r), 1, fp))
    {
        if (r.roomNo == roomNo)
        {
            found = 1;
            if (r.occupied == 1)
            {
                r.occupied = 0;
                r.pid = 0;
                printf("Room released successfully!\n");
            }
            else
            {
                printf("Room is already free!\n");
            }
        }
        fwrite(&r, sizeof(r), 1, temp);
    }

    fclose(fp);
    fclose(temp);
    remove("rooms.txt");
    rename("temp.txt", "rooms.txt");

    if (!found)
        printf("Room number not found!\n");
}

void viewRoomStatusByPatient(int pid)
{
    struct Room r;
    FILE *fp = fopen("rooms.txt", "rb");
    int found = 0;

    if (fp == NULL)
    {
        printf("Room file not found!\n");
        return;
    }

    while (fread(&r, sizeof(r), 1, fp))
    {
        if (r.occupied == 1 && r.pid == pid)
        {
            found = 1;
            printf("Allocated Room: %d\n", r.roomNo);
            break;
        }
    }

    fclose(fp);

    if (!found)
        printf("No room allocated to you right now.\n");
}

// BILLING
void addBill()
{
    struct Bill b;
    FILE *fp = fopen("bills.txt", "ab");

    if (fp == NULL)
    {
        printf("File error!\n");
        return;
    }

    printf("\n--- Generate Bill Entry ---\n");
    printf("Enter Patient ID (0 to cancel): ");
    scanf("%d", &b.pid);
    if (b.pid == 0)
    {
        printf("Bill entry cancelled.\n");
        fclose(fp);
        return;
    }

    if (!patientExists(b.pid))
    {
        printf("Patient does not exist!\n");
        fclose(fp);
        return;
    }

    printf("Enter Amount: ");
    scanf("%f", &b.amount);

    fwrite(&b, sizeof(b), 1, fp);
    fclose(fp);

    printf("Bill entry added!\n");
}

void viewPatientBills(int pid)
{
    struct Bill b;
    FILE *fp = fopen("bills.txt", "rb");
    float total = 0;
    int found = 0;

    if (fp == NULL)
    {
        printf("No billing records found!\n");
        return;
    }

    printf("\n--- Your Billing Details ---\n");
    while (fread(&b, sizeof(b), 1, fp))
    {
        if (b.pid == pid)
        {
            found = 1;
            total += b.amount;
            printf("Entry Amount: %.2f\n", b.amount);
        }
    }
    fclose(fp);

    if (found)
        printf("Total Amount: %.2f\n", total);
    else
        printf("No bill entries found for your ID!\n");
}

void financialReport()
{
    struct Bill b;
    FILE *fp = fopen("bills.txt", "rb");
    float total = 0;
    int count = 0;

    if (fp == NULL)
    {
        printf("No billing records found!\n");
        return;
    }

    printf("\n--- Financial Report ---\n");
    while (fread(&b, sizeof(b), 1, fp))
    {
        count++;
        total += b.amount;
        printf("Entry %d -> Patient ID: %d | Amount: %.2f\n", count, b.pid, b.amount);
    }
    fclose(fp);

    printf("Total Entries: %d\n", count);
    printf("Total Revenue: %.2f\n", total);
}