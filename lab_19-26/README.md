# Lab 19-26: Hospital Management System

This folder contains the PPS project implementation for labs 19-26 as defined in the PDF.

## Features
- Admin staff login
- Patient registration and login
- Patient record management
- Appointment scheduling and cancellation
- Doctor schedule management
- Room allocation and release
- Billing report generation
- Persistent file storage using text files

## Default Admin Credentials
- Username: `admin`
- Password: `admin123`

## Compile
```bash
gcc dash.c -o hms.exe
```

## Run
```bash
./hms.exe
```

## Persistent Files
The program automatically creates and updates:
- `patients.txt`
- `doctors.txt`
- `appointments.txt`
- `rooms.txt`
- `bills.txt`
