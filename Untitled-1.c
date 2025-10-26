
/*Healthcare Management System	

Name: MD Morsadul Islam		 ID: 242-35-318	
Name: Toukir Ahmed Sagor     ID: 242-35-748          
Name: Khairun Nazmin Khushi	 ID: 242-35-745
         
Code Demonstration */

#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include <time.h>
#include <conio.h>
#define GREEN_COLOR "\x1b[32m"
#define RESET_COLOR "\x1b[0m"
#define BLUE_COLOR "\x1b[34m"
#define CYAN_COLOR "\x1b[36m"
#define MAGENTA_COLOR "\x1b[35m"
#define YELLOW_COLOR "\x1b[33m"
#define RED_COLOR "\x1b[31m"
const char *green = "\033[0;32m";
const char *reset = "\033[0m";
struct login_credentials
{
    char fname[50];
    char lname[50];
    char username[50];
    char pass[50];
};
struct patient_profile
{
    char username[50];
    char name[100];
    int age;
    char gender[10];
    char contact[11];
    char emergency_contact_name[100];
    char emergency_contact_phone[11];
    char address[200];
};
struct appointment
{
    char patient_username[50];
    char doctor_name[100];
    char date[20];
    char time[10];
};
struct prescription
{
    char patient_username[50];
    char doctor_name[100];
    char date[20];
    char medicine_name[100];
    int dosage;
    char notes[200];
};
struct lab_test
{
    char patient_username[50];
    char test_name[100];
    char date[20];
    char status[20];
};
struct lab_result {
    char username[50];
    char testName[100];
    char result[500];
    char date[20];
};
struct doctor_availability {
    char doctorUsername[50];
    char name[100];
    char specialty[50];
    char availableDays[100];
    char timeSlot[50];
};
struct staff_profile {
    char username[50];
    char name[100];
    char role[50];
    char contact[20];
};
struct staff_member
{
    char username[50];
    char name[100];
    char role[50];
    char contact[20];
};
struct feedback
{
    char patient_username[50];
    int rating;
    char comments[500];
};
struct role_access
 {
    char username[50];
    char role[20];
};
struct notification
 {
    char message[200];
};
struct accessControl {
    char role[20];
    int canView;
    int canEdit;
};
struct emergencyContact
 {
    char patientName[50];
    char contactName[50];
    char relationship[30];
    char phone[20];
};
struct billing
 {
    char patientName[50];
    char service[100];
    float amount;
    char date[15];
};
struct chat_message
 {
    char fromUser[50];
    char toUser[50];
    char timestamp[20];
    char text[400];
};
char currentLanguage[32] = "English";
int isLoggedIn = 0;
char currentUserId[50];
char currentUserRole[50];
void WelcomeScreen(void);
void Title(void);
void LoginScreen();
void RegistrationScreen(void);
int validateLogin(const char *username, const char *password);
void main_menu();
void patient_menu();
void admin_menu();
void staff_menu();
void doctor_menu();
void patient_dashboard(char* username);
void admin_dashboard();
void staff_dashboard();
void doctor_dashboard(char* username);
void secureEnrollmentAndAuthentication();
void registe_patient();
void login_patient();
void registe_admin();
void login_admin();
void registe_staff();
void login_staff();
void registe_doctor();
void login_doctor();
void logoutUser();
void managePatientProfile(char* username);
void scheduleAppointment(char* username);
void bookLabTest(char* username);
void chatWithDoctor(char* username);
void chatWithPatient(char* username);
void requestPrescriptionRefill(char* username);
void trackMedicalHistory(char* username);
void provideHealthTips();
void manageBillingAndInvoice(char* username);
void processOnlinePayment();
void submitInsuranceClaim(char* username);
void collectFeedbackAndRating(char* username);
void setNotificationPreferences(char* username);
void cancelOrRescheduleAppointment();
void recordPatientConsent(char* username);
void managePatientRecordsByStaff();
void createAppointmentByStaff();
void bookLabTestByStaff();
void manageBillingAndInvoiceByStaff();
void viewPatientAppointments(char* username);
void generateEPrescription(char* doctor_name);
void viewPatientMedicalHistoryForDoctor();
void reviewLabResultsByDoctor();
void manageStaff();
void manageDoctorAvailability();
void viewAccessLogHistory();
void generateAnalyticsAndReports();
void manageRoleBasedAccess();
void archiveSecureMessages();
void matchPatientWithDoctor();
void backupAndRestoreSystem();
void controlPatientRecordAccess();
void sendNotificationsAndReminders();
void integrateEmergencyContact();
void enableMultiLanguageSupport();
void viewScheduling();
void onlinePayment(char* username);
void write_log(const char* log_message);
void clear_screen_and_pause();
void trimNewline(char *str);
int fp();
int f();
int main()
{
    fp();
    WelcomeScreen();
    Title();
    LoginScreen();
    write_log("------<<<<   WELCOME   >>>>-----");
    main_menu();
    return 0;
}

int f() {
    printf("%s\t\t ___  ___  _______   ________  ___   _________  ___  ___  ________  ________  ________  _______\n", green);
    printf("\t\t|\\  |\\  |\\  ___ \\ |\\   __  \\|\\  \\ |\\___   ___\\\\  |\\  |\\   ____\\|\\   __  \\|\\   __  \\|\\  ___ \\\n");
    printf("\t\t\\ \\  \\\\\\  \\ \\   __/|\\ \\  |\\  \\ \\  \\\\|___ \\  \\_\\ \\  \\\\\\  \\ \\  \\___|\\ \\  |\\  \\ \\  |\\  \\ \\   __/|\n");
    printf("\t\t \\ \\   __  \\ \\  \\_|/_\\ \\   __  \\ \\  \\    \\ \\  \\ \\ \\   __  \\ \\  \\    \\ \\   __  \\ \\   _  _\\ \\  \\_|/__\n");
    printf("\t\t  \\ \\  \\ \\  \\ \\  \\_| \\ \\  \\ \\  \\ \\  \\____\\ \\  \\ \\ \\  \\ \\  \\ \\  \\____\\ \\  \\ \\  \\ \\  \\\\  \\\\ \\  \\_| \\ \\\n");
    printf("\t\t   \\ \\__\\ \\__\\ \\_______\\ \\__\\ \\__\\ \\_______\\ \\__\\ \\ \\__\\ \\__\\ \\_______\\ \\__\\ \\__\\ \\__\\\\ _\\\\ \\_______\\\n");
    printf("\t\t    \\|__|\\|__|\\|_______|\\|__|\\|__|\\|_______|\\|__|  \\|__|\\|__|\\|_______|\\|__|\\|__|\\|__|\\|__|\\|_______|\n");
    printf("\t\t                                                                                                     \n");
    printf("\t\t                                                                                                     \n");
    printf("\t\t                                                                                                     \n");
    printf("%s", reset);

    return 0;
}
int fp() {
    f();
    printf(CYAN_COLOR);
    printf("\n\n\n\n");
    printf("\t\t\t\t\t\t\t+--------------------------------+\n");
    printf("\t\t\t\t\t\t\t|  Press any key to continue...  |\n");
    printf("\t\t\t\t\t\t\t+--------------------------------+\n");
    printf(RESET_COLOR);

    getch();
    system("CLS");
    return 0;
}


void WelcomeScreen(void) {
    system("cls");
    printf(CYAN_COLOR);
    printf("\n\n\n\n");
    printf("\t\t\t\t+===============================================+\n");
    printf("\t\t\t\t|                                               |\n");
    printf("\t\t\t\t|             WELCOME TO                        |\n");
    printf("\t\t\t\t|      HEALTHCARE MANAGEMENT SYSTEM             |\n");
    printf("\t\t\t\t|                                               |\n");
    printf("\t\t\t\t+===============================================+\n\n");
    printf(RESET_COLOR);
    printf(YELLOW_COLOR);
    printf("\t\t\t\t\t   Press Any Key To Continue...\n");
    printf(RESET_COLOR);
    getch();
    system("cls");
}

void Title(void) {
    printf(YELLOW_COLOR);
    printf("\n\n");
    printf("\t\t\t+-------------------------------------------+\n");
    printf("\t\t\t|                                           |\n");
    printf("\t\t\t|       HEALTHCARE MANAGEMENT SYSTEM        |\n");
    printf("\t\t\t|                                           |\n");
    printf("\t\t\t+-------------------------------------------+\n");
    printf(RESET_COLOR);
}

void RegistrationScreen(void) {
    char username[50], password[50];

    system("cls");
    Title();
    printf(MAGENTA_COLOR);
    printf("\n\n");
    printf("\t\t\t\t+----------------------------+\n");
    printf("\t\t\t\t|        REGISTRATION        |\n");
    printf("\t\t\t\t+----------------------------+\n\n");
    printf(RESET_COLOR);
    printf(CYAN_COLOR);
    printf("\t\t\t\t Enter new username: ");
    scanf("%s", username);
    printf("\t\t\t\t Enter new password: ");
    printf(RESET_COLOR);
    scanf("%s", password);
    FILE *fp = fopen("users.txt", "a");
    if (fp == NULL) {
        printf(RED_COLOR);
        printf("\n\t\t\t\tError opening user file!\n");
        printf(RESET_COLOR);
        getch();
        return;
    }
    fprintf(fp, "%s %s\n", username, password);
    fclose(fp);
    printf(GREEN_COLOR);
    printf("\n\t\t\t\t+----------------------------+\n");
    printf("\t\t\t\t|  Registration Successful!  |\n");
    printf("\t\t\t\t| Press any key to login...  |\n");
    printf("\t\t\t\t+----------------------------+\n");
    printf(RESET_COLOR);
    getch();
}

int validateLogin(const char *username, const char *password) {
    char fileUser[50], filePass[50];
    FILE *fp = fopen("users.txt", "r");
    if (fp == NULL)
        {
        return 0;
    }
    while (fscanf(fp, "%s %s", fileUser, filePass) == 2) {
        if (strcmp(username, fileUser) == 0 && strcmp(password, filePass) == 0) {
            fclose(fp);
            return 1;
        }
    }
    fclose(fp);
    return 0;
}

void LoginScreen(void) {
    char username[50];
    char password[50];
    int choice;
    system("cls");
    Title();
    printf(BLUE_COLOR);
    printf("\n\n");
    printf("\t\t\t\t+----------------------------+\n");
    printf("\t\t\t\t|            LOGIN           |\n");
    printf("\t\t\t\t+----------------------------+\n");
    printf("\t\t\t\t| 1. Login                   |\n");
    printf("\t\t\t\t| 2. Register                |\n");
    printf(RED_COLOR);
    printf("\t\t\t\t| 3. Exit                    |\n");
    printf(RESET_COLOR);
    printf("\t\t\t\t+----------------------------+\n");

    printf(CYAN_COLOR);
    printf("\n\t\t\t\tEnter choice: ");
    printf(RESET_COLOR);
    scanf("%d", &choice);
    getchar();

    switch(choice) {
        case 1:
            printf(CYAN_COLOR);
            printf("\n\t\t\t\tEnter Username: ");
            scanf("%s", username);
            printf("\t\t\t\tEnter Password: ");
            printf(RESET_COLOR);
            scanf("%s", password);

            if (validateLogin(username, password)) {
                printf(GREEN_COLOR);
                printf("\n\t\t\t\t+----------------------------+\n");
                printf("\t\t\t\t|      Login successful!     |\n");
                printf("\t\t\t\t| Press any key to continue  |\n");
                printf("\t\t\t\t+----------------------------+\n");
                printf(RESET_COLOR);

                isLoggedIn = 1;
                strcpy(currentUserId, username);
                strcpy(currentUserRole, "user");
                getch();
                main_menu();
            } else {
                printf(RED_COLOR);
                printf("\n\t\t\t\t+----------------------------+\n");
                printf("\t\t\t\t| Invalid username/password! |\n");
                printf("\t\t\t\t| Press any key to try again |\n");
                printf("\t\t\t\t+----------------------------+\n");
                printf(RESET_COLOR);
                getch();
                LoginScreen();
            }
            break;

        case 2:
            RegistrationScreen();
            LoginScreen();
            break;

        case 3:
            exit(0);

        default:
            printf(RED_COLOR);
            printf("\n\t\t\t\t+----------------------------+\n");
            printf("\t\t\t\t|   Invalid choice!          |\n");
            printf("\t\t\t\t| Press any key to try again |\n");
            printf("\t\t\t\t+----------------------------+\n");
            printf(RESET_COLOR);
            getch();
            LoginScreen();
    }
}


void main_menu() {
    int cho;
    do {
        system("CLS");
        printf(YELLOW_COLOR);
        printf("\n\n");
        printf("\t\t\t+------------------------------------------------+\n");
        printf("\t\t\t|                                                |\n");
        printf("\t\t\t|   WELCOME TO THE HEALTHCARE MANAGEMENT SYSTEM  |\n");
        printf("\t\t\t|                                                |\n");
        printf("\t\t\t+------------------------------------------------+\n");
        printf(RESET_COLOR);
        printf(GREEN_COLOR);
        printf("\t\t\t| 1. Patient Menu                               |\n");
        printf("\t\t\t| 2. Staff Menu                                 |\n");
        printf("\t\t\t| 3. Doctor Menu                                |\n");
        printf("\t\t\t| 4. Admin Menu                                 |\n");
        printf(RED_COLOR);
        printf("\t\t\t| 5. Exit                                       |\n");
        printf(RESET_COLOR);
        printf(YELLOW_COLOR);
        printf("\t\t\t+------------------------------------------------+\n");
        printf(RESET_COLOR);
        printf(CYAN_COLOR);
        printf("\n\t\t\tEnter your Choice: ");
        printf(RESET_COLOR);
        scanf("%d", &cho);
        getchar();
        switch (cho) {
            case 1: patient_menu();
             break;
            case 2: staff_menu();
             break;
            case 3: doctor_menu();
             break;
            case 4: admin_menu();
             break;
            case 5:
                printf(RED_COLOR);
                printf("\n\t\t\tExiting program...\n");
                printf(RESET_COLOR);
                exit(0);
            default:
                printf(RED_COLOR);
                printf("\n\t\t\tInvalid choice. Please try again.\n");
                printf(RESET_COLOR);
                clear_screen_and_pause();
        }
    } while (cho != 5);
}

void patient_menu() {
    int cho2;
    do {
        system("CLS");
        printf(CYAN_COLOR);
        printf("\n\n");
        printf("\t\t\t+-----------------------------+\n");
        printf("\t\t\t|        PATIENT MENU         |\n");
        printf("\t\t\t+-----------------------------+\n");
        printf(RESET_COLOR);
        printf(GREEN_COLOR);
        printf("\t\t\t| 1. Registration             |\n");
        printf("\t\t\t| 2. Login                    |\n");
        printf(RESET_COLOR);
        printf(RED_COLOR);
        printf("\t\t\t| 3. Back to Main Menu         |\n");
        printf(RESET_COLOR);
        printf(CYAN_COLOR);
        printf("\t\t\t+-----------------------------+\n");
        printf(RESET_COLOR);
        printf(CYAN_COLOR);
        printf("\t\t\tEnter your Choice: ");
        printf(RESET_COLOR);
        scanf("%d", &cho2);
        getchar();
        switch (cho2) {
            case 1: registe_patient();
             break;
            case 2: login_patient();
             break;
            case 3: return;
            default:
                printf(RED_COLOR);
                printf("\n\t\t\tInvalid choice. Please try again.\n");
                printf(RESET_COLOR);
                clear_screen_and_pause();
        }
    } while (cho2 != 3);
}

void staff_menu()
 {
    int cho;
    do {
        system("CLS");
        printf(CYAN_COLOR);
        printf("\n\n");
        printf("\t\t\t+-----------------------------+\n");
        printf("\t\t\t|          STAFF MENU         |\n");
        printf("\t\t\t+-----------------------------+\n");
        printf(RESET_COLOR);
        printf(GREEN_COLOR);
        printf("\t\t\t| 1. Registration             |\n");
        printf("\t\t\t| 2. Login                    |\n");
        printf(RESET_COLOR);
        printf(RED_COLOR);
        printf("\t\t\t| 3. Back to Main Menu        |\n");
        printf(RESET_COLOR);
        printf(CYAN_COLOR);
        printf("\t\t\t+-----------------------------+\n");
        printf(RESET_COLOR);
        printf(CYAN_COLOR);
        printf("\t\t\tEnter your Choice: ");
        printf(RESET_COLOR);
        scanf("%d", &cho);
        getchar();
        switch (cho) {
            case 1: registe_staff();
             break;
            case 2: login_staff();
             break;
            case 3: return;
            default:
                printf(RED_COLOR);
                printf("\n\t\t\tInvalid choice. Please try again.\n");
                printf(RESET_COLOR);
                clear_screen_and_pause();
        }
    } while (cho != 3);
}


void doctor_menu()
 {
    int cho;
    do {
        system("CLS");
        printf(CYAN_COLOR);
        printf("\n\n");
        printf("\t\t\t+-----------------------------+\n");
        printf("\t\t\t|         DOCTOR MENU         |\n");
        printf("\t\t\t+-----------------------------+\n");
        printf(RESET_COLOR);
        printf(GREEN_COLOR);
        printf("\t\t\t| 1. Registration             |\n");
        printf("\t\t\t| 2. Login                    |\n");
        printf(RESET_COLOR);
        printf(RED_COLOR);
        printf("\t\t\t| 3. Back to Main Menu         |\n");
        printf(RESET_COLOR);
        printf(CYAN_COLOR);
        printf("\t\t\t+-----------------------------+\n");
        printf(RESET_COLOR);
        printf(CYAN_COLOR);
        printf("\t\t\tEnter your Choice: ");
        printf(RESET_COLOR);
        scanf("%d", &cho);
        getchar();
        switch (cho) {
            case 1: registe_doctor();
             break;
            case 2: login_doctor();
             break;
            case 3: return;
            default:
                printf(RED_COLOR);
                printf("\n\t\t\tInvalid choice. Please try again.\n");
                printf(RESET_COLOR);
                clear_screen_and_pause();
        }
    } while (cho != 3);
}


void admin_menu() {
    int cho3;
    do {
        system("CLS");
        printf(CYAN_COLOR);
        printf("\n\n");
        printf("\t\t\t+-----------------------------+\n");
        printf("\t\t\t|          ADMIN MENU         |\n");
        printf("\t\t\t+-----------------------------+\n");
        printf(RESET_COLOR);
        printf(GREEN_COLOR);
        printf("\t\t\t| 1. Registration             |\n");
        printf("\t\t\t| 2. Login                    |\n");
        printf(RESET_COLOR);
        printf(RED_COLOR);
        printf("\t\t\t| 3. Back to Main Menu         |\n");
        printf(RESET_COLOR);
        printf(CYAN_COLOR);
        printf("\t\t\t+-----------------------------+\n");
        printf(RESET_COLOR);
        printf(CYAN_COLOR);
        printf("\t\t\tEnter your Choice: ");
        printf(RESET_COLOR);
        scanf("%d", &cho3);
        getchar();
        switch (cho3) {
            case 1: registe_admin();
             break;
            case 2: login_admin();
             break;
            case 3: return;
            default:
                printf(RED_COLOR);
                printf("\n\t\t\tInvalid choice. Please try again.\n");
                printf(RESET_COLOR);
                clear_screen_and_pause();
        }
    } while (cho3 != 3);
}


void patient_dashboard(char* username) {
    int choice;
    do {
        system("CLS");
        printf(MAGENTA_COLOR "\n");
        printf("\t\t\t+---------------------------------------+\n");
        printf("\t\t\t|     <<< Patient Dashboard (%s) >>>    |\n", username);
        printf("\t\t\t+---------------------------------------+\n\n" RESET_COLOR);
        printf(GREEN_COLOR);
        printf("\t\t\t[1] Manage Profile\n");
        printf("\t\t\t[2] Schedule Appointment\n");
        printf("\t\t\t[3] Book Lab Test\n");
        printf("\t\t\t[4] Track Medical History\n");
        printf("\t\t\t[5] Request Prescription Refill\n");
        printf("\t\t\t[6] Manage Billing & Invoice\n");
        printf("\t\t\t[7] Submit Insurance Claim\n");
        printf("\t\t\t[8] Provide Feedback & Rating\n");
        printf("\t\t\t[9] View Health Tips\n");
        printf("\t\t\t[10] Cancel/Reschedule Appointment\n");
        printf("\t\t\t[11] Chat With Doctor\n");
        printf("\t\t\t[12] Online Payment\n");
        printf(RED_COLOR "\t\t\t[13] Logout\n" RESET_COLOR);
        printf(RESET_COLOR);
        printf(CYAN_COLOR "\n\t\t\tEnter your choice: " RESET_COLOR);
        if (scanf("%d", &choice) != 1)
            {
            while
                (getchar() != '\n');
            choice = -1;
        }
        getchar();
        switch(choice)
         {
            case 1: managePatientProfile(username);
        break;
            case 2: scheduleAppointment(username);
             break;
            case 3: bookLabTest(username);
            break;
            case 4: trackMedicalHistory(username);
             break;
            case 5: requestPrescriptionRefill(username);
            break;
            case 6: manageBillingAndInvoice(username);
             break;
            case 7: submitInsuranceClaim(username);
            break;
            case 8: collectFeedbackAndRating(username);
             break;
            case 9: provideHealthTips();
             break;
            case 10: cancelOrRescheduleAppointment(username);
             break;
            case 11: chatWithDoctor(username);
             break;
            case 12: onlinePayment(username);
             break;
            case 13: logoutUser();
             return;
            default:
                printf(RED_COLOR "\n\t\t\tInvalid choice. Please try again.\n" RESET_COLOR);
                break;
        }

        clear_screen_and_pause();

    } while (choice != 13);
}

void staff_dashboard() {
    int choice;
    do {
        system("CLS");
        printf(BLUE_COLOR);
        printf("\n\n");
        printf("\t\t\t+----------------------------------------+\n");
        printf("\t\t\t|           STAFF DASHBOARD              |\n");
        printf("\t\t\t+----------------------------------------+\n");
        printf(RESET_COLOR);
        printf(GREEN_COLOR);
        printf("\t\t\t| 1. Manage Patient Records             |\n");
        printf("\t\t\t| 2. Create New Appointment             |\n");
        printf("\t\t\t| 3. Book Lab Test                       |\n");
        printf("\t\t\t| 4. Manage Billing & Invoices          |\n");
        printf("\t\t\t| 5. Submit Insurance Claims for Patients|\n");
        printf("\t\t\t| 6. Lab Results Uploads                 |\n");
        printf(RESET_COLOR);
        printf(RED_COLOR);
        printf("\t\t\t| 7. Logout                              |\n");
        printf(RESET_COLOR);
        printf(BLUE_COLOR);
        printf("\t\t\t+----------------------------------------+\n");
        printf(RESET_COLOR);

        printf(CYAN_COLOR);
        printf("\t\t\tEnter your choice: ");
        printf(RESET_COLOR);
        scanf("%d", &choice);
        getchar();
        switch(choice) {
            case 1: managePatientRecordsByStaff();
             break;
            case 2: createAppointmentByStaff();
             break;
            case 3: bookLabTestByStaff();
             break;
            case 4: manageBillingAndInvoiceByStaff();
             break;
            case 5: submitInsuranceClaim("staff");
             break;
            case 6: reviewLabResultsByDoctor();
             break;
            case 7: logoutUser();
             return;
            default:
                printf(RED_COLOR);
                printf("\n\t\t\tInvalid choice. Please try again.\n");
                printf(RESET_COLOR);
        }

        clear_screen_and_pause();
    } while (choice != 7);
}

void doctor_dashboard(char* username) {
    int choice;
    do {
        system("CLS");
        printf(MAGENTA_COLOR);
        printf("\n\n");
        printf("\t\t\t+----------------------------------------+\n");
        printf("\t\t\t|    DOCTOR DASHBOARD (%-10s)           |\n", username);
        printf("\t\t\t+----------------------------------------+\n");
        printf(RESET_COLOR);
        printf(GREEN_COLOR);
        printf("\t\t\t| 1. View My Appointments               |\n");
        printf("\t\t\t| 2. View Patient Medical History       |\n");
        printf("\t\t\t| 3. Generate E-Prescription            |\n");
        printf("\t\t\t| 4. Review Lab Results                 |\n");
        printf("\t\t\t| 5. Manage Doctor Availability         |\n");
        printf("\t\t\t| 6. Chat With Patient                   |\n");
        printf(RESET_COLOR);
        printf(RED_COLOR);
        printf("\t\t\t| 7. Logout                              |\n");
        printf(RESET_COLOR);
        printf(MAGENTA_COLOR);
        printf("\t\t\t+----------------------------------------+\n");
        printf(RESET_COLOR);
        printf(CYAN_COLOR);
        printf("\t\t\tEnter your choice: ");
        printf(RESET_COLOR);
        scanf("%d", &choice);
        getchar();
        switch(choice) {
            case 1: viewPatientAppointments(username);
             break;
            case 2: viewPatientMedicalHistoryForDoctor();
             break;
            case 3: generateEPrescription(username);
             break;
            case 4: reviewLabResultsByDoctor();
             break;
            case 5: manageDoctorAvailability();
             break;
            case 6: chatWithPatient(username);
             break;
            case 7: logoutUser();
             return;
            default:
                printf(RED_COLOR);
                printf("\n\t\t\tInvalid choice. Please try again.\n");
                printf(RESET_COLOR);
        }

        clear_screen_and_pause();
    } while (choice != 7);
}

void admin_dashboard() {
    int choice;
    do {
        system("CLS");
        printf(YELLOW_COLOR);
        printf("\n\n");
        printf("\t\t\t+----------------------------------------+\n");
        printf("\t\t\t|          ADMIN DASHBOARD               |\n");
        printf("\t\t\t+----------------------------------------+\n");
        printf(RESET_COLOR);
        printf(GREEN_COLOR);
        printf("\t\t\t| 1. Manage Staff                        |\n");
        printf("\t\t\t| 2. Manage Doctor Availability          |\n");
        printf("\t\t\t| 3. Generate Analytics & Reports        |\n");
        printf("\t\t\t| 4. Manage Role-Based Access            |\n");
        printf("\t\t\t| 5. Backup and Restore System           |\n");
        printf("\t\t\t| 6. Send Notifications and Reminders    |\n");
        printf("\t\t\t| 7. Multi Language Supporter            |\n");
        printf("\t\t\t| 8. View Scheduling                     |\n");
        printf(RESET_COLOR);
        printf(RED_COLOR);
        printf("\t\t\t| 9. Back To Main Menu                    |\n");
        printf(RESET_COLOR);
        printf(YELLOW_COLOR);
        printf("\t\t\t+----------------------------------------+\n");
        printf(RESET_COLOR);
        printf(CYAN_COLOR);
        printf("\t\t\tEnter your choice: ");
        printf(RESET_COLOR);
        scanf("%d", &choice);
        getchar();
        switch(choice) {
            case 1: manageStaff();
             break;
            case 2: manageDoctorAvailability();
             break;
            case 3: generateAnalyticsAndReports();
             break;
            case 4: manageRoleBasedAccess();
             break;
            case 5: backupAndRestoreSystem();
             break;
            case 6: sendNotificationsAndReminders();
             break;
            case 7: enableMultiLanguageSupport();
             break;
            case 8: viewScheduling();
             break;
            case 9: return;
            default:
                printf(RED_COLOR);
                printf("\n\t\t\tInvalid choice. Please try again.\n");
                printf(RESET_COLOR);
        }

        clear_screen_and_pause();
    } while (choice != 9);
}
void secureEnrollmentAndAuthentication() {
    system("CLS");
    printf(GREEN_COLOR);
    printf("\n\n");
    printf("\t\t+----------------------------------------+\n");
    printf("\t\t|      PRAYER IS THE ROOT OF HEALTH      |\n");
    printf("\t\t|          THANKS TO ALLAH                |\n");
    printf("\t\t+----------------------------------------+\n\n");
    printf(RESET_COLOR);
}
void trimNewline(char *str) {
    size_t len = strlen(str);
    if (len > 0 && str[len-1] == '\n') {
        str[len-1] = '\0';
    }
}

void registe_patient() {
    secureEnrollmentAndAuthentication();

    FILE *log_file = fopen("patient_logins.txt", "a");
    if (log_file == NULL) {
        printf(RED_COLOR "\n\t\tError opening file!\n" RESET_COLOR);
        getch();
        return;
    }

    struct login_credentials l;
    system("CLS");
    printf(CYAN_COLOR);
    printf("\n\n\t\t\t+-------------------------------+\n");
    printf("\t\t\t|      PATIENT REGISTRATION      |\n");
    printf("\t\t\t+-------------------------------+\n\n");
    printf(RESET_COLOR);

    printf(CYAN_COLOR "\t\tEnter First name: " RESET_COLOR);
    fgets(l.fname, sizeof(l.fname), stdin);
    trimNewline(l.fname);

    printf(CYAN_COLOR "\t\tEnter Last name: " RESET_COLOR);
    fgets(l.lname, sizeof(l.lname), stdin);
    trimNewline(l.lname);

    printf(CYAN_COLOR "\t\tEnter a unique username: " RESET_COLOR);
    fgets(l.username, sizeof(l.username), stdin);
    trimNewline(l.username);

    printf(CYAN_COLOR "\t\tEnter password: " RESET_COLOR);
    fgets(l.pass, sizeof(l.pass), stdin);
    trimNewline(l.pass);

    fprintf(log_file, "%s %s %s %s\n", l.fname, l.lname, l.username, l.pass);
    fclose(log_file);

    printf(GREEN_COLOR "\n\t\tRegistration successful for patient '%s'!\n" RESET_COLOR, l.username);

    write_log("New patient registered\n");
    clear_screen_and_pause();
}

void login_patient()
 {
    secureEnrollmentAndAuthentication();

    FILE *log_file = fopen("patient_logins.txt", "r");
    if (log_file == NULL) {
        printf(RED_COLOR "\n\t\tNo patient accounts found!\n" RESET_COLOR);
        getch();
        return;
    }

    struct login_credentials l;
    char username[50], pass[50];
    int found = 0;

    system("CLS");
    printf(CYAN_COLOR);
    printf("\n\n\t\t\t+-------------------------------+\n");
    printf("\t\t\t|          PATIENT LOGIN         |\n");
    printf("\t\t\t+-------------------------------+\n\n");
    printf(RESET_COLOR);

    printf(CYAN_COLOR "\t\tEnter username: " RESET_COLOR);
    fgets(username, sizeof(username), stdin);
    trimNewline(username);

    printf(CYAN_COLOR "\t\tEnter password: " RESET_COLOR);
    fgets(pass, sizeof(pass), stdin);
    trimNewline(pass);

    while (fscanf(log_file, " %s %s %s %s", l.fname, l.lname, l.username, l.pass) != EOF)
        {
        if (strcmp(username, l.username) == 0 && strcmp(pass, l.pass) == 0) {
            found = 1;
            break;
        }
    }

    fclose(log_file);

    if (found) {
        printf(GREEN_COLOR "\n\t\tLogin successful! Welcome to your dashboard, %s.\n" RESET_COLOR, username);
        write_log("Patient logged in");
        clear_screen_and_pause();
        patient_dashboard(username);
    } else {
        printf(RED_COLOR "\n\t\tIncorrect username or password.\n" RESET_COLOR);
        getch();
    }
}


void registe_staff() {
    secureEnrollmentAndAuthentication();

    FILE *log_file = fopen("staff_logins.txt", "a");
    if (log_file == NULL) {
        printf(RED_COLOR "\n\t\tError opening file!\n" RESET_COLOR);
        getch();
        return;
    }

    struct login_credentials l;
    system("CLS");
    printf(CYAN_COLOR);
    printf("\n\n\t\t\t+-------------------------------+\n");
    printf("\t\t\t|        STAFF REGISTRATION      |\n");
    printf("\t\t\t+-------------------------------+\n\n");
    printf(RESET_COLOR);

    printf(CYAN_COLOR "\t\tEnter First name: " RESET_COLOR);
    fgets(l.fname, sizeof(l.fname), stdin);
    trimNewline(l.fname);

    printf(CYAN_COLOR "\t\tEnter Last name: " RESET_COLOR);
    fgets(l.lname, sizeof(l.lname), stdin);
    trimNewline(l.lname);

    printf(CYAN_COLOR "\t\tEnter unique username: " RESET_COLOR);
    fgets(l.username, sizeof(l.username), stdin);
    trimNewline(l.username);

    printf(CYAN_COLOR "\t\tEnter password: " RESET_COLOR);
    fgets(l.pass, sizeof(l.pass), stdin);
    trimNewline(l.pass);

    fprintf(log_file, "%s %s %s %s\n", l.fname, l.lname, l.username, l.pass);
    fclose(log_file);

    printf(GREEN_COLOR "\n\t\tRegistration successful for staff '%s'.\n" RESET_COLOR, l.username);
    write_log("New staff member registered.");
    clear_screen_and_pause();
}


void login_staff() {
    secureEnrollmentAndAuthentication();

    FILE *log_file = fopen("staff_logins.txt", "r");
    if (log_file == NULL) {
        printf(RED_COLOR "\n\t\tNo staff accounts found.\n" RESET_COLOR);
        getch();
        return;
    }

    struct login_credentials l;
    char username[50], pass[50];
    int found = 0;

    system("CLS");
    printf(CYAN_COLOR "\n\t\t+-----------------------------+\n");
    printf("\t\t|        STAFF LOGIN           |\n");
    printf("\t\t+-----------------------------+\n\n" RESET_COLOR);

    printf(CYAN_COLOR "\t\tEnter username: " RESET_COLOR);
    fgets(username, sizeof(username), stdin);
    trimNewline(username);

    printf(CYAN_COLOR "\t\tEnter password: " RESET_COLOR);
    fgets(pass, sizeof(pass), stdin);
    trimNewline(pass);

    while (fscanf(log_file, " %s %s %s %s", l.fname, l.lname, l.username, l.pass) != EOF)
        {
        if (strcmp(username, l.username) == 0 && strcmp(pass, l.pass) == 0) {
            found = 1;
            break;
        }
    }

    fclose(log_file);

    if (found) {
        printf(GREEN_COLOR "\n\t\tLogin successful! Redirecting to dashboard...\n" RESET_COLOR);
        write_log("Staff member logged in");
        clear_screen_and_pause();
        staff_dashboard();
    } else {
        printf(RED_COLOR "\n\t\tIncorrect username or password.\n" RESET_COLOR);
        getch();
        login_staff();
    }
}


void registe_doctor() {
    secureEnrollmentAndAuthentication();

    FILE *log_file = fopen("doctor_logins.txt", "a");
    if (log_file == NULL) {
        printf(RED_COLOR "\t\t\tError opening file.\n" RESET_COLOR);
        getch();
        return;
    }

    struct login_credentials l;
    system("CLS");

    printf(CYAN_COLOR);
    printf("\n\n\t\t\t+-----------------------------+\n");
    printf("\t\t\t|      DOCTOR REGISTRATION    |\n");
    printf("\t\t\t+-----------------------------+\n\n" RESET_COLOR);

    printf(CYAN_COLOR "\t\t\tEnter First name : " RESET_COLOR);
    fgets(l.fname, sizeof(l.fname), stdin);
    trimNewline(l.fname);

    printf(CYAN_COLOR "\t\t\tEnter Last name  : " RESET_COLOR);
    fgets(l.lname, sizeof(l.lname), stdin);
    trimNewline(l.lname);

    printf(CYAN_COLOR "\t\t\tEnter Username   : " RESET_COLOR);
    fgets(l.username, sizeof(l.username), stdin);
    trimNewline(l.username);

    printf(CYAN_COLOR "\t\t\tEnter Password   : " RESET_COLOR);
    fgets(l.pass, sizeof(l.pass), stdin);
    trimNewline(l.pass);

    fprintf(log_file, "%s %s %s %s\n", l.fname, l.lname, l.username, l.pass);
    fclose(log_file);

    printf(GREEN_COLOR "\n\t\t\tRegistration successful for doctor '%s'.\n" RESET_COLOR, l.username);
    write_log("New doctor registered.");
    clear_screen_and_pause();
}

void login_doctor() {
    secureEnrollmentAndAuthentication();

    FILE *log_file = fopen("doctor_logins.txt", "r");
    if (log_file == NULL) {
        printf(RED_COLOR "\n\t\tNo doctor accounts found!\n" RESET_COLOR);
        getch();
        return;
    }
    struct login_credentials l;
    char username[50], pass[50];
    int found = 0;
    system("CLS");
    printf(CYAN_COLOR);
    printf("\n\n\t\t\t+-------------------------------+\n");
    printf("\t\t\t|          DOCTOR LOGIN          |\n");
    printf("\t\t\t+-------------------------------+\n\n");
    printf(RESET_COLOR);
    printf(CYAN_COLOR "\t\tEnter username: " RESET_COLOR);
    fgets(username, sizeof(username), stdin);
    trimNewline(username);
    printf(CYAN_COLOR "\t\tEnter password: " RESET_COLOR);
    fgets(pass, sizeof(pass), stdin);
    trimNewline(pass);

    while (fscanf(log_file, " %s %s %s %s", l.fname, l.lname, l.username, l.pass) != EOF)
        {
        if (strcmp(username, l.username) == 0 && strcmp(pass, l.pass) == 0)
         {
            found = 1;
            break;
        }
    }

    fclose(log_file);

    if (found) {
        printf(GREEN_COLOR "\n\t\tLogin successful! Redirecting to dashboard, %s.\n" RESET_COLOR, username);
        write_log("Doctor logged in");
        clear_screen_and_pause();
        doctor_dashboard(username);
    } else {
        printf(RED_COLOR "\n\t\tIncorrect username or password.\n" RESET_COLOR);
        getch();
    }
}

void registe_admin()
{
    secureEnrollmentAndAuthentication();

    FILE *log_file = fopen("admin_logins.txt", "a");
    if (log_file == NULL)
    {
        printf(RED_COLOR "\n\t\tError opening admin file!\n" RESET_COLOR);
        getch();
        return;
    }

    struct login_credentials l;
    system("CLS");
    printf(CYAN_COLOR);
    printf("\n\n\t\t\t+-------------------------------+\n");
    printf("\t\t\t|       ADMIN REGISTRATION       |\n");
    printf("\t\t\t+-------------------------------+\n\n");
    printf(RESET_COLOR);

    printf(CYAN_COLOR "\t\tEnter First name: " RESET_COLOR);
    fgets(l.fname, sizeof(l.fname), stdin);
    trimNewline(l.fname);

    printf(CYAN_COLOR "\t\tEnter Last name: " RESET_COLOR);
    fgets(l.lname, sizeof(l.lname), stdin);
    trimNewline(l.lname);

    printf(CYAN_COLOR "\t\tEnter unique username: " RESET_COLOR);
    fgets(l.username, sizeof(l.username), stdin);
    trimNewline(l.username);

    printf(CYAN_COLOR "\t\tEnter password: " RESET_COLOR);
    fgets(l.pass, sizeof(l.pass), stdin);
    trimNewline(l.pass);

    fprintf(log_file, "%s %s %s %s\n", l.fname, l.lname, l.username, l.pass);
    fclose(log_file);

    printf(GREEN_COLOR "\n\t\tRegistration successful for admin '%s'.\n" RESET_COLOR, l.username);
    write_log("New admin registered.");
    clear_screen_and_pause();
}

void login_admin()
{
    secureEnrollmentAndAuthentication();

    FILE *log_file = fopen("admin_logins.txt", "r");
    if (log_file == NULL)
    {
        printf(RED_COLOR "\n\t\tNo admin accounts found.\n" RESET_COLOR);
        getch();
        return;
    }

    struct login_credentials l;
    char username[50], pass[50];
    int found = 0;

    system("CLS");
    printf(CYAN_COLOR);
    printf("\n\n\t\t\t+-------------------+\n");
    printf("\t\t\t|   ADMIN LOGIN      |\n");
    printf("\t\t\t+-------------------+\n\n");
    printf(RESET_COLOR);

    printf(CYAN_COLOR "\t\tEnter username: " RESET_COLOR);
    fgets(username, sizeof(username), stdin);
    trimNewline(username);

    printf(CYAN_COLOR "\t\tEnter password: " RESET_COLOR);
    fgets(pass, sizeof(pass), stdin);
    trimNewline(pass);

    while (fscanf(log_file, " %s %s %s %s", l.fname, l.lname, l.username, l.pass) != EOF)
    {
        if (strcmp(username, l.username) == 0 && strcmp(pass, l.pass) == 0)
        {
            found = 1;
            break;
        }
    }
    fclose(log_file);

    if (found)
    {
        printf(GREEN_COLOR "\n\t\tLogin successful. Redirecting to dashboard...\n" RESET_COLOR);
        write_log("Admin logged in.");
        clear_screen_and_pause();
        admin_dashboard();
    }
    else
    {
        printf(RED_COLOR "\n\t\tIncorrect username or password.\n" RESET_COLOR);
        getch();
    }
}

void logoutUser()
{
    system("CLS");
    printf(YELLOW_COLOR);
    printf("\n\n");
    printf("\t\t\t+---------------------------+\n");
    printf("\t\t\t|           LOGOUT          |\n");
    printf("\t\t\t+---------------------------+\n\n");
    printf(RESET_COLOR);
    printf(GREEN_COLOR);
    printf("\t\t\tYou have been successfully logged out.\n\n");
    printf(RESET_COLOR);
    write_log("User logged out");
    printf(CYAN_COLOR);
    printf("\t\t\tPress any key to continue...");
    printf(RESET_COLOR);
    getch();
}


void managePatientProfile(char* username)
{
    system("CLS");
    printf(MAGENTA_COLOR "\n");
    printf("\t\t\t        +-------------------------------+\n");
    printf("\t\t\t        |     Manage Patient Profile     |\n");
    printf("\t\t\t        +-------------------------------+\n\n" RESET_COLOR);

    struct patient_profile p;
    strcpy(p.username, username);
    int profile_exists = 0;

    FILE* file = fopen("patient_profiles.txt", "r");
    FILE* temp = fopen("temp_profiles.txt", "w");
    char line[200];

    if (file)
    {
        while (fgets(line, sizeof(line), file))
        {
            trimNewline(line);
            if (strcmp(line, username) == 0)
            {
                profile_exists = 1;

                fgets(p.name, sizeof(p.name), file);
                trimNewline(p.name);

                fgets(line, sizeof(line), file);
                p.age = atoi(line);

                fgets(p.gender, sizeof(p.gender), file);
                trimNewline(p.gender);

                fgets(p.contact, sizeof(p.contact), file);
                trimNewline(p.contact);

                fgets(p.emergency_contact_name, sizeof(p.emergency_contact_name), file);
                trimNewline(p.emergency_contact_name);

                fgets(p.emergency_contact_phone, sizeof(p.emergency_contact_phone), file);
                trimNewline(p.emergency_contact_phone);

                fgets(p.address, sizeof(p.address), file);
                trimNewline(p.address);
            }
            else
            {
                fprintf(temp, "%s\n", line);
            }
        }
        fclose(file);
    }
    printf(CYAN_COLOR "\n");
    printf(profile_exists ? "\t\t\t--- Update Profile for %s ---\n" : "\t\t\t--- Create New Profile for %s ---\n", username);
    printf(RESET_COLOR);

    char input[200];

    printf(CYAN_COLOR "\t\tEnter Name [%s]: " RESET_COLOR, profile_exists ? p.name : "");
    fgets(input, sizeof(input), stdin);
    trimNewline(input);
    if (input[0] != '\0') strcpy(p.name, input);

    printf(CYAN_COLOR "\t\tEnter Age [%d]: " RESET_COLOR, profile_exists ? p.age : 0);
    fgets(input, sizeof(input), stdin);
    if (input[0] != '\0') p.age = atoi(input);

    printf(CYAN_COLOR "\t\tEnter Gender [%s]: " RESET_COLOR, profile_exists ? p.gender : "");
    fgets(input, sizeof(input), stdin);
    trimNewline(input);
    if (input[0] != '\0') strcpy(p.gender, input);

    printf(CYAN_COLOR "\t\tEnter Contact [%s]: " RESET_COLOR, profile_exists ? p.contact : "");
    fgets(input, sizeof(input), stdin);
    trimNewline(input);
    if (input[0] != '\0') strcpy(p.contact, input);

    printf(CYAN_COLOR "\t\tEnter Emergency Contact Name [%s]: " RESET_COLOR, profile_exists ? p.emergency_contact_name : "");
    fgets(input, sizeof(input), stdin);
    trimNewline(input);
    if (input[0] != '\0') strcpy(p.emergency_contact_name, input);

    printf(CYAN_COLOR "\t\tEnter Emergency Contact Phone [%s]: " RESET_COLOR, profile_exists ? p.emergency_contact_phone : "");
    fgets(input, sizeof(input), stdin);
    trimNewline(input);
    if (input[0] != '\0') strcpy(p.emergency_contact_phone, input);

    printf(CYAN_COLOR "\t\tEnter Address [%s]: " RESET_COLOR, profile_exists ? p.address : "");
    fgets(input, sizeof(input), stdin);
    trimNewline(input);
    if (input[0] != '\0') strcpy(p.address, input);
    fprintf(temp, "%s\n%s\n%d\n%s\n%s\n%s\n%s\n%s\n",
        p.username, p.name, p.age, p.gender, p.contact,
        p.emergency_contact_name, p.emergency_contact_phone, p.address);

    fclose(temp);

    remove("patient_profiles.txt");
    rename("temp_profiles.txt", "patient_profiles.txt");
    printf(GREEN_COLOR "\n\t\t\tProfile successfully saved!\n" RESET_COLOR);
    printf(MAGENTA_COLOR "\n\t\tPress any key to continue..." RESET_COLOR);
    getch();
}

void scheduleAppointment(char* username)
{
    while (1)
    {
        system("CLS");
        printf(MAGENTA_COLOR "\n");
        printf("\t\t\t        +-----------------------------+\n");
        printf("\t\t\t        |      Schedule Appointment    |\n");
        printf("\t\t\t        +-----------------------------+\n\n" RESET_COLOR);
        printf(YELLOW_COLOR "\t\t\t0. Back to Main Menu\n\n" RESET_COLOR);

        char input[100];
        printf(CYAN_COLOR "\t\tEnter Doctor's Name (or 0 to go back): " RESET_COLOR);
        fgets(input, sizeof(input), stdin);
        trimNewline(input);
        if (strcmp(input, "0") == 0)
            return;

        struct appointment a;
        strcpy(a.patient_username, username);
        strcpy(a.doctor_name, input);
        printf(CYAN_COLOR "\t\tEnter Appointment Date (YYYY-MM-DD) (or 0 to go back): " RESET_COLOR);
        fgets(input, sizeof(input), stdin);
        trimNewline(input);
        if (strcmp(input, "0") == 0)
            return;
        strcpy(a.date, input);
        printf(CYAN_COLOR "\t\tEnter Appointment Time (HH:MM) (or 0 to go back): " RESET_COLOR);
        fgets(input, sizeof(input), stdin);
        trimNewline(input);
        if (strcmp(input, "0") == 0)
            return;
        strcpy(a.time, input);
        FILE *file = fopen("appointments.txt", "a");
        if (!file)
        {
            printf(RED_COLOR "\n\t\tError opening appointment file!\n" RESET_COLOR);
            getch();
            return;
        }

        fprintf(file, "PATIENT: %s DOCTOR: %s DATE: %s TIME: %s\n",
                a.patient_username, a.doctor_name, a.date, a.time);
        fclose(file);
        printf(GREEN_COLOR "\n\t\tAppointment with Dr. %s on %s at %s has been scheduled.\n" RESET_COLOR,
               a.doctor_name, a.date, a.time);

        write_log("Appointment scheduled by patient.");

        printf(MAGENTA_COLOR "\n\t\tPress any key to return to main menu..." RESET_COLOR);
        getch();
        return;
    }
}

void bookLabTest(char* username)
{
    while (1)
    {
        system("CLS");
        printf(MAGENTA_COLOR "\n");
        printf("\t\t\t        +-------------------------+\n");
        printf("\t\t\t        |        Book Lab Test     |\n");
        printf("\t\t\t        +-------------------------+\n\n" RESET_COLOR);
        printf(YELLOW_COLOR "\t\t\t0. Back to Main Menu\n\n" RESET_COLOR);
        char input[100];
        printf(CYAN_COLOR "\t\tEnter Test Name (e.g., Blood_Test, X-Ray) (or 0 to go back): " RESET_COLOR);
        fgets(input, sizeof(input), stdin);
        trimNewline(input);
        if (strcmp(input, "0") == 0)
            return;

        struct lab_test lt;
        strcpy(lt.patient_username, username);
        strcpy(lt.test_name, input);
        printf(CYAN_COLOR "\t\tEnter Date (YYYY-MM-DD) (or 0 to go back): " RESET_COLOR);
        fgets(input, sizeof(input), stdin);
        trimNewline(input);
        if (strcmp(input, "0") == 0)
            return;
        strcpy(lt.date, input);

        strcpy(lt.status, "Pending");
        FILE *file = fopen("lab_tests.txt", "a");
        if (!file)
        {
            printf(RED_COLOR "\n\t\tError opening lab test file!\n" RESET_COLOR);
            getch();
            return;
        }

        fprintf(file, "PATIENT: %s TEST: %s DATE: %s STATUS: %s\n",
                lt.patient_username, lt.test_name, lt.date, lt.status);
        fclose(file);
        printf(GREEN_COLOR "\n\t\tLab test '%s' has been booked for %s. Status: %s\n" RESET_COLOR,
               lt.test_name, lt.date, lt.status);

        write_log("Lab test booked by patient.");

        printf(MAGENTA_COLOR "\n\t\tPress any key to return to main menu..." RESET_COLOR);
        getch();
        return;
    }
}

void trackMedicalHistory(char* username)
{
    while (1)
    {
        system("CLS");
        printf(MAGENTA_COLOR "\n");
        printf("\t\t\t        +-------------------------------+\n");
        printf("\t\t\t        |  Medical History for %s  |\n", username);
        printf("\t\t\t        +-------------------------------+\n\n" RESET_COLOR);
        printf(YELLOW_COLOR "\t\t\t0. Back to Main Menu\n\n" RESET_COLOR);
        printf(CYAN_COLOR "\t\t--- Appointments History ---\n" RESET_COLOR);

        FILE *appt_file = fopen("appointments.txt", "r");
        if (appt_file != NULL)
        {
            char line[500];
            int found = 0;
            while (fgets(line, sizeof(line), appt_file) != NULL)
            {
                if (strstr(line, username) != NULL)
                {
                    printf("\t\t%s", line);
                    found = 1;
                }
            }
            if (!found) printf("\t\tNo appointment history found.\n");
            fclose(appt_file);
        }
        else
        {
            printf("\t\tNo appointment history found.\n");
        }
        printf(CYAN_COLOR "\n\t\t--- Prescriptions History ---\n" RESET_COLOR);

        FILE *presc_file = fopen("prescriptions.txt", "r");
        if (presc_file != NULL)
        {
            char line[500];
            int found = 0;
            while (fgets(line, sizeof(line), presc_file) != NULL)
            {
                if (strstr(line, username) != NULL)
                {
                    printf("\t\t%s", line);
                    found = 1;
                }
            }
            if (!found) printf("\t\tNo prescription history found.\n");
            fclose(presc_file);
        }
        else
        {
            printf("\t\tNo prescription history found.\n");
        }

        write_log("Patient viewed medical history.");

        printf(MAGENTA_COLOR "\n\t\tPress any key to return to the main menu..." RESET_COLOR);
        getch();
        return;
    }
}



void requestPrescriptionRefill(char* username)
{
    while (1)
    {
        system("CLS");


        printf(MAGENTA_COLOR "\n");
        printf("\t\t\t        +-------------------------------+\n");
        printf("\t\t\t        |  Request Prescription Refill  |\n");
        printf("\t\t\t        +-------------------------------+\n\n" RESET_COLOR);
        printf(YELLOW_COLOR "\t\t\t0. Back to Main Menu\n\n" RESET_COLOR);
        char prescription_name[100];
        printf(CYAN_COLOR "\t\tEnter the name of the prescription to refill (or 0 to go back): " RESET_COLOR);
        fgets(prescription_name, sizeof(prescription_name), stdin);
        trimNewline(prescription_name);
        if (strcmp(prescription_name, "0") == 0)
            return;


        FILE *file = fopen("refill_requests.txt", "a");
        if (file == NULL)
        {
            printf(RED_COLOR "\n\t\tError opening refill request file!\n" RESET_COLOR);
            getch();
            return;
        }

        fprintf(file, "Patient: %s | Prescription: %s | Status: Pending\n",
                username, prescription_name);
        fclose(file);
        printf(GREEN_COLOR "\n\t\tRefill request for '%s' submitted.\n" RESET_COLOR, prescription_name);

        write_log("Prescription refill requested.");

        printf(MAGENTA_COLOR "\n\t\tPress any key to return to the main menu..." RESET_COLOR);
        getch();
        return;
    }
}

void manageBillingAndInvoice(char* username)
{
    system("CLS");

    printf(MAGENTA_COLOR "\n");
    printf("\t\t\t        +-------------------------------+\n");
    printf("\t\t\t        |  Billing and Invoice for %s  |\n", username);
    printf("\t\t\t        +-------------------------------+\n\n" RESET_COLOR);
    printf(CYAN_COLOR);
    printf("\t\t--- Invoice List ---\n\n");
    printf(RESET_COLOR);
    printf("\t\tInvoice #10001: General Checkup - 300 Taka\n");
    printf("\t\tInvoice #10002: Blood Test - 800 Taka\n");
    printf("\t\tInvoice #10003: X-Ray - 1200 Taka\n");
    printf("\t\tInvoice #10004: MRI Scan - 5500 Taka\n");
    printf("\t\tInvoice #10005: Ultrasound - 2000 Taka\n");
    printf("\t\tInvoice #10006: ECG Test - 700 Taka\n");
    printf("\t\tInvoice #10007: Surgery Charges - 25000 Taka\n");
    printf("\t\tInvoice #10008: Medicine Purchase - 1500 Taka\n");
    printf("\t\tInvoice #10009: Physiotherapy Session - 900 Taka\n");
    printf("\t\tInvoice #10010: Dental Cleaning - 1200 Taka\n");
    printf("\t\t... (list continues up to #10100) ...\n\n");

    write_log("Patient viewed billing.");
    int payChoice;
    printf(YELLOW_COLOR "\t\tDo you want to pay the outstanding balance now?\n" RESET_COLOR);
    printf("\t\t1. Yes\n");
    printf("\t\t2. No\n");
    printf("\t\tEnter choice: ");
    scanf("%d", &payChoice);
    getchar();

    if (payChoice == 1)
    {
        onlinePayment(username);
    }
    else
    {
        printf(GREEN_COLOR "\n\t\tPayment skipped. You can pay later.\n" RESET_COLOR);
        printf("\n\t\tPress any key to continue...");
        getch();
    }
}

void submitInsuranceClaim(char* username)
{
    while (1)
    {
        system("CLS");
        printf(MAGENTA_COLOR "\n");
        printf("\t\t\t        +---------------------------+\n");
        printf("\t\t\t        |   Submit Insurance Claim  |\n");
        printf("\t\t\t        +---------------------------+\n\n" RESET_COLOR);
        printf(YELLOW_COLOR "\t\t\t0. Back to Main Menu\n\n" RESET_COLOR);

        char claim_details[500];
        printf(CYAN_COLOR "\t\tEnter details for your insurance claim (or 0 to go back): " RESET_COLOR);
        fgets(claim_details, sizeof(claim_details), stdin);
        trimNewline(claim_details);

        if (strcmp(claim_details, "0") == 0)
            return;
        FILE *file = fopen("insurance_claims.txt", "a");
        if (!file)
        {
            printf(RED_COLOR "\n\t\tError opening insurance claims file!\n" RESET_COLOR);
            getch();
            return;
        }

        fprintf(file, "Patient: %s | Details: %s | Status: Pending\n", username, claim_details);
        fclose(file);
        printf(GREEN_COLOR "\n\t\tInsurance claim submitted successfully.\n" RESET_COLOR);

        write_log("Insurance claim submitted.");

        printf(MAGENTA_COLOR "\n\t\tPress any key to return to the main menu..." RESET_COLOR);
        getch();
        return;
    }
}


void collectFeedbackAndRating(char* username)
{
    while (1)
    {
        system("CLS");
        printf(MAGENTA_COLOR "\n");
        printf("\t\t\t        +-------------------------------+\n");
        printf("\t\t\t        |   Collect Feedback & Rating   |\n");
        printf("\t\t\t        +-------------------------------+\n\n" RESET_COLOR);
        printf(YELLOW_COLOR "\t\t\t0. Back to Main Menu\n\n" RESET_COLOR);

        struct feedback f;
        strcpy(f.patient_username, username);
        int rating;
        printf(CYAN_COLOR "\t\tPlease provide a rating (1-5) or 0 to go back: " RESET_COLOR);
        if (scanf("%d", &rating) != 1)
        {
            while (getchar() != '\n');
            printf(RED_COLOR "\n\t\tInvalid input. Try again.\n" RESET_COLOR);
            getch();
            continue;
        }
        getchar();

        if (rating == 0)
            return;
        if (rating < 1 || rating > 5)
        {
            printf(RED_COLOR "\n\t\tRating must be between 1 and 5.\n" RESET_COLOR);
            getch();
            continue;
        }
        f.rating = rating;
        printf(CYAN_COLOR "\t\tPlease provide your comments (or 0 to go back): " RESET_COLOR);
        fgets(f.comments, sizeof(f.comments), stdin);
        trimNewline(f.comments);
        if (strcmp(f.comments, "0") == 0)
         return;
        FILE *file = fopen("feedback.txt", "a");
        if (!file)
        {
            printf(RED_COLOR "\n\t\tError opening feedback file!\n" RESET_COLOR);
            getch();
            return;
        }

        fprintf(file, "Patient: %s | Rating: %d | Comments: %s\n",
                f.patient_username, f.rating, f.comments);
        fclose(file);
        printf(GREEN_COLOR "\n\t\tThank you for your feedback! It has been recorded.\n" RESET_COLOR);

        write_log("Feedback submitted.");

        printf(MAGENTA_COLOR "\n\t\tPress any key to return to the main menu..." RESET_COLOR);
        getch();
        return;
    }
}


void provideHealthTips()
{
    system("CLS");
    printf(MAGENTA_COLOR "\n");
    printf("\t\t\t        +-------------------+\n");
    printf("\t\t\t        |   Health Tips     |\n");
    printf("\t\t\t        +-------------------+\n\n" RESET_COLOR);
    printf(YELLOW_COLOR "\t\t\t0. Back to Main Menu\n\n" RESET_COLOR);
    printf(CYAN_COLOR);
    printf("\t\tHealth Tips from Namaz:\n\n");
    printf("\t\tTip #1: Improves flexibility through regular bowing and prostration.\n");
    printf("\t\tTip #2: Enhances blood circulation to the brain during sujood.\n");
    printf("\t\tTip #3: Promotes relaxation and reduces stress.\n");
    printf("\t\tTip #4: Strengthens leg, back, and core muscles.\n");
    printf("\t\tTip #5: Encourages proper breathing and mindfulness.\n");
    printf("\t\tTip #6: Stay hydrated! Drink at least 8 glasses of water a day.\n");
    printf("\t\tTip #7: Exercise regularly for at least 30 minutes, three times a week.\n\n");
    printf(RESET_COLOR);

    write_log("Health tips viewed.");

    printf(MAGENTA_COLOR "\t\tPress any key to return to main menu..." RESET_COLOR);
    getch();
}

void cancelOrRescheduleAppointment()
{
    while (1)
    {
        system("CLS");
        printf(MAGENTA_COLOR "\n");
        printf("\t\t\t        +------------------------------------+\n");
        printf("\t\t\t        |  Cancel or Reschedule Appointment  |\n");
        printf("\t\t\t        +------------------------------------+\n\n" RESET_COLOR);
        printf(YELLOW_COLOR "\t\t\t0. Back to Main Menu\n\n" RESET_COLOR);
        char username[50], date[20];
        printf(CYAN_COLOR "\t\tEnter your username (or 0 to go back): " RESET_COLOR);
        scanf("%s", username);
        if (strcmp(username, "0") == 0)
            return;

        printf(CYAN_COLOR "\t\tEnter appointment date (YYYY-MM-DD) (or 0 to go back): " RESET_COLOR);
        scanf("%s", date);
        if (strcmp(date, "0") == 0)
            return;

        FILE *fp = fopen("appointments.txt", "r");
        FILE *temp = fopen("temp.txt", "w");
        if (!fp || !temp)
        {
            printf(RED_COLOR "\n\t\tError opening file!\n" RESET_COLOR);
            if (fp) fclose(fp);
            if (temp) fclose(temp);
            getch();
            return;
        }

        char fileUsername[50], fileDate[20], doctor[100], timeSlot[20];
        int found = 0;

        while (fscanf(fp, "%s %s %s %s", fileUsername, fileDate, doctor, timeSlot) == 4)
        {
            if (strcmp(fileUsername, username) == 0 && strcmp(fileDate, date) == 0)
            {
                found = 1;

                printf(GREEN_COLOR "\n\t\tAppointment found: Doctor: %s, Date: %s, Time: %s\n" RESET_COLOR,
                       doctor, fileDate, timeSlot);
                int choice;
                printf(CYAN_COLOR "\t\t1. Cancel Appointment\n\t\t2. Reschedule Appointment\n\t\t0. Back to Menu\n\t\tEnter choice: " RESET_COLOR);
                if (scanf("%d", &choice) != 1)
                {
                    while (getchar() != '\n');
                    choice = -1;
                }

                if (choice == 0)
                {
                    fprintf(temp, "%s %s %s %s\n", fileUsername, fileDate, doctor, timeSlot);
                }
                else if (choice == 1)
                {
                    printf(GREEN_COLOR "\t\tAppointment canceled.\n" RESET_COLOR);
                    write_log("Appointment canceled by patient");
                }
                else if (choice == 2)
                {
                    printf(CYAN_COLOR "\t\tEnter new date (YYYY-MM-DD): " RESET_COLOR);
                    scanf("%s", fileDate);
                    printf(CYAN_COLOR "\t\tEnter new time (HH:MM): " RESET_COLOR);
                    scanf("%s", timeSlot);
                    fprintf(temp, "%s %s %s %s\n", fileUsername, fileDate, doctor, timeSlot);
                    printf(GREEN_COLOR "\t\tAppointment rescheduled.\n" RESET_COLOR);
                    write_log("Appointment rescheduled by patient");
                }
                else
                {
                    printf(RED_COLOR "\t\tInvalid choice. Skipping...\n" RESET_COLOR);
                    fprintf(temp, "%s %s %s %s\n", fileUsername, fileDate, doctor, timeSlot);
                }
            }
            else
            {
                fprintf(temp, "%s %s %s %s\n", fileUsername, fileDate, doctor, timeSlot);
            }
        }

        fclose(fp);
        fclose(temp);
        remove("appointments.txt");
        rename("temp.txt", "appointments.txt");

        if (!found)
            printf(RED_COLOR "\n\t\tNo appointment found for username '%s' on date '%s'.\n" RESET_COLOR, username, date);

        printf(MAGENTA_COLOR "\n\t\tPress any key to return to main menu..." RESET_COLOR);
        getch();
        return;
    }
}


void managePatientRecordsByStaff()
{
    while (1)
    {
        system("CLS");
        printf(MAGENTA_COLOR "\n");
        printf("\t\t\t        +------------------------------------+\n");
        printf("\t\t\t        |  Manage Patient Records (Staff)    |\n");
        printf("\t\t\t        +------------------------------------+\n\n" RESET_COLOR);
        printf(YELLOW_COLOR "\t\t0. Back to Main Menu\n");
        printf("\t\t1. View Patient Record\n");
        printf("\t\t2. Edit Patient Record\n");
        printf("\t\t3. Delete Patient Record\n" RESET_COLOR);

        printf(CYAN_COLOR "\t\tEnter choice: " RESET_COLOR);
        int choice;
        if (scanf("%d", &choice) != 1)
        {
            while (getchar() != '\n');
            printf(RED_COLOR "\t\tInvalid input! Press any key to retry..." RESET_COLOR);
            getch();
            continue;
        }
        if (choice == 0) return;

        char username[50];
        printf(CYAN_COLOR "\t\tEnter patient username (or 0 to go back): " RESET_COLOR);
        scanf("%s", username);
        if (strcmp(username, "0") == 0)
            return;

        FILE *fp, *temp;
        struct patient_profile p;
        int found = 0;

        if (choice == 1)
        {
            fp = fopen("patients.txt", "r");
            if (!fp)
            {
                printf(RED_COLOR "\t\tNo patient records found.\n" RESET_COLOR);
                getch();
                continue;
            }

            while (fread(&p, sizeof(struct patient_profile), 1, fp))
            {
                if (strcmp(p.username, username) == 0)
                {
                    printf(GREEN_COLOR "\n\t\t--- Patient Details ---\n" RESET_COLOR);
                    printf("\t\tUsername: %s\n", p.username);
                    printf("\t\tName: %s\n", p.name);
                    printf("\t\tAge: %d\n", p.age);
                    printf("\t\tGender: %s\n", p.gender);
                    printf("\t\tContact: %s\n", p.contact);
                    printf("\t\tEmergency Contact Name: %s\n", p.emergency_contact_name);
                    printf("\t\tEmergency Contact Number: %s\n", p.emergency_contact_phone);
                    found = 1;
                    break;
                }
            }
            fclose(fp);
            if (!found) printf(RED_COLOR "\t\tPatient not found.\n" RESET_COLOR);
        }
        else if (choice == 2)
        {
            fp = fopen("patients.txt", "r");
            temp = fopen("temp.txt", "w");
            if (!fp || !temp)
            {
                printf(RED_COLOR "\t\tError opening file.\n" RESET_COLOR);
                if (fp) fclose(fp);
                if (temp) fclose(temp);
                getch();
                continue;
            }

            while (fread(&p, sizeof(struct patient_profile), 1, fp))
            {
                if (strcmp(p.username, username) == 0)
                {
                    printf(GREEN_COLOR "\t\tEditing record for %s\n" RESET_COLOR, p.username);
                    printf(CYAN_COLOR "\t\tEnter new name: " RESET_COLOR);
                    scanf(" %[^\n]", p.name);
                    printf(CYAN_COLOR "\t\tEnter new age: " RESET_COLOR);
                    scanf("%d", &p.age);
                    printf(CYAN_COLOR "\t\tEnter new gender: " RESET_COLOR);
                    scanf("%s", p.gender);
                    printf(CYAN_COLOR "\t\tEnter new contact: " RESET_COLOR);
                    scanf("%s", p.contact);
                    printf(CYAN_COLOR "\t\tEnter new emergency contact name: " RESET_COLOR);
                    scanf(" %[^\n]", p.emergency_contact_name);
                    printf(CYAN_COLOR "\t\tEnter new emergency contact number: " RESET_COLOR);
                    scanf("%s", p.emergency_contact_phone);
                    found = 1;
                }
                fwrite(&p, sizeof(struct patient_profile), 1, temp);
            }
            fclose(fp);
            fclose(temp);
            remove("patients.txt");
            rename("temp.txt", "patients.txt");

            if (found)
            {
                printf(GREEN_COLOR "\t\tPatient record updated.\n" RESET_COLOR);
                write_log("Patient record edited by staff");
            }
            else
            {
                printf(RED_COLOR "\t\tPatient not found.\n" RESET_COLOR);
            }
        }
        else if (choice == 3)
        {
            fp = fopen("patients.txt", "r");
            temp = fopen("temp.txt", "w");
            if (!fp || !temp)
            {
                printf(RED_COLOR "\t\tError opening file.\n" RESET_COLOR);
                if (fp) fclose(fp);
                if (temp) fclose(temp);
                getch();
                continue;
            }

            while (fread(&p, sizeof(struct patient_profile), 1, fp))
            {
                if (strcmp(p.username, username) != 0)
                {
                    fwrite(&p, sizeof(struct patient_profile), 1, temp);
                }
                else
                {
                    found = 1;
                }
            }

            fclose(fp);
            fclose(temp);
            remove("patients.txt");
            rename("temp.txt", "patients.txt");

            if (found)
            {
                printf(GREEN_COLOR "\t\tPatient record deleted.\n" RESET_COLOR);
                write_log("Patient record deleted by staff");
            }
            else
            {
                printf(RED_COLOR "\t\tPatient not found.\n" RESET_COLOR);
            }
        }
        else
        {
            printf(RED_COLOR "\t\tInvalid choice.\n" RESET_COLOR);
        }

        printf(MAGENTA_COLOR "\n\t\tPress any key to return to the menu..." RESET_COLOR);
        getch();
    }
}

void createAppointmentByStaff()
{
    system("CLS");
    printf(MAGENTA_COLOR "\n");
    printf("\t\t\t        +-----------------------------------+\n");
    printf("\t\t\t        |    Create Appointment (Staff)     |\n");
    printf("\t\t\t        +-----------------------------------+\n\n" RESET_COLOR);

    printf(YELLOW_COLOR "\t\tEnter 0 at any step to go back to the main menu.\n\n" RESET_COLOR);

    struct appointment a;
    printf(CYAN_COLOR "\t\tEnter Patient Username: " RESET_COLOR);
    fgets(a.patient_username, sizeof(a.patient_username), stdin);
    trimNewline(a.patient_username);
    if (strcmp(a.patient_username, "0") == 0)
        return;
    printf(CYAN_COLOR "\t\tEnter Doctor's Name: " RESET_COLOR);
    fgets(a.doctor_name, sizeof(a.doctor_name), stdin);
    trimNewline(a.doctor_name);
    if (strcmp(a.doctor_name, "0") == 0)
     return;
    printf(CYAN_COLOR "\t\tEnter Appointment Date (YYYY-MM-DD): " RESET_COLOR);
    fgets(a.date, sizeof(a.date), stdin);
    trimNewline(a.date);
    if (strcmp(a.date, "0") == 0)
     return;
    printf(CYAN_COLOR "\t\tEnter Appointment Time (HH:MM): " RESET_COLOR);
    fgets(a.time, sizeof(a.time), stdin);
    trimNewline(a.time);
    if (strcmp(a.time, "0") == 0)
    return;
    FILE *file = fopen("appointments.txt", "a");
    if (!file)
    {
        printf(RED_COLOR "\n\t\tError opening appointment file!\n" RESET_COLOR);
        getch();
        return;
    }

    fprintf(file, "PATIENT: %s DOCTOR: %s DATE: %s TIME: %s\n",
            a.patient_username, a.doctor_name, a.date, a.time);
    fclose(file);
    printf(GREEN_COLOR "\n\t\tAppointment for %s with Dr. %s scheduled.\n" RESET_COLOR,
           a.patient_username, a.doctor_name);

    write_log("Staff created an appointment.");

    printf(MAGENTA_COLOR "\n\t\tPress any key to return to main menu..." RESET_COLOR);
    getch();
}


void bookLabTestByStaff()
{
    system("CLS");
    printf(MAGENTA_COLOR "\n");
    printf("\t\t\t        +-----------------------------------+\n");
    printf("\t\t\t        |       Book Lab Test (Staff)       |\n");
    printf("\t\t\t        +-----------------------------------+\n\n" RESET_COLOR);

    printf(YELLOW_COLOR "\t\t\tEnter 0 at any step to go back to the main menu.\n\n" RESET_COLOR);

    struct lab_test lt;
    printf(CYAN_COLOR "\t\tEnter Patient Username: " RESET_COLOR);
    fgets(lt.patient_username, sizeof(lt.patient_username), stdin);
    trimNewline(lt.patient_username);
    if (strcmp(lt.patient_username, "0") == 0)
        return;
    printf(CYAN_COLOR "\t\tEnter Test Name (e.g., Blood_Test, X-Ray): " RESET_COLOR);
    fgets(lt.test_name, sizeof(lt.test_name), stdin);
    trimNewline(lt.test_name);
    if (strcmp(lt.test_name, "0") == 0)
    return;


    printf(CYAN_COLOR "\t\tEnter Desired Date (YYYY-MM-DD): " RESET_COLOR);
    fgets(lt.date, sizeof(lt.date), stdin);
    trimNewline(lt.date);
    if (strcmp(lt.date, "0") == 0)
        return;
    strcpy(lt.status, "Pending");
    FILE *file = fopen("lab_tests.txt", "a");
    if (!file)
    {
        printf(RED_COLOR "\n\t\tError opening lab test file!\n" RESET_COLOR);
        getch();
        return;
    }

    fprintf(file, "PATIENT: %s TEST: %s DATE: %s STATUS: %s\n",
            lt.patient_username, lt.test_name, lt.date, lt.status);
    fclose(file);
    printf(GREEN_COLOR "\n\t\tLab test '%s' has been booked for %s. Status: %s\n" RESET_COLOR,
           lt.test_name, lt.date, lt.status);

    write_log("Staff booked a lab test.");

    printf(MAGENTA_COLOR "\n\t\tPress any key to return to main menu..." RESET_COLOR);
    getch();
}


void manageBillingAndInvoiceByStaff() {
    int choice;
    do {
        system("CLS");
        printf(MAGENTA_COLOR "\n");
        printf("\t\t\t   +-------------------------------------+\n");
        printf("\t\t\t   |  Billing & Invoice Management (Staff)  |\n");
        printf("\t\t\t   +-------------------------------------+\n\n" RESET_COLOR);
        printf(YELLOW_COLOR "\t\t1. Create New Invoice\n\t\t2. View All Invoices\n\t\t3. Back to Staff Menu\n" RESET_COLOR);
        printf(CYAN_COLOR "\t\tEnter choice: " RESET_COLOR);
        if (scanf("%d", &choice) != 1) {
            while (getchar() != '\n');
            choice = -1;
        }
        getchar();

        FILE *fp;
        struct billing bill;

        if (choice == 1) {
            fp = fopen("billing.txt", "a");
            if (!fp) {
                printf(RED_COLOR "\n\t\tError opening file.\n" RESET_COLOR);
                printf("\t\tPress any key to continue...");
                getch();
                continue;
            }

            printf(CYAN_COLOR "\t\tEnter patient name: " RESET_COLOR);
            fgets(bill.patientName, sizeof(bill.patientName), stdin);
            trimNewline(bill.patientName);

            printf(CYAN_COLOR "\t\tEnter service provided: " RESET_COLOR);
            fgets(bill.service, sizeof(bill.service), stdin);
            trimNewline(bill.service);

            printf(CYAN_COLOR "\t\tEnter amount: " RESET_COLOR);
            scanf("%f", &bill.amount);
            getchar();

            time_t t = time(NULL);
            struct tm tm = *localtime(&t);
            sprintf(bill.date, "%02d-%02d-%04d", tm.tm_mday, tm.tm_mon + 1, tm.tm_year + 1900);

            fwrite(&bill, sizeof(struct billing), 1, fp);
            fclose(fp);

            printf(GREEN_COLOR "\n\t\tInvoice saved successfully!\n" RESET_COLOR);
            printf("\t\tPress any key to continue...");
            getch();
        }
        else if (choice == 2) {
            fp = fopen("billing.txt", "r");
            if (!fp) {
                printf(RED_COLOR "\n\t\tNo invoices found.\n" RESET_COLOR);
                printf("\t\tPress any key to continue...");
                getch();
                continue;
            }

            printf(MAGENTA_COLOR "\n\t\t--- Invoice List ---\n" RESET_COLOR);
            while (fread(&bill, sizeof(struct billing), 1, fp))
                {
                printf(GREEN_COLOR "\t\tPatient: %s | Service: %s | Amount: %.2f | Date: %s\n" RESET_COLOR,
                       bill.patientName, bill.service, bill.amount, bill.date);
            }
            fclose(fp);
            printf("\n\t\tPress any key to continue...");
            getch();
        }
        else if (choice == 3) {
            break;
        }
        else {
            printf(RED_COLOR "\n\t\tInvalid choice.\n" RESET_COLOR);
            printf("\t\tPress any key to try again...");
            getch();
        }
    } while (choice != 3);
}

void viewPatientAppointments(char* username) {
    int choice;
    do {
        system("CLS");
        printf(MAGENTA_COLOR "\n");
        printf("\t\t\t   +-----------------------------+\n");
        printf("\t\t\t   |  Appointments for Dr. %s  |\n", username);
        printf("\t\t\t   +-----------------------------+\n\n" RESET_COLOR);

        FILE *file = fopen("appointments.txt", "r");
        if (file != NULL) {
            char line[500];
            int found = 0;

            printf(CYAN_COLOR "\t\t--- Appointment List ---\n" RESET_COLOR);
            while (fgets(line, sizeof(line), file) != NULL) {
                if (strstr(line, username) != NULL) {
                    printf(GREEN_COLOR "\t\t%s" RESET_COLOR, line);
                    found = 1;
                }
            }
            fclose(file);

            if (!found) {
                printf(YELLOW_COLOR "\t\tNo appointments found.\n" RESET_COLOR);
            }
        } else {
            printf(YELLOW_COLOR "\t\tNo appointments found.\n" RESET_COLOR);
        }

        write_log("Doctor viewed appointments.");

        printf("\n" YELLOW_COLOR "\t\t1. Refresh Appointments\n\t\t2. Back to Menu\n" RESET_COLOR);
        printf(CYAN_COLOR "\t\tEnter choice: " RESET_COLOR);
        if (scanf("%d", &choice) != 1) {
            while (getchar() != '\n');
            choice = -1;
        }
        getchar();

    } while (choice != 2);
}

void viewPatientMedicalHistoryForDoctor()
{
    int choice;
    do {
        system("CLS");
        printf(MAGENTA_COLOR "\n");
        printf("\t\t\t   +---------------------------------+\n");
        printf("\t\t\t   |  View Patient Medical History  |\n");
        printf("\t\t\t   +---------------------------------+\n\n" RESET_COLOR);

        char patient_username[50];
        printf(CYAN_COLOR "\t\tEnter Patient Username: " RESET_COLOR);
        fgets(patient_username, sizeof(patient_username), stdin);
        trimNewline(patient_username);

        printf(MAGENTA_COLOR "\n\t\t--- Medical History for %s ---\n\n" RESET_COLOR, patient_username);
        trackMedicalHistory(patient_username);

        write_log("Doctor viewed patient medical history.");
        printf(YELLOW_COLOR "\n\t\t1. View Another Patient\n\t\t2. Back to Menu\n" RESET_COLOR);
        printf(CYAN_COLOR "\t\tEnter choice: " RESET_COLOR);
        if (scanf("%d", &choice) != 1) {
            while (getchar() != '\n');
            choice = -1;
        }
        getchar();

    } while (choice != 2);
}


void generateEPrescription(char* doctor_name)
{
    int choice;
    do {
        system("CLS");
        printf(MAGENTA_COLOR "\n");
        printf("\t\t\t   +---------------------------------------+\n");
        printf("\t\t\t   |      Generate E-Prescription          |\n");
        printf("\t\t\t   |            (Doctor Panel)             |\n");
        printf("\t\t\t   +---------------------------------------+\n\n" RESET_COLOR);

        struct prescription p;
        printf(CYAN_COLOR "\t\tEnter Patient Username (0 to go back): " RESET_COLOR);
        fgets(p.patient_username, sizeof(p.patient_username), stdin);
        trimNewline(p.patient_username);
        if (strcmp(p.patient_username, "0") == 0) {
            return;
        }
        if (strlen(p.patient_username) == 0) {
            printf(RED_COLOR "\t\tPatient username cannot be empty!\n" RESET_COLOR);
            getch();
            continue;
        }

        strcpy(p.doctor_name, doctor_name);
        printf(CYAN_COLOR "\t\tEnter Medicine Name (0 to go back): " RESET_COLOR);
        fgets(p.medicine_name, sizeof(p.medicine_name), stdin);
        trimNewline(p.medicine_name);
        if (strcmp(p.medicine_name, "0") == 0) {
            return;
        }
        if (strlen(p.medicine_name) == 0) {
            printf(RED_COLOR "\t\tMedicine name cannot be empty!\n" RESET_COLOR);
            getch();
            continue;
        }
        printf(CYAN_COLOR "\t\tEnter Dosage (mg, 0 to go back): " RESET_COLOR);
        int valid = 0;
        while (!valid) {
            if (scanf("%d", &p.dosage) != 1) {
                while (getchar() != '\n');
                printf(RED_COLOR "\t\tInvalid input! Enter a number (0 to go back): " RESET_COLOR);
            } else if (p.dosage == 0) {
                while (getchar() != '\n');
                return;
            } else if (p.dosage < 0) {
                printf(RED_COLOR "\t\tDosage must be positive! Try again: " RESET_COLOR);
            } else {
                valid = 1;
            }
        }
        getchar();

        printf(CYAN_COLOR "\t\tEnter Notes (0 to go back): " RESET_COLOR);
        fgets(p.notes, sizeof(p.notes), stdin);
        trimNewline(p.notes);
        if (strcmp(p.notes, "0") == 0) {
            return;
        }
        time_t t = time(NULL);
        struct tm tm = *localtime(&t);
        sprintf(p.date, "%04d-%02d-%02d", tm.tm_year + 1900, tm.tm_mon + 1, tm.tm_mday);
        printf(YELLOW_COLOR "\n\t\tConfirm Prescription? (Y/N, 0 to go back): " RESET_COLOR);
        char confirm = getchar();
        getchar();
        if (confirm == '0') {
            return;
        } else if (confirm != 'Y' && confirm != 'y') {
            printf(RED_COLOR "\n\t\tPrescription canceled.\n" RESET_COLOR);
            getch();
            continue;
        }

        FILE *file = fopen("prescriptions.txt", "a");
        if (!file) {
            printf(RED_COLOR "\t\tError opening prescription file!\n" RESET_COLOR);
            getch();
            return;
        }

        fprintf(file, "PATIENT: %s | DOCTOR: %s | DATE: %s | MEDICINE: %s | DOSAGE: %d | NOTES: %s\n",
                p.patient_username, p.doctor_name, p.date, p.medicine_name, p.dosage, p.notes);

        fclose(file);

        printf(GREEN_COLOR "\n\t\t✔ E-Prescription successfully generated for '%s'.\n" RESET_COLOR, p.patient_username);
        write_log("E-Prescription generated by doctor.");
        printf(YELLOW_COLOR "\n\t\t1. Generate Another Prescription\n\t\t2. Back to Menu\n" RESET_COLOR);
        printf(CYAN_COLOR "\t\tEnter choice: " RESET_COLOR);
        if (scanf("%d", &choice) != 1) {
            while (getchar() != '\n');
            choice = -1;
        }
        getchar();

    } while (choice != 2);
}
void reviewLabResultsByDoctor()
{
    int roleChoice;
    struct lab_result lr;
    FILE *fp;

    do {
        system("CLS");
        printf(MAGENTA_COLOR "\n");
        printf("\t\t\t+---------------------------------------+\n");
        printf("\t\t\t|   Upload & Review Lab Results Menu    |\n");
        printf("\t\t\t+---------------------------------------+\n\n" RESET_COLOR);

        printf(YELLOW_COLOR "\t1. Doctor/Staff (Upload Result)\n");
        printf("\t2. Patient (Review Result)\n");
        printf("\t3. Back to Previous Menu\n" RESET_COLOR);
        printf(CYAN_COLOR "\tEnter choice: " RESET_COLOR);
        if (scanf("%d", &roleChoice) != 1) {
            while (getchar() != '\n');
            roleChoice = -1;
        }
        getchar();
        if (roleChoice == 1) {
            fp = fopen("lab_results.txt", "a");
            if (!fp) {
                printf(RED_COLOR "\nError opening file for writing!\n" RESET_COLOR);
                getch();
                continue;
            }
            printf(CYAN_COLOR "\tEnter patient username: " RESET_COLOR);
            scanf("%s", lr.username);
            getchar();
            printf(CYAN_COLOR "\tEnter test name: " RESET_COLOR);
            fgets(lr.testName, sizeof(lr.testName), stdin);
            trimNewline(lr.testName);
            printf(CYAN_COLOR "\tEnter test result details: " RESET_COLOR);
            fgets(lr.result, sizeof(lr.result), stdin);
            trimNewline(lr.result);

            time_t t = time(NULL);
            struct tm tm = *localtime(&t);
            sprintf(lr.date, "%04d-%02d-%02d", tm.tm_year + 1900, tm.tm_mon + 1, tm.tm_mday);

            fwrite(&lr, sizeof(struct lab_result), 1, fp);
            fclose(fp);

            printf(GREEN_COLOR "\nLab result uploaded successfully for %s.\n" RESET_COLOR, lr.username);
            write_log("Lab result uploaded");
        }
        else if (roleChoice == 2) {
            char username[50];
            printf(CYAN_COLOR "\tEnter your username: " RESET_COLOR);
            scanf("%s", username);
            getchar();

            fp = fopen("lab_results.txt", "r");
            if (!fp) {
                printf(RED_COLOR "\nNo lab results found.\n" RESET_COLOR);
                getch();
                continue;
            }

            int found = 0;
            while (fread(&lr, sizeof(struct lab_result), 1, fp)) {
                if (strcmp(lr.username, username) == 0) {
                    if (!found) {
                        printf(MAGENTA_COLOR "\n\t---<< Lab Results for %s >>---\n\n" RESET_COLOR, username);
                    }
                    printf(GREEN_COLOR "Test: " RESET_COLOR "%s\n", lr.testName);
                    printf(GREEN_COLOR "Date: " RESET_COLOR "%s\n", lr.date);
                    printf(GREEN_COLOR "Result: " RESET_COLOR "%s\n\n", lr.result);
                    found = 1;
                }
            }
            fclose(fp);

            if (!found) {
                printf(RED_COLOR "\nNo results found for username: %s\n" RESET_COLOR, username);
            }
        }
        else if (roleChoice != 3) {
            printf(RED_COLOR "\nInvalid choice. Please try again.\n" RESET_COLOR);
        }

        if (roleChoice != 3) {
            printf(YELLOW_COLOR "\nPress any key to continue..." RESET_COLOR);
            getch();
        }

    } while (roleChoice != 3);
}

void manageStaff()
{
    int choice;
    struct staff_profile s;
    FILE *fp, *temp;
    char username[50];
    int found;

    do {
        system("CLS");
        printf(MAGENTA_COLOR "\n");
        printf("\t\t\t+---------------------------------------+\n");
        printf("\t\t\t|           Manage Staff Menu           |\n");
        printf("\t\t\t+---------------------------------------+\n\n" RESET_COLOR);
        printf(YELLOW_COLOR "\t1. View Staff\n");
        printf("\t2. Add Staff\n");
        printf("\t3. Edit Staff\n");
        printf("\t4. Delete Staff\n");
        printf("\t5. Back to Admin Menu\n" RESET_COLOR);

        printf(CYAN_COLOR "\tEnter choice: " RESET_COLOR);
        if (scanf("%d", &choice) != 1) {
            while (getchar() != '\n');
            choice = 0;
        }
        getchar();
        found = 0;

        switch(choice) {
            case 1:
                fp = fopen("staff.txt", "r");
                if (!fp) {
                    printf(RED_COLOR "\nNo staff records found.\n" RESET_COLOR);
                    getch();
                    break;
                }
                printf(MAGENTA_COLOR "\n\t---<<< Staff List >>>---\n\n" RESET_COLOR);
                while (fread(&s, sizeof(struct staff_profile), 1, fp)) {
                    printf(GREEN_COLOR "\tUsername: " RESET_COLOR "%s\n", s.username);
                    printf(GREEN_COLOR "\tName: " RESET_COLOR "%s\n", s.name);
                    printf(GREEN_COLOR "\tRole: " RESET_COLOR "%s\n", s.role);
                    printf(GREEN_COLOR "\tContact: " RESET_COLOR "%s\n", s.contact);
                    printf("\t----------------------\n");
                }
                fclose(fp);
                printf(YELLOW_COLOR "\nPress any key to continue..." RESET_COLOR);
                getch();
                break;

            case 2:
                fp = fopen("staff.txt", "a");
                if (!fp) {
                    printf(RED_COLOR "\nError opening file.\n" RESET_COLOR);
                    getch();
                    break;
                }
                printf(CYAN_COLOR "\tEnter username: " RESET_COLOR);
                scanf("%s", s.username);
                getchar();
                printf(CYAN_COLOR "\tEnter name: " RESET_COLOR);
                fgets(s.name, sizeof(s.name), stdin);
                trimNewline(s.name);
                printf(CYAN_COLOR "\tEnter role: " RESET_COLOR);
                scanf("%s", s.role);
                getchar();
                printf(CYAN_COLOR "\tEnter contact: " RESET_COLOR);
                scanf("%s", s.contact);
                getchar();
                fwrite(&s, sizeof(struct staff_profile), 1, fp);
                fclose(fp);
                printf(GREEN_COLOR "\nStaff added successfully.\n" RESET_COLOR);
                write_log("Staff member added by admin");
                getch();
                break;

            case 3:
                fp = fopen("staff.txt", "r");
                temp = fopen("temp.txt", "w");
                if (!fp || !temp) {
                    printf(RED_COLOR "\nError opening file.\n" RESET_COLOR);
                    getch();
                    break;
                }
                printf(CYAN_COLOR "\tEnter username of staff to edit: " RESET_COLOR);
                scanf("%s", username);
                getchar();
                while (fread(&s, sizeof(struct staff_profile), 1, fp)) {
                    if (strcmp(s.username, username) == 0) {
                        printf(YELLOW_COLOR "\nEditing %s\n" RESET_COLOR, s.username);
                        printf(CYAN_COLOR "\tEnter new name: " RESET_COLOR);
                        fgets(s.name, sizeof(s.name), stdin);
                        trimNewline(s.name);
                        printf(CYAN_COLOR "\tEnter new role: " RESET_COLOR);
                        scanf("%s", s.role);
                        getchar();
                        printf(CYAN_COLOR "\tEnter new contact: " RESET_COLOR);
                        scanf("%s", s.contact);
                        getchar();
                        found = 1;
                    }
                    fwrite(&s, sizeof(struct staff_profile), 1, temp);
                }
                fclose(fp);
                fclose(temp);
                remove("staff.txt");
                rename("temp.txt", "staff.txt");
                if (found) {
                    printf(GREEN_COLOR "\nStaff record updated.\n" RESET_COLOR);
                    write_log("Staff member updated by admin");
                } else {
                    printf(RED_COLOR "\nStaff not found.\n" RESET_COLOR);
                }
                getch();
                break;

            case 4:
                fp = fopen("staff.txt", "r");
                temp = fopen("temp.txt", "w");
                if (!fp || !temp) {
                    printf(RED_COLOR "\nError opening file.\n" RESET_COLOR);
                    getch();
                    break;
                }
                printf(CYAN_COLOR "\tEnter username of staff to delete: " RESET_COLOR);
                scanf("%s", username);
                getchar();
                while (fread(&s, sizeof(struct staff_profile), 1, fp)) {
                    if (strcmp(s.username, username) != 0) {
                        fwrite(&s, sizeof(struct staff_profile), 1, temp);
                    } else {
                        found = 1;
                    }
                }
                fclose(fp);
                fclose(temp);
                remove("staff.txt");
                rename("temp.txt", "staff.txt");
                if (found) {
                    printf(GREEN_COLOR "\nStaff deleted successfully.\n" RESET_COLOR);
                    write_log("Staff member deleted by admin");
                } else {
                    printf(RED_COLOR "\nStaff not found.\n" RESET_COLOR);
                }
                getch();
                break;

            case 5:
                break;

            default:
                printf(RED_COLOR "\nInvalid choice.\n" RESET_COLOR);
                getch();
                break;
        }

    } while (choice != 5);
}
void manageDoctorAvailability()
{
    int choice;
    struct doctor_availability da;
    FILE *fp, *temp;
    char username[50];
    int found;

    do {
        system("CLS");
        printf(CYAN_COLOR);
        printf("\n\n\t\t\t--- Manage Doctor Availability ---\n" RESET_COLOR);
        printf("\t\t\t1. View Availability\n");
        printf("\t\t\t2. Add Availability\n");
        printf("\t\t\t3. Edit Availability\n");
        printf("\t\t\t4. Delete Availability\n");
        printf("\t\t\t5. Back to Admin Menu\n");
        printf("\n\t\t\tEnter choice: ");

        if (scanf("%d", &choice) != 1) {
            choice = 0;
        }
        getchar();
        found = 0;

        switch(choice) {
            case 1:
                fp = fopen("doctor_availability.txt", "r");
                if (!fp) {
                    printf(RED_COLOR "\n\t\t\tNo doctor availability records found.\n" RESET_COLOR);
                    getch();
                    break;
                }
                printf(YELLOW_COLOR "\n\t\t\t--- Doctor Availability List ---\n" RESET_COLOR);
                while (fread(&da, sizeof(struct doctor_availability), 1, fp)) {
                    printf("\t\t\tUsername       : %s\n", da.doctorUsername);
                    printf("\t\t\tName           : %s\n", da.name);
                    printf("\t\t\tSpecialty      : %s\n", da.specialty);
                    printf("\t\t\tAvailable Days : %s\n", da.availableDays);
                    printf("\t\t\tTime Slot      : %s\n", da.timeSlot);
                    printf("\t\t\t-------------------------------\n");
                }
                fclose(fp);
                printf("\n\t\t\tPress any key to continue...");
                getch();
                break;

            case 2:
                fp = fopen("doctor_availability.txt", "a");
                if (!fp) {
                    printf(RED_COLOR "\n\t\t\tError opening file.\n" RESET_COLOR);
                    break;
                }
                printf("\n\t\t\tEnter doctor username: ");
                scanf("%s", da.doctorUsername);
                getchar();
                printf("\t\t\tEnter doctor name: ");
                fgets(da.name, sizeof(da.name), stdin);
                trimNewline(da.name);
                printf("\t\t\tEnter specialty: ");
                fgets(da.specialty, sizeof(da.specialty), stdin);
                trimNewline(da.specialty);
                printf("\t\t\tEnter available days (e.g., Mon, Wed, Fri): ");
                fgets(da.availableDays, sizeof(da.availableDays), stdin);
                trimNewline(da.availableDays);
                printf("\t\t\tEnter time slot (e.g., 10:00 AM - 2:00 PM): ");
                fgets(da.timeSlot, sizeof(da.timeSlot), stdin);
                trimNewline(da.timeSlot);

                fwrite(&da, sizeof(struct doctor_availability), 1, fp);
                fclose(fp);
                printf(GREEN_COLOR "\n\t\t\tDoctor availability added successfully.\n" RESET_COLOR);
                write_log("Doctor availability added");
                getch();
                break;

            case 3:
                fp = fopen("doctor_availability.txt", "r");
                temp = fopen("temp.txt", "w");
                if (!fp || !temp) {
                    printf(RED_COLOR "\n\t\t\tError opening file.\n" RESET_COLOR);
                    break;
                }
                printf("\n\t\t\tEnter doctor username to edit: ");
                scanf("%s", username);
                getchar();
                while (fread(&da, sizeof(struct doctor_availability), 1, fp)) {
                    if (strcmp(da.doctorUsername, username) == 0) {
                        printf(YELLOW_COLOR "\t\t\tEditing %s\n" RESET_COLOR, da.doctorUsername);
                        printf("\t\t\tEnter new name: ");
                        fgets(da.name, sizeof(da.name), stdin);
                        trimNewline(da.name);
                        printf("\t\t\tEnter new specialty: ");
                        fgets(da.specialty, sizeof(da.specialty), stdin);
                        trimNewline(da.specialty);
                        printf("\t\t\tEnter new available days: ");
                        fgets(da.availableDays, sizeof(da.availableDays), stdin);
                        trimNewline(da.availableDays);
                        printf("\t\t\tEnter new time slot: ");
                        fgets(da.timeSlot, sizeof(da.timeSlot), stdin);
                        trimNewline(da.timeSlot);
                        found = 1;
                    }
                    fwrite(&da, sizeof(struct doctor_availability), 1, temp);
                }
                fclose(fp);
                fclose(temp);
                remove("doctor_availability.txt");
                rename("temp.txt", "doctor_availability.txt");
                if (found) {
                    printf(GREEN_COLOR "\n\t\t\tDoctor availability updated.\n" RESET_COLOR);
                    write_log("Doctor availability updated");
                } else {
                    printf(RED_COLOR "\n\t\t\tDoctor not found.\n" RESET_COLOR);
                }
                getch();
                break;

            case 4:
                fp = fopen("doctor_availability.txt", "r");
                temp = fopen("temp.txt", "w");
                if (!fp || !temp) {
                    printf(RED_COLOR "\n\t\t\tError opening file.\n" RESET_COLOR);
                    break;
                }
                printf("\n\t\t\tEnter doctor username to delete: ");
                scanf("%s", username);
                getchar();
                while (fread(&da, sizeof(struct doctor_availability), 1, fp)) {
                    if (strcmp(da.doctorUsername, username) != 0) {
                        fwrite(&da, sizeof(struct doctor_availability), 1, temp);
                    } else {
                        found = 1;
                    }
                }
                fclose(fp);
                fclose(temp);
                remove("doctor_availability.txt");
                rename("temp.txt", "doctor_availability.txt");
                if (found) {
                    printf(GREEN_COLOR "\n\t\t\tDoctor availability deleted.\n" RESET_COLOR);
                    write_log("Doctor availability deleted");
                } else {
                    printf(RED_COLOR "\n\t\t\tDoctor not found.\n" RESET_COLOR);
                }
                getch();
                break;

            case 5:
                break;

            default:
                printf(RED_COLOR "\n\t\t\tInvalid choice.\n" RESET_COLOR);
                getch();
                break;
        }

    } while (choice != 5);
}


/*void viewAccessLogHistory()
{
    system("CLS");
    printf("--- Access Log History ---\n");
    FILE *file = fopen("system_log.txt", "r");
    if (file == NULL)
    {
    printf("No logs found.\n");
     return; }
    char line[256];
    while (fgets(line, sizeof(line), file) != NULL)
     {
        printf("%s", line);
    }
    fclose(file);
    write_log("Admin viewed access log.");
}*/

void generateAnalyticsAndReports()
{
    int choice;
    do {
        system("CLS");
        printf(MAGENTA_COLOR "\n");
        printf("\t\t\t+---------------------------------------+\n");
        printf("\t\t\t|     Generate Analytics & Reports      |\n");
        printf("\t\t\t+---------------------------------------+\n\n" RESET_COLOR);
        printf(YELLOW_COLOR "\t1. View Total Appointments\n");
        printf("\t2. View Average Patient Rating\n");
        printf("\t3. Back to Admin Dashboard\n" RESET_COLOR);

        printf(CYAN_COLOR "\tEnter choice: " RESET_COLOR);
        if (scanf("%d", &choice) != 1) {
            while (getchar() != '\n');
            choice = 0;
        }
        getchar();

        switch(choice) {
            case 1:
            {
                FILE *appt_file = fopen("appointments.txt", "r");
                if (appt_file != NULL) {
                    int appt_count = 0;
                    char line[256];
                    while (fgets(line, sizeof(line), appt_file) != NULL) {
                        appt_count++;
                    }
                    fclose(appt_file);
                    printf(GREEN_COLOR "\nTotal Appointments Scheduled: %d\n" RESET_COLOR, appt_count);
                } else {
                    printf(RED_COLOR "\nNo appointment data for reports.\n" RESET_COLOR);
                }
                break;
            }

            case 2:
            {
                FILE *feed_file = fopen("feedback.txt", "r");
                if (feed_file != NULL) {
                    int total_rating = 0, feedback_count = 0, rating;
                    char line[512];
                    while (fgets(line, sizeof(line), feed_file) != NULL) {
                        if (sscanf(line, "Patient: %*s | Rating: %d", &rating) == 1) {
                            total_rating += rating;
                            feedback_count++;
                        }
                    }
                    fclose(feed_file);
                    if (feedback_count > 0) {
                        printf(GREEN_COLOR "\nAverage Patient Rating: %.2f\n" RESET_COLOR,
                               (float)total_rating / feedback_count);
                    } else {
                        printf(RED_COLOR "\nNo feedback data for reports.\n" RESET_COLOR);
                    }
                } else {
                    printf(RED_COLOR "\nNo feedback file found.\n" RESET_COLOR);
                }
                break;
            }

            case 3:
                break;

            default:
                printf(RED_COLOR "\nInvalid choice.\n" RESET_COLOR);
                break;
        }

        if(choice != 3) {
            printf(YELLOW_COLOR "\nPress any key to continue..." RESET_COLOR);
            getch();
        }

    } while(choice != 3);

    write_log("Admin generated analytics and reports.");
}

void manageRoleBasedAccess()
{
    int choice;
    do {
        system("CLS");
        printf(MAGENTA_COLOR "\n");
        printf("\t\t\t+---------------------------------------+\n");
        printf("\t\t\t|       Manage Role-Based Access        |\n");
        printf("\t\t\t+---------------------------------------+\n\n" RESET_COLOR);
        printf(YELLOW_COLOR "\t1. View All User Roles\n");
        printf("\t\t\t\t2. Assign Role to User\n");
        printf("\t\t\t\t3. Change User Role\n");
        printf("\t\t\t\t4. Delete User Role\n");
        printf("\t\t\t\t5. Back to Admin Dashboard\n" RESET_COLOR);

        printf(CYAN_COLOR "\t\t\t\tEnter choice: " RESET_COLOR);
        if(scanf("%d", &choice) != 1) {
            while(getchar() != '\n');
            choice = 0;
        }
        getchar();
        FILE *fp, *temp;
        struct role_access ra;
        char username[50];
        int found = 0;

        switch(choice) {
            case 1:
                fp = fopen("roles.txt", "r");
                if (!fp) {
                    printf(RED_COLOR "\n\t\t\tNo role records found.\n" RESET_COLOR);
                    getch();
                    break;
                }
                printf(MAGENTA_COLOR "\n\\t\t\tt---<< User Roles >>---\n\n" RESET_COLOR);
                while (fread(&ra, sizeof(struct role_access), 1, fp)) {
                    printf(GREEN_COLOR "\tUsername: " RESET_COLOR "%s | " GREEN_COLOR "Role: " RESET_COLOR "%s\n", ra.username, ra.role);
                }
                fclose(fp);
                break;

            case 2:
                fp = fopen("roles.txt", "a");
                if (!fp) {
                    printf(RED_COLOR "\n\t\t\tError opening file.\n" RESET_COLOR);
                    break;
                }
                printf(CYAN_COLOR "\t\t\t\tEnter username: " RESET_COLOR);
                scanf("%s", ra.username);
                printf(CYAN_COLOR "\t\t\t\tEnter role (Admin/Doctor/Staff/Patient): " RESET_COLOR);
                scanf("%s", ra.role);
                fwrite(&ra, sizeof(struct role_access), 1, fp);
                fclose(fp);
                printf(GREEN_COLOR "\n\t\t\tRole assigned successfully.\n" RESET_COLOR);
                write_log("Role assigned to user");
                break;

            case 3:
                fp = fopen("roles.txt", "r");
                temp = fopen("temp.txt", "w");
                if (!fp || !temp) {
                    printf(RED_COLOR "\n\t\t\tError opening file.\n" RESET_COLOR);
                    break;
                }
                printf(CYAN_COLOR "\t\t\t\tEnter username to change role: " RESET_COLOR);
                scanf("%s", username);
                while (fread(&ra, sizeof(struct role_access), 1, fp)) {
                    if (strcmp(ra.username, username) == 0) {
                        printf(YELLOW_COLOR "\n\t\t\tCurrent role: %s\n" RESET_COLOR, ra.role);
                        printf(CYAN_COLOR "\t\t\t\tEnter new role: " RESET_COLOR);
                        scanf("%s", ra.role);
                        found = 1;
                    }
                    fwrite(&ra, sizeof(struct role_access), 1, temp);
                }
                fclose(fp);
                fclose(temp);
                remove("roles.txt");
                rename("temp.txt", "roles.txt");
                if(found) {
                    printf(GREEN_COLOR "\n\t\t\tRole updated successfully.\n" RESET_COLOR);
                    write_log("User role updated");
                } else {
                    printf(RED_COLOR "\n\t\t\tUser not found.\n" RESET_COLOR);
                }
                break;

            case 4:
                fp = fopen("roles.txt", "r");
                temp = fopen("temp.txt", "w");
                if (!fp || !temp) {
                    printf(RED_COLOR "\n\t\t\tError opening file.\n" RESET_COLOR);
                    break;
                }
                printf(CYAN_COLOR "\t\t\t\tEnter username to delete role: " RESET_COLOR);
                scanf("%s", username);
                while (fread(&ra, sizeof(struct role_access), 1, fp)) {
                    if (strcmp(ra.username, username) != 0) {
                        fwrite(&ra, sizeof(struct role_access), 1, temp);
                    } else {
                        found = 1;
                    }
                }
                fclose(fp);
                fclose(temp);
                remove("roles.txt");
                rename("temp.txt", "roles.txt");
                if(found) {
                    printf(GREEN_COLOR "\n\t\t\tRole deleted successfully.\n" RESET_COLOR);
                    write_log("User role deleted");
                } else {
                    printf(RED_COLOR "\n\t\t\tUser not found.\n" RESET_COLOR);
                }
                break;

            case 5:
                break;

            default:
                printf(RED_COLOR "\nInvalid choice.\n" RESET_COLOR);
        }

        if(choice != 5) {
            printf(YELLOW_COLOR "\nPress any key to continue..." RESET_COLOR);
            getch();
        }

    } while(choice != 5);
}


void backupAndRestoreSystem()
{
    int choice;
    do {
        system("CLS");
        printf(MAGENTA_COLOR "\n");
        printf("\t\t\t+---------------------------------------+\n");
        printf("\t\t\t|         Backup & Restore System       |\n");
        printf("\t\t\t+---------------------------------------+\n\n" RESET_COLOR);
        printf(YELLOW_COLOR "\t1. Backup Data\n");
        printf("\t\t\t\t2. Restore Data\n");
        printf("\t\t\t\t3. Back to Menu\n" RESET_COLOR);

        printf(CYAN_COLOR "\t\t\t\tEnter choice: " RESET_COLOR);
        if(scanf("%d", &choice) != 1) {
            while(getchar() != '\n');
            choice = 0;
        }
        getchar();

        FILE *src, *dest;
        char ch;

        switch(choice) {
            case 1:
                src = fopen("data.txt", "r");
                dest = fopen("backup_data.txt", "w");
                if(!src || !dest) {
                    printf(RED_COLOR "\n\t\t\tError opening file.\n" RESET_COLOR);
                    if(src) fclose(src);
                    if(dest) fclose(dest);
                    break;
                }
                while((ch = fgetc(src)) != EOF) fputc(ch, dest);
                fclose(src);
                fclose(dest);
                printf(GREEN_COLOR "\n\t\t\tBackup completed successfully!\n" RESET_COLOR);
                write_log("System backup created");
                break;

            case 2:
                src = fopen("backup_data.txt", "r");
                dest = fopen("data.txt", "w");
                if(!src || !dest) {
                    printf(RED_COLOR "\n\t\t\tError opening file.\n" RESET_COLOR);
                    if(src) fclose(src);
                    if(dest) fclose(dest);
                    break;
                }
                while((ch = fgetc(src)) != EOF) fputc(ch, dest);
                fclose(src);
                fclose(dest);
                printf(GREEN_COLOR "\n\t\t\tRestore completed successfully!\n" RESET_COLOR);
                write_log("System restored from backup");
                break;

            case 3:
                break;

            default:
                printf(RED_COLOR "\n\t\t\tInvalid choice.\n" RESET_COLOR);
        }

        if(choice != 3) {
            printf(YELLOW_COLOR "\n\t\t\tPress any key to continue..." RESET_COLOR);
            getch();
        }

    } while(choice != 3);
}

void sendNotificationsAndReminders()
{
    int choice;
    do {
        system("CLS");
        printf(MAGENTA_COLOR "\n");
        printf("\t\t\t+---------------------------------------+\n");
        printf("\t\t\t|       Notifications & Reminders       |\n");
        printf("\t\t\t+---------------------------------------+\n\n" RESET_COLOR);
        printf(YELLOW_COLOR "\t1. Add Notification/Reminder\n");
        printf("\t\t\t\t2. View All Notifications\n");
        printf("\t\t\t\t3. Back to Menu\n" RESET_COLOR);

        printf(CYAN_COLOR "\t\t\t\tEnter choice: " RESET_COLOR);
        if(scanf("%d", &choice) != 1) {
            while(getchar() != '\n');
            choice = 0;
        }
        getchar();

        FILE *fp;
        struct notification note;

        switch(choice) {
            case 1:
                fp = fopen("notifications.txt", "a");
                if(!fp) {
                    printf(RED_COLOR "\n\t\t\tError opening file.\n" RESET_COLOR);
                    break;
                }
                printf(CYAN_COLOR "\t\t\t\tEnter notification message: " RESET_COLOR);
                fgets(note.message, sizeof(note.message), stdin);
                trimNewline(note.message);
                fwrite(&note, sizeof(struct notification), 1, fp);
                fclose(fp);
                printf(GREEN_COLOR "\n\t\t\tNotification saved successfully!\n" RESET_COLOR);
                write_log("Notification added");
                break;

            case 2:
                fp = fopen("notifications.txt", "r");
                if(!fp) {
                    printf(RED_COLOR "\nNo notifications found.\n" RESET_COLOR);
                    break;
                }
                printf(MAGENTA_COLOR "\n\t---<< Notification List >>---\n\n" RESET_COLOR);
                while(fread(&note, sizeof(struct notification), 1, fp)) {
                    printf(YELLOW_COLOR "\t- " RESET_COLOR "%s\n", note.message);
                }
                fclose(fp);
                break;

            case 3:
                break;

            default:
                printf(RED_COLOR "\n\t\t\tInvalid choice.\n" RESET_COLOR);
        }

        if(choice != 3) {
            printf(YELLOW_COLOR "\n\t\t\tPress any key to continue..." RESET_COLOR);
            getch();
        }

    } while(choice != 3);
}


void controlPatientRecordAccess()
{
    int choice;
    FILE *fp;
    struct accessControl ac;

    do {
        system("CLS");
        printf(MAGENTA_COLOR "\n");
        printf("\t\t\t+---------------------------------------+\n");
        printf("\t\t\t|     Control Patient Record Access     |\n");
        printf("\t\t\t+---------------------------------------+\n\n" RESET_COLOR);
        printf(YELLOW_COLOR "\t1. Set Access for a Role\n");
        printf("\t\t\t\t2. View Current Access Settings\n");
        printf("\t\t\t\t3. Back to Menu\n" RESET_COLOR);

        printf(CYAN_COLOR "\tEnter choice: " RESET_COLOR);
        if(scanf("%d", &choice) != 1) {
            while(getchar() != '\n');
            choice = 0;
        }
        getchar();

        switch(choice) {
            case 1:
                fp = fopen("access_control.txt", "a");
                if (!fp) {
                    printf(RED_COLOR "\n\t\t\tError opening file.\n" RESET_COLOR);
                    break;
                }

                printf(CYAN_COLOR "\t\t\t\tEnter role name (Admin/Doctor/Staff/Patient): " RESET_COLOR);
                scanf("%s", ac.role);

                printf(CYAN_COLOR "\t\t\t\tCan view patient records? (1=Yes, 0=No): " RESET_COLOR);
                scanf("%d", &ac.canView);

                printf(CYAN_COLOR "\t\t\t\tCan edit patient records? (1=Yes, 0=No): " RESET_COLOR);
                scanf("%d", &ac.canEdit);
                getchar();

                fwrite(&ac, sizeof(struct accessControl), 1, fp);
                fclose(fp);
                printf(GREEN_COLOR "\n\t\t\tAccess settings saved successfully!\n" RESET_COLOR);
                write_log("Access control settings updated");
                break;

            case 2:
                fp = fopen("access_control.txt", "r");
                if (!fp) {
                    printf(RED_COLOR "\n\t\t\tNo access settings found.\n" RESET_COLOR);
                    break;
                }

                printf(MAGENTA_COLOR "\n\t\t\t\t---<< Current Access Settings >>---\n\n" RESET_COLOR);
                while(fread(&ac, sizeof(struct accessControl), 1, fp)) {
                    printf(YELLOW_COLOR "\tRole: " RESET_COLOR "%s | "
                           YELLOW_COLOR "View: " RESET_COLOR "%s | "
                           YELLOW_COLOR "Edit: " RESET_COLOR "%s\n",
                           ac.role,
                           ac.canView ? "Yes" : "No",
                           ac.canEdit ? "Yes" : "No");
                }
                fclose(fp);
                break;

            case 3:
                break;

            default:
                printf(RED_COLOR "\n\t\t\tInvalid choice.\n" RESET_COLOR);
        }

        if(choice != 3) {
            printf(YELLOW_COLOR "\n\t\t\tPress any key to continue..." RESET_COLOR);
            getch();
        }

    } while(choice != 3);
}

void integrateEmergencyContact()
{
    int choice;
    FILE *fp;
    struct emergencyContact ec;

    do {
        system("CLS");
        printf(MAGENTA_COLOR "\n");
        printf("\t\t\t+---------------------------------------+\n");
        printf("\t\t\t|       Emergency Contact Management    |\n");
        printf("\t\t\t+---------------------------------------+\n\n" RESET_COLOR);
        printf(YELLOW_COLOR "\t1. Add Emergency Contact\n");
        printf("\t\t\t\t2. View Emergency Contacts\n");
        printf("\t\t\t\t3. Back to Menu\n" RESET_COLOR);

        printf(CYAN_COLOR "\t\t\t\tEnter choice: " RESET_COLOR);
        if(scanf("%d", &choice) != 1) {
            while(getchar() != '\n');
            choice = 0;
        }
        getchar();

        switch(choice) {
            case 1:
                fp = fopen("emergency_contacts.txt", "a");
                if(!fp) {
                    printf(RED_COLOR "\n\t\t\tError opening file.\n" RESET_COLOR);
                    break;
                }

                printf(CYAN_COLOR "\t\t\t\tEnter patient name: " RESET_COLOR);
                fgets(ec.patientName, sizeof(ec.patientName), stdin);
                trimNewline(ec.patientName);

                printf(CYAN_COLOR "\t\t\t\tEnter emergency contact name: " RESET_COLOR);
                fgets(ec.contactName, sizeof(ec.contactName), stdin);
                trimNewline(ec.contactName);

                printf(CYAN_COLOR "\t\t\t\tEnter relationship (e.g., Father, Sister): " RESET_COLOR);
                fgets(ec.relationship, sizeof(ec.relationship), stdin);
                trimNewline(ec.relationship);

                printf(CYAN_COLOR "\t\t\t\tEnter contact phone number: " RESET_COLOR);
                fgets(ec.phone, sizeof(ec.phone), stdin);
                trimNewline(ec.phone);

                fwrite(&ec, sizeof(struct emergencyContact), 1, fp);
                fclose(fp);

                printf(GREEN_COLOR "\n\t\t\tEmergency contact saved successfully!\n" RESET_COLOR);
                write_log("Emergency contact added");
                break;

            case 2:
                fp = fopen("emergency_contacts.txt", "r");
                if(!fp) {
                    printf(RED_COLOR "\n\t\t\tNo emergency contacts found.\n" RESET_COLOR);
                    break;
                }

                printf(MAGENTA_COLOR "\n\t\t\t\t---<< Emergency Contact List >>---\n\n" RESET_COLOR);
                while(fread(&ec, sizeof(struct emergencyContact), 1, fp)) {
                    printf(YELLOW_COLOR "\t\t\t\tPatient: " RESET_COLOR "%s | "
                           YELLOW_COLOR "Name: " RESET_COLOR "%s | "
                           YELLOW_COLOR "Relation: " RESET_COLOR "%s | "
                           YELLOW_COLOR "Phone: " RESET_COLOR "%s\n",
                           ec.patientName, ec.contactName, ec.relationship, ec.phone);
                }
                fclose(fp);
                break;

            case 3:
                break;

            default:
                printf(RED_COLOR "\n\t\t\tInvalid choice.\n" RESET_COLOR);
        }

        if(choice != 3) {
            printf(YELLOW_COLOR "\n\t\t\tPress any key to continue..." RESET_COLOR);
            getch();
        }

    } while(choice != 3);
}

void saveLanguage()
 {
    FILE *f = fopen("language.cfg", "w");
    if (!f) return;
    fprintf(f, "%s\n", currentLanguage);
    fclose(f);
}

void loadLanguage()
 {
    FILE *f = fopen("language.cfg", "r");
    if (!f) return;
    if (fgets(currentLanguage, sizeof(currentLanguage), f) != NULL)
{
        currentLanguage[strcspn(currentLanguage, "\r\n")] = 0;
    }
    fclose(f);
}
const char* t(const char* key)
{
    static char unknown[64];
    if (strcmp(currentLanguage, "English") == 0) {
        if (strcmp(key, "welcome") == 0)
        return "WELCOME TO";
        if (strcmp(key, "press_any") == 0)
         return "Press Any Key To Continue...";
        if (strcmp(key, "title") == 0)
         return "HEALTHCARE MANAGEMENT SYSTEM";
        if (strcmp(key, "registration") == 0)
         return "Registration";
        if (strcmp(key, "login") == 0)
         return "Login";
        if (strcmp(key, "logout") == 0)
        return "Logout";
        if (strcmp(key, "invalid_choice") == 0)
         return "Invalid choice. Please try again.";
        if (strcmp(key, "language_changed") == 0)
         return "Language updated successfully.";
        return "UNKNOWN";
    }
    if (strcmp(currentLanguage, "Bangla") == 0) {
        if (strcmp(key, "welcome") == 0)
        return "স্বাগতম";
        if (strcmp(key, "press_any") == 0)
         return "চালিয়ে যেতে যে কোনো কী চাপুন...";
        if (strcmp(key, "title") == 0)
         return "স্বাস্থ্য ব্যবস্থাপনা সিস্টেম";
        if (strcmp(key, "registration") == 0)
         return "নিবন্ধন";
        if (strcmp(key, "login") == 0)
         return "লগইন";
        if (strcmp(key, "logout") == 0)
         return "লগআউট";
        if (strcmp(key, "invalid_choice") == 0)
         return "ভুল পছন্দ। অনুগ্রহ করে আবার চেষ্টা করুন।";
        if (strcmp(key, "language_changed") == 0)
        return "ভাষা সফলভাবে পরিবর্তন করা হয়েছে।";
        return "অজানা";
    }
    snprintf(unknown, sizeof(unknown), "[%s]", key);
    return unknown;
}

void enableMultiLanguageSupport()
{
    int choice = 0;
    system("CLS");
    printf(MAGENTA_COLOR "\n");
    printf("\t\t\t+---------------------------------------+\n");
    printf("\t\t\t|       Multi-Language Support          |\n");
    printf("\t\t\t+---------------------------------------+\n\n" RESET_COLOR);

    printf(YELLOW_COLOR "\t\t\t\tCurrent language: " RESET_COLOR "%s\n\n", currentLanguage);
    printf(YELLOW_COLOR "\t\t\t\tChoose language / ভাষা বেছে নিন:\n" RESET_COLOR);
    printf("\t\t\t\t1. English\n");
    printf("\t\t\t\t2. Bangla (বাংলা)\n");
    printf("\t\t\t\t3. Cancel / বাতিল\n");

    printf(CYAN_COLOR "\t\t\t\tEnter choice: " RESET_COLOR);
    if (scanf("%d", &choice) != 1) {
        int c;
        while ((c = getchar()) != '\n' && c != EOF) {}
        printf(RED_COLOR "\n%s\n" RESET_COLOR, t("invalid_choice"));
        return;
    }
    getchar();

    if (choice == 1) {
        strcpy(currentLanguage, "English");
        saveLanguage();
        printf(GREEN_COLOR "\n%s\n" RESET_COLOR, t("language_changed"));
    } else if (choice == 2) {
        strcpy(currentLanguage, "Bangla");
        saveLanguage();
        printf(GREEN_COLOR "\n%s\n" RESET_COLOR, t("language_changed"));
    } else {
        printf(YELLOW_COLOR "\nOperation cancelled.\n" RESET_COLOR);
    }

    printf(YELLOW_COLOR "\n%s\n" RESET_COLOR, t("press_any"));
    getch();
    system("CLS");
}

void write_log(const char* log_message)
{
    FILE* log_file = fopen("system_log.txt", "a");
    if (log_file != NULL) {
        time_t t = time(NULL);
        struct tm* tm_info = localtime(&t);
        char timestamp[64];
        strftime(timestamp, sizeof(timestamp), "[%Y-%m-%d %H:%M:%S]", tm_info);
        fprintf(log_file, "%s %s\n", timestamp, log_message);
        fclose(log_file);
    }
}

void clear_screen_and_pause()
{
    printf(YELLOW_COLOR "\n\t\t\tPress any key to continue..." RESET_COLOR);
    getch();
    system("CLS");
}

void get_today(char out[20])
 {
    time_t t = time(NULL);
    struct tm tm = *localtime(&t);
    sprintf(out, "%04d-%02d-%02d", tm.tm_year + 1900, tm.tm_mon + 1, tm.tm_mday);
}
void chatWithDoctor(char* patient_username)
{
    while (1) {
        system("CLS");
        printf(MAGENTA_COLOR "\n");
        printf("\t\t\t+---------------------------------------+\n");
        printf("\t\t\t|       Chat With Doctor (Patient: %s)       |\n", patient_username);
        printf("\t\t\t+---------------------------------------+\n\n" RESET_COLOR);

        int choice;
        printf(YELLOW_COLOR "\t0. Back to Main Menu\n");
        printf("\t\t\t\1. Send Message to Doctor\n");
        printf("\t\t\t\2. View Conversation with a Doctor\n" RESET_COLOR);
        printf(CYAN_COLOR "\t\t\t\Enter choice: " RESET_COLOR);
        if (scanf("%d", &choice) != 1) {
            while (getchar() != '\n');
            choice = -1;
        }
        getchar();

        if (choice == 0)
            return;

        FILE *fp;
        struct chat_message m;
        char doctor_username[50];

        if (choice == 1) {
            printf(CYAN_COLOR "\t\t\tEnter Doctor Username: " RESET_COLOR);
            fgets(doctor_username, sizeof(doctor_username), stdin);
            trimNewline(doctor_username);

            printf(CYAN_COLOR "\t\t\tEnter message: " RESET_COLOR);
            fgets(m.text, sizeof(m.text), stdin);
            trimNewline(m.text);

            strcpy(m.fromUser, patient_username);
            strcpy(m.toUser, doctor_username);
            get_today(m.timestamp);

            fp = fopen("messages.txt", "a");
            if (!fp) {
                printf(RED_COLOR "\n\t\tError opening messages file.\n" RESET_COLOR);
                return;
            }
            fwrite(&m, sizeof(struct chat_message), 1, fp);
            fclose(fp);

            printf(GREEN_COLOR "\n\t\tMessage sent to %s.\n" RESET_COLOR, doctor_username);
            write_log("Patient sent chat message to doctor");
        }
        else if (choice == 2) {
            printf(CYAN_COLOR "\t\t\tEnter Doctor Username to view conversation: " RESET_COLOR);
            fgets(doctor_username, sizeof(doctor_username), stdin);
            trimNewline(doctor_username);

            fp = fopen("messages.txt", "r");
            if (!fp) {
                printf(RED_COLOR "\n\t\tNo messages yet.\n" RESET_COLOR);
                printf(YELLOW_COLOR "\n\t\tPress any key to continue..." RESET_COLOR);
                getch();
                continue;
            }

            printf(MAGENTA_COLOR "\n\t\t\t--- Conversation %s <-> %s ---\n\n" RESET_COLOR, patient_username, doctor_username);
            while (fread(&m, sizeof(struct chat_message), 1, fp)) {
                if ((strcmp(m.fromUser, patient_username) == 0 && strcmp(m.toUser, doctor_username) == 0) ||
                    (strcmp(m.fromUser, doctor_username) == 0 && strcmp(m.toUser, patient_username) == 0)) {
                    printf(YELLOW_COLOR "[%s] " RESET_COLOR "%s -> %s: %s\n", m.timestamp, m.fromUser, m.toUser, m.text);
                }
            }
            fclose(fp);
            write_log("Patient viewed chat conversation");
        }
        else {
            printf(RED_COLOR "\n\t\tInvalid choice.\n" RESET_COLOR);
        }

        printf(YELLOW_COLOR "\n\t\tPress any key to continue..." RESET_COLOR);
        getch();
    }
}


void chatWithPatient(char* doctor_username)
{
    while (1) {
        system("CLS");
        printf(MAGENTA_COLOR "\n");
        printf("\t\t\t+---------------------------------------+\n");
        printf("\t\t\t|       Chat With Patient (Doctor: %s)       |\n", doctor_username);
        printf("\t\t\t+---------------------------------------+\n\n" RESET_COLOR);

        int choice;
        printf(YELLOW_COLOR "\t0. Back to Main Menu\n");
        printf("\t\t\t\1. Reply to a Patient\n");
        printf("\t\t\t\2. View Conversation with a Patient\n" RESET_COLOR);

        printf(CYAN_COLOR "\tEnter choice: " RESET_COLOR);
        if (scanf("%d", &choice) != 1) {
            while (getchar() != '\n');
            choice = -1;
        }
        getchar();

        if (choice == 0)
            return;

        FILE *fp;
        struct chat_message m;
        char patient_username[50];

        if (choice == 1) {
            printf(CYAN_COLOR "\t\t\tEnter Patient Username: " RESET_COLOR);
            fgets(patient_username, sizeof(patient_username), stdin);
            trimNewline(patient_username);

            printf(CYAN_COLOR "\t\t\tEnter message: " RESET_COLOR);
            fgets(m.text, sizeof(m.text), stdin);
            trimNewline(m.text);

            strcpy(m.fromUser, doctor_username);
            strcpy(m.toUser, patient_username);
            get_today(m.timestamp);

            fp = fopen("messages.txt", "a");
            if (!fp) {
                printf(RED_COLOR "\n\t\tError opening messages file.\n" RESET_COLOR);
                return;
            }
            fwrite(&m, sizeof(struct chat_message), 1, fp);
            fclose(fp);

            printf(GREEN_COLOR "\nReply sent to %s.\n" RESET_COLOR, patient_username);
            write_log("Doctor sent chat message to patient");
        }
        else if (choice == 2) {
            printf(CYAN_COLOR "\t\t\tEnter Patient Username to view conversation: " RESET_COLOR);
            fgets(patient_username, sizeof(patient_username), stdin);
            trimNewline(patient_username);

            fp = fopen("messages.txt", "r");
            if (!fp) {
                printf(RED_COLOR "\n\t\tNo messages yet.\n" RESET_COLOR);
                printf(YELLOW_COLOR "\n\t\tPress any key to continue..." RESET_COLOR);
                getch();
                continue;
            }

            printf(MAGENTA_COLOR "\n\t\t\t--- Conversation %s <-> %s ---\n\n" RESET_COLOR, doctor_username, patient_username);
            while (fread(&m, sizeof(struct chat_message), 1, fp)) {
                if ((strcmp(m.fromUser, doctor_username) == 0 && strcmp(m.toUser, patient_username) == 0) ||
                    (strcmp(m.fromUser, patient_username) == 0 && strcmp(m.toUser, doctor_username) == 0)) {
                    printf(YELLOW_COLOR "[%s] " RESET_COLOR "%s -> %s: %s\n", m.timestamp, m.fromUser, m.toUser, m.text);
                }
            }
            fclose(fp);
            write_log("Doctor viewed chat conversation");
        }
        else {
            printf(RED_COLOR "\n\t\tInvalid choice.\n" RESET_COLOR);
        }

        printf(YELLOW_COLOR "\n\t\tP ress any key to continue..." RESET_COLOR);
        getch();
    }
}

void viewScheduling()
{
    while (1) {
        struct appointment appt;
        FILE *fp;
        int found = 0;

        system("CLS");
        printf(MAGENTA_COLOR "\n");
        printf("\t\t\t+---------------------------------------+\n");
        printf("\t\t\t|     View All Scheduled Appointments   |\n");
        printf("\t\t\t+---------------------------------------+\n\n" RESET_COLOR);

        printf(YELLOW_COLOR "\t0. Back to Main Menu\n\n" RESET_COLOR);

        fp = fopen("appointments.txt", "r");
        if (!fp) {
            printf(RED_COLOR "\nNo appointments found.\n" RESET_COLOR);
            printf(YELLOW_COLOR "\nPress any key to return..." RESET_COLOR);
            getch();
            return;
        }

        while (fread(&appt, sizeof(struct appointment), 1, fp)) {
            printf(CYAN_COLOR "Patient: " RESET_COLOR "%s\n", appt.patient_username);
            printf(CYAN_COLOR "Doctor: " RESET_COLOR "%s\n", appt.doctor_name);
            printf(CYAN_COLOR "Date: " RESET_COLOR "%s\n", appt.date);
            printf(CYAN_COLOR "Time: " RESET_COLOR "%s\n", appt.time);
            printf(YELLOW_COLOR "-----------------------------\n" RESET_COLOR);
            found = 1;
        }
        fclose(fp);

        if (!found) {
            printf(RED_COLOR "\nNo scheduled appointments found.\n" RESET_COLOR);
        }

        printf(YELLOW_COLOR "\nPress any key to return to main menu..." RESET_COLOR);
        getch();
        return;
    }
}


void onlinePayment(char* username)
{
    while (1) {
        system("CLS");
        printf(MAGENTA_COLOR "\n");
        printf("\t\t\t+---------------------------------------+\n");
        printf("\t\t\t|       Online Payment (User: %s)      |\n", username);
        printf("\t\t\t+---------------------------------------+\n\n" RESET_COLOR);

        printf(YELLOW_COLOR "\t\t\t 0. Back to Main Menu\n" RESET_COLOR);

        char service[100];
        float amount;
        int paymentChoice;
        char accountNumber[30] = "";
        char transactionId[30] = "";

        printf(CYAN_COLOR "\t\t\tEnter the service name: " RESET_COLOR);
        fgets(service, sizeof(service), stdin);
        trimNewline(service);
        if (strcmp(service, "0") == 0)
            return;

        printf(CYAN_COLOR "\t\t\tEnter amount to pay: " RESET_COLOR);
        if (scanf("%f", &amount) != 1) {
            while (getchar() != '\n');
            printf(RED_COLOR "\n\t\tInvalid amount. Try again.\n" RESET_COLOR);
            getch();
            continue;
        }
        getchar();

        printf(YELLOW_COLOR "\n\t\t\t\tChoose Payment Method:\n");
        printf("\t\t\t\t1. Bkash\n\t2. Nagad\n\t3. Rocket\n\t4. Debit/Credit Card\n");
        printf("\t\t\t\t0. Back to Main Menu\n" RESET_COLOR);
        printf(CYAN_COLOR "\t\t\t\tEnter choice: " RESET_COLOR);
        if (scanf("%d", &paymentChoice) != 1) {
            while (getchar() != '\n');
            printf(RED_COLOR "\n\t\t\t\tInvalid choice. Try again.\n" RESET_COLOR);
            getch();
            continue;
        }
        getchar();
        if (paymentChoice == 0)
            return;

        switch(paymentChoice)
        {
            case 1:
                printf(CYAN_COLOR "\t\t\t\tEnter Bkash Account Number: " RESET_COLOR);
                fgets(accountNumber, sizeof(accountNumber), stdin);
                trimNewline(accountNumber);
                printf(CYAN_COLOR "\t\t\t\tEnter Bkash Transaction ID: " RESET_COLOR);
                fgets(transactionId, sizeof(transactionId), stdin);
                trimNewline(transactionId);
                break;

            case 2:
                printf(CYAN_COLOR "\t\t\t\tEnter Nagad Account Number: " RESET_COLOR);
                fgets(accountNumber, sizeof(accountNumber), stdin);
                trimNewline(accountNumber);
                printf(CYAN_COLOR "\t\t\t\tEnter Nagad Transaction ID: " RESET_COLOR);
                fgets(transactionId, sizeof(transactionId), stdin);
                trimNewline(transactionId);
                break;

            case 3:
                printf(CYAN_COLOR "\t\t\t\tEnter Rocket Account Number: " RESET_COLOR);
                fgets(accountNumber, sizeof(accountNumber), stdin);
                trimNewline(accountNumber);
                printf(CYAN_COLOR "\t\t\tEnter Rocket Transaction ID: " RESET_COLOR);
                fgets(transactionId, sizeof(transactionId), stdin);
                trimNewline(transactionId);
                break;

            case 4:
            {
                char cardNumber[20], expiryDate[10], cvv[5];
                printf(CYAN_COLOR "\t\t\t\tEnter Card Number (16 digits): " RESET_COLOR);
                fgets(cardNumber, sizeof(cardNumber), stdin);
                trimNewline(cardNumber);
                printf(CYAN_COLOR "\t\t\t\tEnter Expiry Date (MM/YY): " RESET_COLOR);
                fgets(expiryDate, sizeof(expiryDate), stdin);
                trimNewline(expiryDate);
                printf(CYAN_COLOR "\t\t\t\tEnter CVV (3 digits): " RESET_COLOR);
                fgets(cvv, sizeof(cvv), stdin);
                trimNewline(cvv);

                strcpy(accountNumber, cardNumber);
                strcpy(transactionId, "CARD-PAYMENT");
                break;
            }

            default:
                printf(RED_COLOR "\n\t\t\tInvalid payment choice.\n" RESET_COLOR);
                getch();
                continue;
        }

        FILE *file = fopen("payments.txt", "a");
        if (!file) {
            printf(RED_COLOR "\n\t\t\tError recording payment.\n" RESET_COLOR);
            getch();
            return;
        }

        time_t t = time(NULL);
        struct tm tm = *localtime(&t);

        fprintf(file, "%s | %s | %.2f | Method: %d | Account: %s | TxnID: %s | Date: %02d-%02d-%d %02d:%02d:%02d\n",
            username, service, amount, paymentChoice, accountNumber, transactionId,
            tm.tm_mday, tm.tm_mon + 1, tm.tm_year + 1900,
            tm.tm_hour, tm.tm_min, tm.tm_sec);

        fclose(file);

        printf(GREEN_COLOR "\n\t\t\tPayment of %.2f for '%s' completed successfully.\n" RESET_COLOR, amount, service);
        write_log("Online payment processed");

        printf(YELLOW_COLOR "\n\t\t\tPress any key to return to the main menu..." RESET_COLOR);
        getch();
        return;
    }
}
