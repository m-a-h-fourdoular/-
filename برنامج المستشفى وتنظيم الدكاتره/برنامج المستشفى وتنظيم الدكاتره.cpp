// برنامج المستشفى وتنظيم الدكاتره.cpp : This file contains the 'main' function. Program execution begins and ends there.
//

#include <iostream>
#include <string>
#include <limits>
#include <iomanip>//لمسح البافر قبل قيت لاين لانها تقرا سطر كامل فارغ قبل ما تسمح بادخال البيانات فتعتبر الفراغ ذاك هو البيانات المدخله  فنصيحه اما تستخدم ساين لكل البرنامج او قيت لاين لكل البرنامج عشان تتجنب مثل هذي الاشياء ...او عادي خلطهم بس استخدم ايجنوري قبل القيت لاين


using namespace std;
class hospital 
{
private:
    struct the_new_doctor_md
    {
        string name = "";//اسم الدكتور
        string CV = "";//السيفي حق الدكتور
        string specialclinic = "";//هل يمتلك عياده خاصه وموقعها
        string thedaycoming = "";//الايام الاسبوعيه والشهريه التي يتواجد فيها
        string timesofpresence = "";//اوقات التواجد مثل العصريه او الصباح والوقت
        string targetgroup = "";//فئه الناس المريضه و المستهدفه
        int price = 0;//سعر الدخوليه

    };
    struct the_new_doctor_op
    {
        string name = "";//اسم الدكتور
        string CV = "";//السيفي حق الدكتور
        string in_another_place_he_work = "";//هل يمتلك عياده خاصه وموقعها
        string thedaycoming = "";//الايام الاسبوعيه والشهريه التي يتواجد فيها
        string timesofpresence = "";//اوقات التواجد مثل العصريه او الصباح والوقت
        string targetgroup = "";//فئه الناس المريضه و المستهدفه
        int price = 0;//سعر الدخوليه

    };
    struct new_machin
    {
        string machins_name = "";//اسم الاله 
        string abilite_of_machin = "";//قدراتها وما تعمله
        string user_machin_name = "";//اسم الشخص الذي يمسك الاله 
        string user_cv = "";//السيفي حقه
        string work_day_time = "";//اوقات التواجد من الايام
        string times_of_presence = "";//اوقات التواجد من والوقت 
        string durandtem = "";//هل هذه الاله دائمه او مؤقت وجودها في المستشفى
         string notice_about_the_machin = "";//ملاحظات حول الاله نفسها
        int price_the_machin = 0;//سعر الدخوليه
       

    };
    struct theolddoctors_mohammed_md
    {
        string name = "mohamed aedeed hassan";
            string CV = "American studies, specializing in internal medicine and general medicine, three years of experience, holding a bachelor's degree in psychiatry.";
            string specialclinic = "There is no private clinic.";
            string thedaycoming = "Saturday, Sunday, Monday, Wednesday, Thursday.\nRamadan: Sunday, Monday, Tuesday, Thursday.\nHolidays: Open";
            string timesofpresence = "Morning: 7:00 to 12:00AM.\n Evening: 6:00 to 9:00PM.";
            string targetgroup = "Internal medicine, mental illnesses, and general medicine.";
            int price = 2000;


    };
    struct theolddoctors_slaiman_md
    {

        string name = "slaiman sleeh morad.";//اسم الدكتور
        string CV = "Graduate specializing in spinal cord and vertebral diseases, internationally recognized Italian certificate, Bachelor's degree in mental and skull diseases.";//السيفي حق الدكتور
        string specialclinic = "A private clinic in the Al-Sahila area, next to Al-Nour Mosque.";//هل يمتلك عياده خاصه وموقعها
        string thedaycoming = "Sunday, Monday, Wednesday, Friday.\nRamadan: Monday, Wednesday, Thursday.\nHolidays: No work.";//الايام الاسبوعيه والشهريه التي يتواجد فيها
        string timesofpresence = "Morning: Does not work.\nEvening: 5:00 to 9:00 PM.";//اوقات التواجد مثل العصريه او الصباح والوقت
        string targetgroup = "Spinal cord diseases, back vertebrae problems, skull problems and neck diseases.";//فئه الناس المريضه و المستهدفه
        int price = 2500;





    };
    struct theolddoctors_rayed_md
    {

        string name = "rayed mostafa saeed.";//اسم الدكتور
        string CV = "chronic illnesses. Holds a Bachelor's degree in Medicine and Surgery from \"Middle East University\" in [Year of Graduation], with specialized training in General Medicine from \"Medical Care Hospital\". Extensive experience in treating illnesses such as respiratory infections, gastrointestinal disorders, skin conditions, and handling emergency cases. Provides comprehensive medical consultations and manages chronic conditions like diabetes and hypertension.";//السيفي حق الدكتور
        string specialclinic = "There is no private clinic.";//هل يمتلك عياده خاصه وموقعها
        string thedaycoming = "all week.\nRamadan: Sunday, Monday, Wendesday, Thirsday, Frayday.\nHolidays: No work.";//الايام الاسبوعيه والشهريه التي يتواجد فيها
        string timesofpresence = "Morning: 7:00 to 11:00.\nEvening: 3:00 to 9:00 PM.";//اوقات التواجد مثل العصريه او الصباح والوقت
        string targetgroup = "The goal is to offer holistic healthcare with a focus on prevention and appropriate treatment for every patient.";//فئه الناس المريضه و المستهدفه
        int price = 2000;

    };
    struct theolddoctors_radiy_am
    {
        string name = "radiy reaad ahmad.";//اسم الدكتور
        string CV = "A General Surgeon specializing in both major and minor surgeries. Holds a Bachelor's degree in Medicine and Surgery from \"Flowers University\" in [Year of Graduation], and specialized in General Surgery, receiving hands-on and theoretical training in various departments. Experienced in performing major surgeries such as tumor removals and bowel surgery, as well as minor surgeries like cyst removal and cosmetic stitching.";//السيفي حق الدكتور
        string in_another_place_he_work = "[Satarday ,Tuesday] in -ALSHIFA HOSPITAL-.";//هل يعمل في مكان اخر واين ومتى
        string thedaycoming = "Sunday, Monday, Wedesday.\nRamadan:Sunday Monday ,Wendesday.";//الايام الاسبوعيه والشهريه التي يتواجد فيها
        string timesofpresence = "Morning: Not working.\nEvening: 4:00 to 9:00.\t[DR. is called in emergency situations].";//اوقات التواجد مثل العصريه او الصباح والوقت
        string targetgroup = "tumor removals and bowel surgery -- cyst removal and cosmetic stitching.";

    };
    struct theolddoctors_qaseem_am
    {
        string name = "qaseem mohammed AL saood";//اسم الدكتور
        string CV = "A Neurosurgeon specializing in brain and nervous system surgeries. Holds a Bachelor's degree in Medicine and Surgery from \"Great East University\" in [Year of Graduation], with specialty training in Neurosurgery. Experienced in performing major surgeries such as brain tumor removal and spinal surgeries, as well as minor surgeries like treating nerve cysts.";//السيفي حق الدكتور
        string in_another_place_he_work = "[Wedesday ,Thirsday] in -ALNASRY HOSPITAL-.";//هل يعمل في مكان اخر واين ومتى
        string thedaycoming = "Satarday, Monday.\nRamadan:Satarday, Monday.";//الايام الاسبوعيه والشهريه التي يتواجد فيها
        string timesofpresence = "Morning: 9:00 to 11:00.\nEvening: 6:00 to 9:00.\t[DR. is called in emergency situations].";//اوقات التواجد مثل العصريه او الصباح والوقت
        string targetgroup = "specializing brain and nervous system surgeries -- brain tumor removal and spinal surgeries.";

    };
    struct theolddoctors_faisal_am
    {
        string name = "faisal ammar alshareef";//اسم الدكتور
        string CV = "An Orthopedic Surgeon specializing in bone and joint surgeries. Holds a Bachelor's degree in Medicine and Surgery from \"Capital University\" in [Year of Graduation], with specialty training in Orthopedic Surgery. Extensive experience in performing major surgeries such as joint replacements and large fracture surgeries, as well as minor surgeries like arthroscopy and treating bone sprains.";//السيفي حق الدكتور
        string in_another_place_he_work = "[Satarday, Sunday, Wedesday] in -ALMOKALA HOSPITAL-.";//هل يعمل في مكان اخر واين ومتى
        string thedaycoming = "Monday.\nRamadan:Monday, Thirsday.";//الايام الاسبوعيه والشهريه التي يتواجد فيها
        string timesofpresence = "Morning: 9:00 to 11:00.\nEvening: Not working.\t[DR. is called in emergency situations].";//اوقات التواجد مثل العصريه او الصباح والوقت
        string targetgroup = "Surgeon specializing in bone and joint surgeries -- Surgeon specializing in bone and joint surgeries.";

    };
    struct machin_CT
    {
        string machins_name = "CT Scan Machine";
        string abilite_of_machin = "Used for detailed body imaging and diagnosis.";
        string user_machin_name = "Ahmed abdoulah hassan.";
        string user_cv = "Certified radiology technician with over six years of hospital experience in CT scan operation, patient preparation, image accuracy, safety procedures, and daily medical reporting.";
        string work_day_time = "Saturday, Monday, Thursday.\nRamadan: Sunday, Tuesday, Thursday.";
        string times_of_presence = "Morning: 9:00 to 2:00.";
        string notice_about_the_machin = "Needs regular maintenance and calibration.";
        string durandtem = "Permanent.";
        int price_the_machin = 3000;
    };
    struct machin_XRAY
    {
        string machins_name = "X-Ray Machine";
        string abilite_of_machin = "Used to detect bone fractures and chest diseases.";
        string user_machin_name = "Fadel aedeed hassan.";
        string user_cv = "Professional X-ray technician with strong knowledge in imaging techniques, radiation safety, patient positioning, emergency cases handling, and accurate diagnostic support inside hospitals.";
        string work_day_time = "Saturday, frayday.\nRamadan: Sunday, Thursday.";
        string times_of_presence = "Morning: 8:00 to 1:00.";
        string notice_about_the_machin = "Radiation safety rules must be followed.";
        string durandtem = "Permanent.";
        int price_the_machin = 1500;
    };
    struct machin_US
    {
        string machins_name = "Ultrasound Machine";
        string abilite_of_machin = "Used for pregnancy and abdominal examinations.";
        string user_machin_name = "Mohammad musain mosofr.";
        string user_cv = "Experienced ultrasound technician skilled in pregnancy scans, abdominal diagnosis, patient comfort care, medical reporting, teamwork with doctors, and maintaining device accuracy.";
        string work_day_time = "Monday, Wednesday, Thursday.\nRamadan: Sunday, Thursday.";
        string times_of_presence = "Evening: 4:00 to 8:00.";
        string notice_about_the_machin = "Safe and painless for patients.";
        string durandtem = "Permanent.";
        int price_the_machin = 2000;
    };
    struct machin_ECG
    {
        string machins_name = "ECG Machine";
        string abilite_of_machin = "Used to measure heart activity.";
        string user_machin_name = "Khamees sabree mhesoon.";
        string user_cv = "Heart diagnostic technician with experience in ECG testing, patient monitoring, accurate signal reading, equipment setup, medical documentation, and coordination with cardiology doctors.";
        string work_day_time = "Saturday, Tuesday, Wednesday, Thursday.\nRamadan: Sunday, Monday, Tuesday.";
        string times_of_presence = "Morning: 10:00 to 1:00.";
        string notice_about_the_machin = "Used only under medical supervision.";
        string durandtem = "Temporary.";
        int price_the_machin = 1000;
    };


struct about_the_hospital
{
    string manigar_name = "Sadig Omar Sideeg."; // اسم المدير
    string manigar_CV ="Sadig Omar Sideeg is an experienced hospital manager with strong leadership skills, extensive knowledge in healthcare administration, strategic planning, staff management, quality control, and long-term development of medical institutions.";
    string hospital_name = "AL NOOR SPECIALIZED HOSPITAL"; // اسم المستشفى (CAPITAL LETTERS)
    string hospital_history ="Al Noor Specialized Hospital was established in 2008 to provide high-quality medical services to the community. Since its foundation, the hospital has obtained several national and international healthcare certifications, expanded its departments, adopted modern medical technologies, and built a strong reputation for patient care, safety standards, and professional medical staff.";
};


struct reserve_mohammed_md
{
    string name_reserve = "";
    string doctor_name = "";
    string the_day = "";
    string morning_evening = "";
    int the_enter_passowrd = 0;
    int reserve_num = 0;

};
struct reserve_slaiman_md
{
    string name_reserve = "";
    string doctor_name = "";
    string the_day = "";
    string morning_evening = "";
    int the_enter_passowrd = 0;
    int reserve_num = 0;
};
struct reserve_rayed_md
{
    string name_reserve = "";
    string doctor_name = "";
    string the_day = "";
    string morning_evening = "";
    int the_enter_passowrd = 0;
    int reserve_num = 0;
};
struct reserve_radiy_am
{
    string name_reserve = "";
    string doctor_name = "";
    string the_day = "";
    string morning_evening = "";
    int the_enter_passowrd = 0;
    int reserve_num = 0;
};
struct reserve_qaseem_am
{
    string name_reserve = "";
    string doctor_name = "";
    string the_day = "";
    string morning_evening = "";
    int the_enter_passowrd = 0;
    int reserve_num = 0;
};
struct reserve_faisal_am
{
    string name_reserve = "";
    string doctor_name = "";
    string the_day = "";
    string morning_evening = "";
    int the_enter_passowrd = 0;
    int reserve_num = 0;
};

struct reserve_machine_ct
{
    string name_reserve = "";
    string machine_name = "";
    string user_name = "Ahmed abdoulah hassan.";
    string the_day = "";
    string morning_evening = "";
    int the_enter_passowrd = 0;
    int reserve_num = 0;

};
struct reserve_machine_XRAY
{
    string name_reserve = "";
    string machine_name = "";
    string user_name = "Fadel aedeed hassan.";
    string the_day = "";
    string morning_evening = "";
    int the_enter_passowrd = 0;
    int reserve_num = 0;

};
struct reserve_machine_US
{
    string name_reserve = "";
    string machine_name = "";
    string user_name = "Mohammad musain mosofr.";
    string the_day = "";
    string morning_evening = "";
    int the_enter_passowrd = 0;
    int reserve_num = 0;

};
struct reserve_machine_ECG
{
    string name_reserve = "";
    string machine_name = "";
    string user_name = "Khamees sabree mhesoon.";
    string the_day = "";
    string morning_evening = "";
    int the_enter_passowrd = 0;
    int reserve_num = 0;

};

void satarday() const
{
    cout << "SATARDAY: " << setw(12) << "[sa].\n";
}
void SUNDAY() const
{
    cout << "SUNDAY:   " << setw(12) << "[su].\n";
}
void MONDAY() const
{
    cout << "MONDAY:   " << setw(12) << "[mo].\n";
}
void TUESDAY() const
{
    cout << "TUESDAY:  " << setw(12) << "[tu].\n";
}
void WEDNESDAY() const
{
    cout << "WEDNESDAY:" << setw(12) << "[we].\n";
}
void THIRSDAY() const
{
    cout << "THIRSDAY: " << setw(12) << "[th].\n";
}
void FRIDAY() const
{
    cout << "FRIDAY:   " << setw(12) << "[fr].\n";
}

int reserve_num_mohammed = 0;
int reserve_num_slaiman = 0;
int reserve_num_rayed = 0;
int reserve_num_radiy = 0;
int reserve_num_qaseem = 0;
int reserve_num_faisal = 0;

int intreserve_num_ct = 0;
int intreserve_num_XRAY = 0;
int intreserve_num_US = 0;
int intreserve_num_ECG = 0;



int number_of_doctors_reservation = 0;
int number_of_machine_reservation = 0;


public:

    int new_md_num = 0;
    int new_op_num = 0;
    int new_machin_num = 0;
    the_new_doctor_md* tndm = new the_new_doctor_md[100];
    the_new_doctor_op* tndo = new the_new_doctor_op[100];
    new_machin* ma=new new_machin[100];
    //medicen
    theolddoctors_mohammed_md tomm;
    theolddoctors_slaiman_md tosm;
    theolddoctors_rayed_md torm;
    //opration
    theolddoctors_radiy_am toraa;
    theolddoctors_qaseem_am toqa;
    theolddoctors_faisal_am tofa;
    //machin
    machin_CT m_ct;
    machin_XRAY m_x;
    machin_US m_us;
    machin_ECG m_ecg;

    about_the_hospital ath;
    reserve_mohammed_md* re_mohammed_md = new reserve_mohammed_md[100];
    reserve_slaiman_md* re_slaiman_md = new reserve_slaiman_md[100];
    reserve_rayed_md* re_rayed_md = new reserve_rayed_md[100];
    reserve_radiy_am* re_radiy_am = new reserve_radiy_am[100];
    reserve_qaseem_am* re_qaseem_am = new reserve_qaseem_am[100];
    reserve_faisal_am* re_faisal_am = new reserve_faisal_am[100];

    reserve_machine_ct* re_machine_ct = new reserve_machine_ct[100];
    reserve_machine_XRAY* re_machine_XRAY = new reserve_machine_XRAY[100];
    reserve_machine_US* re_machine_US = new reserve_machine_US[100];
    reserve_machine_ECG* re_machine_ECG = new reserve_machine_ECG[100];


    void reserve_doctor_mohammed_md()
    {
        
       
        int how_many_server;
       
        while(true)
        {
            cout << "how many server:\n";
            cin >> how_many_server;
            if (cin.fail())
            {
                cout << "wrong entry, numbers only...\n";
                cin.clear();
                cin.ignore(numeric_limits<streamsize>::max(), '\n');
                continue;
            }
            if (how_many_server <= 0 || how_many_server >= 9)
            {
                cout << "sorry.. you cannot reserve more than 8.\n";
                continue;
            }

            break;
        }
        reserve_num_mohammed = how_many_server;
        for (int i = 0; i < how_many_server; i++)
        {
            re_mohammed_md[i].reserve_num++;
            re_mohammed_md[i].doctor_name = "mohammed";
            cout << "\nreserve num " << i + 1 << " fill out the the form:\n";
            cout << "name's bookink:\n";
            cin.ignore(numeric_limits<streamsize>::max(), '\n');
            string name_bookink;
            getline(cin, name_bookink);
            while (name_bookink.empty())
            {
                cout << "name cannot be empty, enter again:\n";
                getline(cin, name_bookink);
            }

            re_mohammed_md[i].name_reserve = name_bookink;
            satarday();
            SUNDAY();
            MONDAY();
            WEDNESDAY();
            THIRSDAY();
            //cout << "\n-------------------------\nwhitch day do you want:\nSATARDAY:\t[sa].\nSUNDAY:\t[su].\nMONDAY:         [mo].\nWEDNESDAY:\t    [we].\nTHURSDAY:\t[th].\n";
            string reserv_day;
            cin >> reserv_day;
            while (!(reserv_day == "sa" || reserv_day == "Sa" || reserv_day == "su" || reserv_day == "Su" || reserv_day == "mo" || reserv_day == "Mo" || reserv_day == "we" || reserv_day == "We" || reserv_day == "th" || reserv_day == "Th"))
            {
                cout << "sory this doctor is not working in this day....tray again\n";
                satarday();
                SUNDAY();
                MONDAY();
                WEDNESDAY();
                THIRSDAY();
                //cout << "\n-------------------------\nwhitch day do you want:\nSATARDAY:\t[sa].\nSUNDAY:\t[su].\nMONDAY:         [mo].\nWEDNESDAY:\t    [we].\nTHURSDAY:\t[th].\n";
                cin >> reserv_day;
            }
            if (reserv_day == "sa" || reserv_day == "Sa")
            {
                re_mohammed_md[i].the_day = "SATARDAY";
            }
            else if (reserv_day == "su" || reserv_day == "Su")
            {
                re_mohammed_md[i].the_day = "SUNDAY";
            }
            else if (reserv_day == "mo" || reserv_day == "Mo")
            {
                re_mohammed_md[i].the_day = "MONDAY";
            }
            else if (reserv_day == "we" || reserv_day == "We")
            {
                re_mohammed_md[i].the_day = "WEDNESDAY";
            }
            else if (reserv_day == "th" || reserv_day == "Th")
            {
                re_mohammed_md[i].the_day = "THURSDAY";
            }
            cout << "\n-----------------------------------\n";
            cout << "he is working in: Morning: 7:00 to 12:00AM. - Evening: 6:00 to 9:00PM.\n";
            cout << "do you want to morning or evening:\t| morning [mo] _ evening [ev] |\n";
            string morning_evening;
            cin >> morning_evening;
            while (!(morning_evening == "mo" || morning_evening == "Mo" || morning_evening == "Ev" || morning_evening == "ev"))
            {
                cout << "d.mohammed is not working in this time ....try again.\n";
                cout << "he is working in: Morning: 7:00 to 12:00AM. - Evening: 6:00 to 9:00PM.\n";
                cout << "do you want to morning or evening:\t| morning [mo] _ evening [ev] |\n";
                cin >> morning_evening;
            }
            if (morning_evening == "mo" || morning_evening == "Mo")
            {
                re_mohammed_md[i].morning_evening = "9:30 AM";
                cout << "your booking in [9:30 AM].\n";
            }
            else if (morning_evening == "Ev" || morning_evening == "ev")
            {
                re_mohammed_md[i].morning_evening = "8:10 PM";
                cout << "your booking in [8:10 PM].\n";
            }
            cout << "reservation number [" <<i*5+2+100 << "] save it.\n";
            re_mohammed_md[i].the_enter_passowrd = i * 5 + 2 + 100;
            number_of_doctors_reservation += 1;
            cout << "+++++++++++++++++++++++++++++++\n\n";
        }
        cout << "THE BOOKINGS:\n";
        cout << "-------------\n";
        cout << "=============================\n";
        for (int i = 0; i < how_many_server; i++)
        {
            cout << "booking number [" << i + 1<<"]:\n";
            cout << "NAME: " << re_mohammed_md[i].name_reserve << "\nDOCTOR'S NAME: " << re_mohammed_md[i].doctor_name << "\nTHE DAY: " << re_mohammed_md[i].the_day << "\nTHE TIME: " << re_mohammed_md[i].morning_evening << "RESERVATION NUMPER: " << re_mohammed_md[i].the_enter_passowrd;
            cout << "\n=============================\n";

        }
       

    }//
    void reserve_doctor_slaiman_md()
    {
        int how_many_server;

        while (true)
        {
            cout << "how many server:\n";
            cin >> how_many_server;
            if (cin.fail())
            {
                cout << "wrong entry, numbers only...\n";
                cin.clear();
                cin.ignore(numeric_limits<streamsize>::max(), '\n');
                continue;
            }
            if (how_many_server <= 0 || how_many_server >= 9)
            {
                cout << "sorry.. you cannot reserve more than 8.\n";
                continue;
            }

            break;
        }
        reserve_num_slaiman = how_many_server;
        for (int i = 0; i < how_many_server; i++)
        {
            re_slaiman_md[i].reserve_num++;

            re_slaiman_md[i].doctor_name = "slaiman";
            cout << "\nreserve num " << i + 1 << " fill out the the form:\n";
            cout << "name's bookink:\n";
            cin.ignore(numeric_limits<streamsize>::max(), '\n');
            string name_bookink;
            getline(cin, name_bookink);
            while (name_bookink.empty())
            {
                cout << "name cannot be empty, enter again:\n";
                getline(cin, name_bookink);
            }

            re_slaiman_md[i].name_reserve = name_bookink;
            SUNDAY();
            MONDAY();
            WEDNESDAY();
            FRIDAY();
            //cout << "\n-------------------------\nwhitch day do you want:\nSUNDAY:\t[su].\nMONDAY:\t[mo].\nWEDNESDAY:\t[we].\nFRIDAY:\t[fr].\n";
            string reserv_day;
            cin >> reserv_day;
            while (!( reserv_day == "su" || reserv_day == "Su" || reserv_day == "mo" || reserv_day == "Mo" || reserv_day == "we" || reserv_day == "We" || reserv_day == "fr" || reserv_day == "Fr"))
            {
                cout << "sory this doctor is not working in this day....tray again\n";
                SUNDAY();
                MONDAY();
                WEDNESDAY();
                FRIDAY();
                //cout << "\n-------------------------\nwhitch day do you want:\nSUNDAY:\t[su].\nMONDAY:           [mo].\nWEDNESDAY:\t        [we].\nFRIDAY:\t[fr].\n";
                cin >> reserv_day;
            }
             if (reserv_day == "su" || reserv_day == "Su")
            {
                re_slaiman_md[i].the_day = "SUNDAY";
            }
            else if (reserv_day == "mo" || reserv_day == "Mo")
            {
                re_slaiman_md[i].the_day = "MONDAY";
            }
            else if (reserv_day == "we" || reserv_day == "We")
            {
                re_slaiman_md[i].the_day = "WEDNESDAY";
            }
            else if (reserv_day == "fr" || reserv_day == "Fr")
            {
                re_slaiman_md[i].the_day = "FRIDAY";
            }
            cout << "\n-----------------------------------\n";
            cout << "he is working only in the evening : 5:00 to 9:00 PM.\n";
            /*cout << "he is working in: Morning:  Does not work.\nEvening: 5:00 to 9:00 PM.\n";
            cout << "do you want to morning or evening:\t| morning [mo] _ evening [ev] |\n";
            string morning_evening;
            cin >> morning_evening;
            while (!(morning_evening == "mo" || morning_evening == "Mo" || morning_evening == "Ev" || morning_evening == "ev"))
            {
                cout << "d.mohammed is not working in this time ....try again.\n";
                cout << "he is working in: Morning:  Does not work.\nEvening: 5:00 to 9:00 PM.\n";
                cout << "do you want to morning or evening:\t| morning [mo] _ evening [ev] |\n";
                cin >> morning_evening;
            }
            if (morning_evening == "mo" || morning_evening == "Mo")
            {
                re_slaiman_md[i].morning_evening = "9:30 AM";
                cout << "your booking in [9:30 AM].\n";
            }
            else if (morning_evening == "Ev" || morning_evening == "ev")
            {
                re_slaiman_md[i].morning_evening = "8:10 pm";
                cout << "your booking in [8:10 PM].\n";
            }*/
            re_slaiman_md[i].morning_evening = "6:40 PM";
            cout << "your booking in [6:40 PM].\n";
            cout << "reservation number [10" << i * 5 + 2 + 100 + 12 << "] save it.\n";
            re_slaiman_md[i].the_enter_passowrd = i * 5 + 2 + 100 + 12;
            number_of_doctors_reservation += 1;
            cout << "+++++++++++++++++++++++++++++++\n\n";
        }
        cout << "THE BOOKINGS:\n";
        cout << "-------------\n";
        cout << "=============================\n";
        for (int i = 0; i < how_many_server; i++)
        {
            cout << "booking number [" << i + 1 << "]:\n";
            cout << "NAME: " << re_slaiman_md[i].name_reserve << "\nDOCTOR'S NAME: " << re_slaiman_md[i].doctor_name << "\nTHE DAY: " << re_slaiman_md[i].the_day << "\nTHE TIME: " << re_slaiman_md[i].morning_evening << "RESERVATION NUMPER: " << re_slaiman_md[i].the_enter_passowrd;
            cout << "\n=============================\n";

        }

    }
    void reserve_doctor_rayed_md()
    {
        int how_many_server;

        while (true)
        {
            cout << "how many server:\n";
            cin >> how_many_server;
            if (cin.fail())
            {
                cout << "wrong entry, numbers only...\n";
                cin.clear();
                cin.ignore(numeric_limits<streamsize>::max(), '\n');
                continue;
            }
            if (how_many_server <= 0 || how_many_server >= 9)
            {
                cout << "sorry.. you cannot reserve more than 8.\n";
                continue;
            }

            break;
        }
        reserve_num_rayed = how_many_server;
        for (int i = 0; i < how_many_server; i++)
        {
            re_rayed_md[i].reserve_num++;

            re_rayed_md[i].doctor_name = "rayed";
            cout << "\nreserve num " << i + 1 << " fill out the the form:\n";
            cout << "name's bookink:\n";
            cin.ignore(numeric_limits<streamsize>::max(), '\n');
            string name_bookink;
            getline(cin, name_bookink);
            while (name_bookink.empty())
            {
                cout << "name cannot be empty, enter again:\n";
                getline(cin, name_bookink);
            }

            re_rayed_md[i].name_reserve = name_bookink;
            satarday();
            SUNDAY();
            MONDAY();
            TUESDAY();
            WEDNESDAY();
            THIRSDAY();
            FRIDAY();
            //cout << "\n-------------------------\nwhitch day do you want:\nSATARDAY\t[sa].\nSUNDAY:\t  [su].\nMONDAY:\t    [mo].\nTUESDAY:\t[tu].\nWEDNESDAY:\t[we].\nTHIRSDAY:\t[th].\nFRIDAY:\t[fr].\n";
            string reserv_day;
            cin >> reserv_day;
            while (!(reserv_day == "sa" || reserv_day == "Sa" ||reserv_day == "su" || reserv_day == "Su" || reserv_day == "mo" || reserv_day == "Mo"|| reserv_day == "tu" || reserv_day == "Tu" || reserv_day == "we" || reserv_day == "We"|| reserv_day == "th" || reserv_day == "Th" || reserv_day == "fr" || reserv_day == "Fr"))
            {
                cout << "sory this doctor is not working in this day....tray again\n";

                satarday();
                SUNDAY();
                MONDAY();
                TUESDAY();
                WEDNESDAY();
                THIRSDAY();
                FRIDAY();
                //cout << "\n-------------------------\nwhitch day do you want:\nSATARDAY\t[sa].\nSUNDAY:\t  [su].\nMONDAY:\t    [mo].\nTUESDAY:\t[tu].\nWEDNESDAY:\t[we].\nTHIRSDAY:\t[th].\nFRIDAY:\t[fr].\n";
                cin >> reserv_day;
            }
              if (reserv_day == "sa" || reserv_day == "Sa")
             {
                 re_rayed_md[i].the_day = "SATARDAY";
            }
            else if (reserv_day == "su" || reserv_day == "Su")
            {
                re_rayed_md[i].the_day = "SUNDAY";
            }
            else if (reserv_day == "mo" || reserv_day == "Mo")
            {
                re_rayed_md[i].the_day = "MONDAY";
            }
            else if (reserv_day == "tu" || reserv_day == "Tu")
              {
                  re_rayed_md[i].the_day = "TUESDAY";
              }
            else if (reserv_day == "we" || reserv_day == "We")
            {
                re_rayed_md[i].the_day = "WEDNESDAY";
            }
            else if (reserv_day == "th" || reserv_day == "Th")
              {
                  re_rayed_md[i].the_day = "THIRSDAY";
              }
            else if (reserv_day == "fr" || reserv_day == "Fr")
            {
                re_rayed_md[i].the_day = "FRIDAY";
            }
            cout << "\n-----------------------------------\n";
            cout << "he is working in: Morning: 7:00 to 11:00.\nEvening: 3:00 to 9:00 PM.\n";
            cout << "do you want to morning or evening:\t| morning [mo] _ evening [ev] |\n";
            string morning_evening;
            cin >> morning_evening;
            while (!(morning_evening == "mo" || morning_evening == "Mo" || morning_evening == "Ev" || morning_evening == "ev"))
            {
                cout << "d.radiy is not working in this time ....try again.\n";
                cout << "he is working in: Morning: 7:00 to 11:00.\nEvening: 3:00 to 9:00 PM.\n";
                cout << "do you want to morning or evening:\t| morning [mo] _ evening [ev] |\n";
                cin >> morning_evening;
            }
            if (morning_evening == "mo" || morning_evening == "Mo")
            {
                re_rayed_md[i].morning_evening = "10:15 AM";
                cout << "your booking in [10:15 AM].\n";
            }
            else if (morning_evening == "Ev" || morning_evening == "ev")
            {
                re_rayed_md[i].morning_evening = "4:00 PM";
                cout << "your booking in [4:00 PM].\n";
            }
            cout << "reservation number [10" << i * 5 + 2 + 100 -19 << "] save it.\n";
            re_rayed_md[i].the_enter_passowrd = i * 5 + 2 + 100 -19;
            number_of_doctors_reservation += 1;
            cout << "+++++++++++++++++++++++++++++++\n\n";
        }
        cout << "THE BOOKINGS:\n";
        cout << "-------------\n";
        cout << "=============================\n";
        for (int i = 0; i < how_many_server; i++)
        {
            cout << "booking number [" << i + 1 << "]:\n";
            cout << "NAME: " << re_rayed_md[i].name_reserve << "\nDOCTOR'S NAME: " << re_rayed_md[i].doctor_name << "\nTHE DAY: " << re_rayed_md[i].the_day << "\nTHE TIME: " << re_rayed_md[i].morning_evening << "RESERVATION NUMPER: " << re_rayed_md[i].the_enter_passowrd;
            cout << "\n=============================\n";

        }

    }
    void reserve_doctor_qaseem_am()
    {
        int how_many_server;

        while (true)
        {
            cout << "how many server:\n";
            cin >> how_many_server;
            if (cin.fail())
            {
                cout << "wrong entry, numbers only...\n";
                cin.clear();
                cin.ignore(numeric_limits<streamsize>::max(), '\n');
                continue;
            }
            if (how_many_server <= 0 || how_many_server >= 9)
            {
                cout << "sorry.. you cannot reserve more than 8.\n";
                continue;
            }

            break;
        }
        reserve_num_qaseem = how_many_server;
        for (int i = 0; i < how_many_server; i++)
        {
            re_qaseem_am[i].reserve_num++;

            re_qaseem_am[i].doctor_name = "qaseem";
            cout << "\nreserve num " << i + 1 << " fill out the the form:\n";
            cout << "name's bookink:\n";
            cin.ignore(numeric_limits<streamsize>::max(), '\n');
            string name_bookink;
            getline(cin, name_bookink);
            while (name_bookink.empty())
            {
                cout << "name cannot be empty, enter again:\n";
                getline(cin, name_bookink);
            }

            re_qaseem_am[i].name_reserve = name_bookink;
            satarday();
            MONDAY();
            //cout << "\n-------------------------\nwhitch day do you want:\nSATARDAY:\t\t[sa].\nMONDAY:\t\t[mo].\n";
            string reserv_day;
            cin >> reserv_day;
            while (!(reserv_day == "sa" || reserv_day == "Sa" || reserv_day == "mo" || reserv_day == "Mo"))
            {
                cout << "sory this doctor is not working in this day....tray again\n";
                satarday();
                MONDAY();
                //cout << "\n-------------------------\nwhitch day do you want:\nSATARDAY:\t\t[sa].\nMONDAY:\t\t[mo].\n";
                cin >> reserv_day;
            }
            if (reserv_day == "sa" || reserv_day == "Sa")
            {
                re_qaseem_am[i].the_day = "SATARDAY";
            }
            
            else if (reserv_day == "mo" || reserv_day == "Mo")
            {
                re_qaseem_am[i].the_day = "MONDAY";
            }
            cout << "\n-----------------------------------\n";
            cout << "he is working in: Morning:Morning: 9:00 to 11:00 AM.\nEvening: 6:00 to 9:00 PM.\n";
            cout << "do you want to morning or evening:\t| morning [mo] _ evening [ev] |\n";
            string morning_evening;
            cin >> morning_evening;
            while (!(morning_evening == "mo" || morning_evening == "Mo" || morning_evening == "Ev" || morning_evening == "ev"))
            {
                cout << "d.qaseem is not working in this time ....try again.\n";
                cout << "he is working in: Morning:Morning: 9:00 to 11:00 AM.\nEvening: 6:00 to 9:00 PM.\n";
                cout << "do you want to morning or evening:\t| morning [mo] _ evening [ev] |\n";
                cin >> morning_evening;
            }
            if (morning_evening == "mo" || morning_evening == "Mo")
            {
                re_qaseem_am[i].morning_evening = "9:15 AM";
                cout << "your booking in [9:15 AM].\n";
            }
            else if (morning_evening == "Ev" || morning_evening == "ev")
            {
                re_qaseem_am[i].morning_evening = "7:00 PM";
                cout << "your booking in [7:00 PM].\n";
            }
            cout << "reservation number [10" << i * 5 + 2 + 100 - 23 << "] save it.\n";
            re_qaseem_am[i].the_enter_passowrd = i * 5 + 2 + 100 - 23;
            number_of_doctors_reservation += 1;
            cout << "+++++++++++++++++++++++++++++++\n\n";
        }
        cout << "THE BOOKINGS:\n";
        cout << "-------------\n";
        cout << "=============================\n";
        for (int i = 0; i < how_many_server; i++)
        {
            cout << "booking number [" << i + 1 << "]:\n";
            cout << "NAME: " << re_qaseem_am[i].name_reserve << "\nDOCTOR'S NAME: " << re_qaseem_am[i].doctor_name << "\nTHE DAY: " << re_qaseem_am[i].the_day << "\nTHE TIME: " << re_qaseem_am[i].morning_evening << "RESERVATION NUMPER: " << re_qaseem_am[i].the_enter_passowrd;
            cout << "\n=============================\n";

        }
        cout << "\n#############################\n";
            cout << "\t!# WORING #!\nThe reservation is not confirmed in the operations department untile\nafter confirmation of attendance.";
            cout << "\n#############################\n";

    }
    void reserve_doctor_radiy_am()
    {
        int how_many_server;

        while (true)
        {
            cout << "how many server:\n";
            cin >> how_many_server;
            if (cin.fail())
            {
                cout << "wrong entry, numbers only...\n";
                cin.clear();
                cin.ignore(numeric_limits<streamsize>::max(), '\n');
                continue;
            }
            if (how_many_server <= 0 || how_many_server >= 9)
            {
                cout << "sorry.. you cannot reserve more than 8.\n";
                continue;
            }

            break;
        }
        reserve_num_radiy = how_many_server;
        for (int i = 0; i < how_many_server; i++)
        {
            re_radiy_am[i].reserve_num++;

            re_radiy_am[i].doctor_name = "radiy";
            cout << "\nreserve num " << i + 1 << " fill out the the form:\n";
            cout << "name's bookink:\n";
            cin.ignore(numeric_limits<streamsize>::max(), '\n');
            string name_bookink;
            getline(cin, name_bookink);
            while (name_bookink.empty())
            {
                cout << "name cannot be empty, enter again:\n";
                getline(cin, name_bookink);
            }

            re_radiy_am[i].name_reserve = name_bookink;
            SUNDAY();
            MONDAY();
            WEDNESDAY();
            //cout << "\n-------------------------\nwhitch day do you want:\nSUNDAY:\t[su].\nMONDAY:\t\t[mo].\nWEDESDAY:\t[we].\n";
            string reserv_day;
            cin >> reserv_day;
            while (!(reserv_day == "su" || reserv_day == "Su" || reserv_day == "mo" || reserv_day == "Mo"|| reserv_day == "we" || reserv_day == "We"))
            {
                cout << "sory this doctor is not working in this day....tray again\n";
                SUNDAY();
                MONDAY();
                WEDNESDAY();
                //cout << "\n-------------------------\nwhitch day do you want:\nSUNDAY:\t[su].\nMONDAY:\t\t[mo].\nWEDESDAY:\t[we].\n";
                cin >> reserv_day;
            }
            if (reserv_day == "su" || reserv_day == "Su")
            {
                re_radiy_am[i].the_day = "SUNDAY";
            }

            else if (reserv_day == "mo" || reserv_day == "Mo")
            {
                re_radiy_am[i].the_day = "MONDAY";
            }
            else if (reserv_day == "we" || reserv_day == "We")
            {
                re_radiy_am[i].the_day = "WEDESDAY";
            }
            cout << "\n-----------------------------------\n";
            cout << "he is working only in the evening : 4:00 to 9:00 PM.\n";

           /* cout << "he is working in: Morning:Morning: 9:00 to 11:00 AM.\nEvening: 6:00 to 9:00 PM.\n";
            cout << "do you want to morning or evening:\t| morning [mo] _ evening [ev] |\n";
            string morning_evening;
            cin >> morning_evening;
            while (!(morning_evening == "mo" || morning_evening == "Mo" || morning_evening == "Ev" || morning_evening == "ev"))
            {
                cout << "d.qaseem is not working in this time ....try again.\n";
                cout << "he is working in: Morning:Morning: 9:00 to 11:00 AM.\nEvening: 6:00 to 9:00 PM.\n";
                cout << "do you want to morning or evening:\t| morning [mo] _ evening [ev] |\n";
                cin >> morning_evening;
            }
            if (morning_evening == "mo" || morning_evening == "Mo")
            {
                re_radiy_am[i].morning_evening = "9:15 AM";
                cout << "your booking in [9:15 AM].\n";
            }
            else if (morning_evening == "Ev" || morning_evening == "ev")
            {
                re_radiy_am[i].morning_evening = "7:00 PM";
                cout << "your booking in [7:00 PM].\n";
            }*/
            re_radiy_am[i].morning_evening = "5:40 PM";
            cout << "your booking in [5:40 PM].\n";
            cout << "reservation number [10" << i * 5 + 2 + 100 - 47 << "] save it.\n";
            re_radiy_am[i].the_enter_passowrd = i * 5 + 2 + 100 - 47;
            number_of_doctors_reservation += 1;
            cout << "+++++++++++++++++++++++++++++++\n\n";
        }
        cout << "THE BOOKINGS:\n";
        cout << "-------------\n";
        cout << "=============================\n";
        for (int i = 0; i < how_many_server; i++)
        {
            cout << "booking number [" << i + 1 << "]:\n";
            cout << "NAME: " << re_radiy_am[i].name_reserve << "\nDOCTOR'S NAME: " << re_radiy_am[i].doctor_name << "\nTHE DAY: " << re_radiy_am[i].the_day << "\nTHE TIME: " << re_radiy_am[i].morning_evening << "RESERVATION NUMPER: " << re_radiy_am[i].the_enter_passowrd;
            cout << "\n=============================\n";

        }
        cout << "\n#############################\n";
        cout << "\t!# WORING #!\nThe reservation is not confirmed in the operations department untile\nafter confirmation of attendance.";
        cout << "\n#############################\n";

    }//
    void reserve_doctor_faisal_am()
    {
        int how_many_server;

        while (true)
        {
            cout << "how many server:\n";
            cin >> how_many_server;
            if (cin.fail())
            {
                cout << "wrong entry, numbers only...\n";
                cin.clear();
                cin.ignore(numeric_limits<streamsize>::max(), '\n');
                continue;
            }
            if (how_many_server <= 0 || how_many_server >= 9)
            {
                cout << "sorry.. you cannot reserve more than 8.\n";
                continue;
            }

            break;
        }
        reserve_num_faisal = how_many_server;
        for (int i = 0; i < how_many_server; i++)
        {
            re_faisal_am[i].reserve_num++;

            re_faisal_am[i].doctor_name = "faisal";
            cout << "\nreserve num " << i + 1 << " fill out the the form:\n";
            cout << "name's bookink:\n";
            cin.ignore(numeric_limits<streamsize>::max(), '\n');
            string name_bookink;
            getline(cin, name_bookink);
            while (name_bookink.empty())
            {
                cout << "name cannot be empty, enter again:\n";
                getline(cin, name_bookink);
            }

            re_faisal_am[i].name_reserve = name_bookink;
            MONDAY();
            //cout << "\n-------------------------\nwhitch day do you want:\nMONDAY:\t\t[mo].\n";
            string reserv_day;
            cin >> reserv_day;
            while (!( reserv_day == "mo" || reserv_day == "Mo"))
            {
                cout << "sory this doctor is not working in this day....tray again\n";
                MONDAY();
                //cout << "\n-------------------------\nwhitch day do you want:\nMONDAY:\t\t[mo].\n";
                cin >> reserv_day;
            }
           
            if (reserv_day == "mo" || reserv_day == "Mo")
            {
                re_faisal_am[i].the_day = "MONDAY";
            }
            cout << "\n-----------------------------------\n";
            cout << "he is working only in the Morning : 9:00 to 11:00 PM.\n";

           /* cout << "he is working in: Morning:Morning: 9:00 to 11:00 AM.\nEvening: 6:00 to 9:00 PM.\n";
            cout << "do you want to morning or evening:\t| morning [mo] _ evening [ev] |\n";
            string morning_evening;
            cin >> morning_evening;
            while (!(morning_evening == "mo" || morning_evening == "Mo" || morning_evening == "Ev" || morning_evening == "ev"))
            {
                cout << "d.qaseem is not working in this time ....try again.\n";
                cout << "he is working in: Morning:Morning: 9:00 to 11:00 AM.\nEvening: 6:00 to 9:00 PM.\n";
                cout << "do you want to morning or evening:\t| morning [mo] _ evening [ev] |\n";
                cin >> morning_evening;
            }
            if (morning_evening == "mo" || morning_evening == "Mo")
            {
                re_faisal_am[i].morning_evening = "9:15 AM";
                cout << "your booking in [9:15 AM].\n";
            }
            else if (morning_evening == "Ev" || morning_evening == "ev")
            {
                re_faisal_am[i].morning_evening = "7:00 PM";
                cout << "your booking in [7:00 PM].\n";
            }*/
            re_slaiman_md[i].morning_evening = "9:40 AM";
            cout << "your booking in [9:40 AM].\n";
            cout << "reservation number [10" << i * 5 + 2 + 100 - 56 << "] save it.\n";
            re_faisal_am[i].the_enter_passowrd = i * 5 + 2 + 100 - 56;
            number_of_doctors_reservation += 1;
            cout << "+++++++++++++++++++++++++++++++\n\n";
        }
        cout << "THE BOOKINGS:\n";
        cout << "-------------\n";
        cout << "=============================\n";
        for (int i = 0; i < how_many_server; i++)
        {
            cout << "booking number [" << i + 1 << "]:\n";
            cout << "NAME: " << re_faisal_am[i].name_reserve << "\nDOCTOR'S NAME: " << re_faisal_am[i].doctor_name << "\nTHE DAY: " << re_faisal_am[i].the_day << "\nTHE TIME: " << re_faisal_am[i].morning_evening << "RESERVATION NUMPER: " << re_faisal_am[i].the_enter_passowrd;
            cout << "\n=============================\n";

        }
        cout << "\n#############################\n";
        cout << "\t!# WORING #!\nThe reservation is not confirmed in the operations department untile\nafter confirmation of attendance.";
        cout << "\n#############################\n";

    }

    void show_doctors_machins_reserve(string choos) const
    {
        if (number_of_doctors_reservation > 0)
        {
                if (choos == "dr" || choos == "Dr")
                {
                    if(number_of_doctors_reservation>0)
                    { 
                    cout << "doctors's reserves:\n";
                    cout << "-------------------";
                    cout << "\nRESERVE NUM ["<< number_of_doctors_reservation<<"]:\n";
                    cout << "\n\n=============================\n";
                    for (int i = 0; i < 1; i++)
                    {
                        if (reserve_num_mohammed != 0)
                        {
                            for (int i = 0; i < reserve_num_mohammed; i++)
                            {
                                cout << "NAME: " << re_mohammed_md[i].name_reserve << "\nDOCTOR'S NAME: " << re_mohammed_md[i].doctor_name << "\nTHE DAY: " << re_mohammed_md[i].the_day << "\nTHE TIME: " << re_mohammed_md[i].morning_evening << "RESERVATION NUMPER: " << re_mohammed_md[i].the_enter_passowrd;
                                cout << "\n=============================\n";
                            }
                        }
                        if (reserve_num_slaiman != 0)
                        {
                            for (int i = 0; i < reserve_num_slaiman; i++)
                            {
                                cout << "NAME: " << re_slaiman_md[i].name_reserve << "\nDOCTOR'S NAME: " << re_slaiman_md[i].doctor_name << "\nTHE DAY: " << re_slaiman_md[i].the_day << "\nTHE TIME: " << re_slaiman_md[i].morning_evening << "RESERVATION NUMPER: " << re_slaiman_md[i].the_enter_passowrd;
                                cout << "\n=============================\n";

                            }
                        }
                        if (reserve_num_rayed != 0)
                        {
                            for (int i = 0; i < reserve_num_rayed; i++)
                            {
                                cout << "NAME: " << re_rayed_md[i].name_reserve << "\nDOCTOR'S NAME: " << re_rayed_md[i].doctor_name << "\nTHE DAY: " << re_rayed_md[i].the_day << "\nTHE TIME: " << re_rayed_md[i].morning_evening << "RESERVATION NUMPER: " << re_rayed_md[i].the_enter_passowrd;
                                cout << "\n=============================\n";

                            }
                        }
                        if (reserve_num_radiy != 0)
                        {
                            for (int i = 0; i < reserve_num_radiy; i++)
                            {

                                cout << "NAME: " << re_radiy_am[i].name_reserve << "\nDOCTOR'S NAME: " << re_radiy_am[i].doctor_name << "\nTHE DAY: " << re_radiy_am[i].the_day << "\nTHE TIME: " << re_radiy_am[i].morning_evening << "RESERVATION NUMPER: " << re_radiy_am[i].the_enter_passowrd;
                                cout << "\n=============================\n";

                            }
                        }
                        if (reserve_num_qaseem != 0)
                        {
                            for (int i = 0; i < reserve_num_qaseem; i++)
                            {
                                cout << "NAME: " << re_qaseem_am[i].name_reserve << "\nDOCTOR'S NAME: " << re_qaseem_am[i].doctor_name << "\nTHE DAY: " << re_qaseem_am[i].the_day << "\nTHE TIME: " << re_qaseem_am[i].morning_evening << "RESERVATION NUMPER: " << re_qaseem_am[i].the_enter_passowrd;
                                cout << "\n=============================\n";

                            }
                        }
                        if (reserve_num_faisal != 0)
                        {
                            for (int i = 0; i < reserve_num_faisal; i++)
                            {
                                cout << "NAME: " << re_faisal_am[i].name_reserve << "\nDOCTOR'S NAME: " << re_faisal_am[i].doctor_name << "\nTHE DAY: " << re_faisal_am[i].the_day << "\nTHE TIME: " << re_faisal_am[i].morning_evening << "RESERVATION NUMPER: " << re_faisal_am[i].the_enter_passowrd;
                                cout << "\n=============================\n";

                            }
                        }
                    }
                    }
                    if (number_of_machine_reservation > 0)
                    {
                        cout << "machine's reserves:\n";
                        cout << "-------------------";
                        cout << "\nRESERVE NUM [" << number_of_machine_reservation << "]:\n";
                        cout << "\n\n=============================\n";
                        for (int i = 0; i < 1; i++)
                        {
                            if (intreserve_num_ct != 0)
                            {
                                for (int i = 0; i < intreserve_num_ct; i++)
                                {
                                    cout << "NAME: " << re_machine_ct[i].name_reserve << "\nMACHINE'S NAME: " << re_machine_ct[i].machine_name << "\nUSER'S NAME: " << re_machine_ct[i].user_name << "\nTHE DAY: " << re_machine_ct[i].the_day << "\nTHE TIME: " << re_machine_ct[i].morning_evening << "RESERVATION NUMPER: " << re_slaiman_md[i].the_enter_passowrd;
                                    cout << "\n=============================\n";
                                }
                            }
                            if (intreserve_num_XRAY != 0)
                            {
                                for (int i = 0; i < intreserve_num_XRAY; i++)
                                {
                                    cout << "NAME: " << re_machine_XRAY[i].name_reserve << "\nMACHINE'S NAME: " << re_machine_XRAY[i].machine_name << "\nUSER'S NAME: " << re_machine_XRAY[i].user_name << "\nTHE DAY: " << re_machine_XRAY[i].the_day << "\nTHE TIME: " << re_machine_XRAY[i].morning_evening << "RESERVATION NUMPER: " << re_machine_XRAY[i].the_enter_passowrd;
                                    cout << "\n=============================\n";
                                }
                            }
                            if (intreserve_num_US != 0)
                            {
                                for (int i = 0; i < intreserve_num_US; i++)
                                {
                                    cout << "NAME: " << re_machine_US[i].name_reserve << "\nMACHINE'S NAME: " << re_machine_US[i].machine_name << "\nUSER'S NAME: " << re_machine_US[i].user_name << "\nTHE DAY: " << re_machine_US[i].the_day << "\nTHE TIME: " << re_machine_US[i].morning_evening << "RESERVATION NUMPER: " << re_machine_US[i].the_enter_passowrd;
                                    cout << "\n=============================\n";
                                }
                            }
                            if (intreserve_num_ECG != 0)
                            {
                                for (int i = 0; i < intreserve_num_ECG; i++)
                                {
                                    cout << "NAME: " << re_machine_ECG[i].name_reserve << "\nMACHINE'S NAME: " << re_machine_ECG[i].machine_name << "\nUSER'S NAME: " << re_machine_ECG[i].user_name << "\nTHE DAY: " << re_machine_ECG[i].the_day << "\nTHE TIME: " << re_machine_ECG[i].morning_evening << "RESERVATION NUMPER: " << re_machine_ECG[i].the_enter_passowrd;
                                    cout << "\n=============================\n";
                                }
                            }
                        }
                    }
                }

                cout << "████████████████████████\n";
                cout << "████ ░░ █ ░░░ █ ░░ █████\n";
                cout << "████ ░░ █ ░░░ █ ░░ █████\n";
                cout << "████ ███ █ ███ █ ███ ███\n";
                cout << "████ ░░░ ░ ░░░ ░ ░░░ ███\n";
                cout << "████ ███ █ ███ █ ███ ███\n";
                cout << "████ ░░ █ ░ ░ █ ░ ░ ████\n";
                cout << "████ ░░ █ ░░░ █ ░ ░ ████\n";
                cout << "████████████████████████\n";

                cout << "\n   |scan the scaner| \n";
        }
    }
    void show_doctors_machins_reserves_show()const
    {
        if (number_of_doctors_reservation > 0 || number_of_machine_reservation > 0)
        {
            cout << "DISPLAY RESERVES:\t\t[dr]\n";
        }
    }

    void reserving_machine_ct()
    {
        //اكتب حق الالات

        int how_many_server;

        while (true)
        {
            cout << "how many server:\n";
            cin >> how_many_server;
            if (cin.fail())
            {
                cout << "wrong entry, numbers only...\n";
                cin.clear();
                cin.ignore(numeric_limits<streamsize>::max(), '\n');
                continue;
            }
            if (how_many_server <= 0 || how_many_server >= 9)
            {
                cout << "sorry.. you cannot reserve more than 8.\n";
                continue;
            }

            break;
        }
        intreserve_num_ct = how_many_server;
        for (int i = 0; i < how_many_server; i++)
        {
            re_machine_ct[i].reserve_num++;

            re_machine_ct[i].machine_name = "CT Scan Machine";
            cout << "\nreserve num " << i + 1 << " fill out the the form:\n";
            cout << "name's bookink:\n";
            cin.ignore(numeric_limits<streamsize>::max(), '\n');
            string name_bookink;
            getline(cin, name_bookink);
            while (name_bookink.empty())
            {
                cout << "name cannot be empty, enter again:\n";
                getline(cin, name_bookink);
            }

            re_machine_ct[i].name_reserve = name_bookink;
            satarday();
            MONDAY();
            THIRSDAY();
            //cout << "\n-------------------------\nwhitch day do you want:\nSATARDAY:\t[sa].\nMONDAY:           [mo].\nTHURSDAY:\t[th].\n";
            string reserv_day;
            cin >> reserv_day;
            while (!(reserv_day == "sa" || reserv_day == "Sa" || reserv_day == "mo" || reserv_day == "Mo" || reserv_day == "th" || reserv_day == "Th"))
            {
                cout << "sory this machine is not working in this day....tray again\n";
                satarday();
                MONDAY();
                THIRSDAY();
                //cout << "\n-------------------------\nwhitch day do you want:\nSATARDAY:\t[sa].\nMONDAY:           [mo].\nTHURSDAY:\t[th].\n";
                cin >> reserv_day;
            }
            if (reserv_day == "sa" || reserv_day == "Sa")
            {
                re_machine_ct[i].the_day = "SATARDAY";
            }
            else if (reserv_day == "mo" || reserv_day == "Mo")
            {
                re_machine_ct[i].the_day = "MONDAY";
            }
            else if (reserv_day == "th" || reserv_day == "Th")
            {
                re_machine_ct[i].the_day = "THURSDAY";
            }
            cout << "\n-----------------------------------\n";
            cout << "it is working only in the Morning: 9:00 to 2:00.\n";
            /*cout << "he is working in: Morning:  Does not work.\nEvening: 5:00 to 9:00 PM.\n";
            cout << "do you want to morning or evening:\t| morning [mo] _ evening [ev] |\n";
            string morning_evening;
            cin >> morning_evening;
            while (!(morning_evening == "mo" || morning_evening == "Mo" || morning_evening == "Ev" || morning_evening == "ev"))
            {
                cout << "d.mohammed is not working in this time ....try again.\n";
                cout << "he is working in: Morning:  Does not work.\nEvening: 5:00 to 9:00 PM.\n";
                cout << "do you want to morning or evening:\t| morning [mo] _ evening [ev] |\n";
                cin >> morning_evening;
            }
            if (morning_evening == "mo" || morning_evening == "Mo")
            {
                re_slaiman_md[i].morning_evening = "9:30 AM";
                cout << "your booking in [9:30 AM].\n";
            }
            else if (morning_evening == "Ev" || morning_evening == "ev")
            {
                re_slaiman_md[i].morning_evening = "8:10 pm";
                cout << "your booking in [8:10 PM].\n";
            }*/
            re_machine_ct[i].morning_evening = "11:40 AM";
            cout << "your booking in [11:40 AM].\n";
            cout << "reservation number [10" << i * 5 + 2 + 148 + 12 << "] save it.\n";
            re_machine_ct[i].the_enter_passowrd = i * 5 + 2 + 148 + 12;
            number_of_machine_reservation += 1;
            cout << "+++++++++++++++++++++++++++++++\n\n";
        }
        cout << "THE BOOKINGS:\n";
        cout << "-------------\n";
        cout << "=============================\n";
        for (int i = 0; i < how_many_server; i++)
        {
            cout << "booking number [" << i + 1 << "]:\n";
            cout << "NAME: " << re_machine_ct[i].name_reserve << "\nMACHINE'S NAME: " << re_machine_ct[i].machine_name<<"\nUSER'S NAME: "<< re_machine_ct[i].user_name << "\nTHE DAY: " << re_machine_ct[i].the_day << "\nTHE TIME: " << re_machine_ct[i].morning_evening << "RESERVATION NUMPER: " << re_slaiman_md[i].the_enter_passowrd;
            cout << "\n=============================\n";
        }

    }
    void reserving_machine_XRAY()
    {
        //اكتب حق الالات

        int how_many_server;

        while (true)
        {
            cout << "how many server:\n";
            cin >> how_many_server;
            if (cin.fail())
            {
                cout << "wrong entry, numbers only...\n";
                cin.clear();
                cin.ignore(numeric_limits<streamsize>::max(), '\n');
                continue;
            }
            if (how_many_server <= 0 || how_many_server >= 9)
            {
                cout << "sorry.. you cannot reserve more than 8.\n";
                continue;
            }

            break;
        }
        intreserve_num_XRAY = how_many_server;
        for (int i = 0; i < how_many_server; i++)
        {
            re_machine_XRAY[i].reserve_num++;

            re_machine_XRAY[i].machine_name = "X-Ray Machine";
            cout << "\nreserve num " << i + 1 << " fill out the the form:\n";
            cout << "name's bookink:\n";
            cin.ignore(numeric_limits<streamsize>::max(), '\n');
            string name_bookink;
            getline(cin, name_bookink);
            while (name_bookink.empty())
            {
                cout << "name cannot be empty, enter again:\n";
                getline(cin, name_bookink);
            }

            re_machine_XRAY[i].name_reserve = name_bookink;
            satarday();
            FRIDAY();
            //cout << "\n-------------------------\nwhitch day do you want:\nSATARDAY:\t\t[sa].\nFRAYDAY:\t\t[fr].\n";
            string reserv_day;
            cin >> reserv_day;
            while (!(reserv_day == "sa" || reserv_day == "Sa" || reserv_day == "fr" || reserv_day == "Fr"))
            {
                cout << "sory this machine is not working in this day....tray again\n";
                satarday();
                FRIDAY();
                //cout << "\n-------------------------\nwhitch day do you want:\nSATARDAY:\t\t[sa].\nFRAYDAY:\t\t[fr].\n";
                cin >> reserv_day;
            }
            if (reserv_day == "sa" || reserv_day == "Sa")
            {
                re_machine_XRAY[i].the_day = "SATARDAY";
            }
            else if (reserv_day == "Fr" || reserv_day == "fr")
            {
                re_machine_XRAY[i].the_day = "FRAYDAY";
            }
           
            cout << "\n-----------------------------------\n";
            cout << "it is working only in the Morning: 8:00 to 1:00.\n";
            /*cout << "he is working in: Morning:  Does not work.\nEvening: 5:00 to 9:00 PM.\n";
            cout << "do you want to morning or evening:\t| morning [mo] _ evening [ev] |\n";
            string morning_evening;
            cin >> morning_evening;
            while (!(morning_evening == "mo" || morning_evening == "Mo" || morning_evening == "Ev" || morning_evening == "ev"))
            {
                cout << "d.mohammed is not working in this time ....try again.\n";
                cout << "he is working in: Morning:  Does not work.\nEvening: 5:00 to 9:00 PM.\n";
                cout << "do you want to morning or evening:\t| morning [mo] _ evening [ev] |\n";
                cin >> morning_evening;
            }
            if (morning_evening == "mo" || morning_evening == "Mo")
            {
                re_slaiman_md[i].morning_evening = "9:30 AM";
                cout << "your booking in [9:30 AM].\n";
            }
            else if (morning_evening == "Ev" || morning_evening == "ev")
            {
                re_slaiman_md[i].morning_evening = "8:10 pm";
                cout << "your booking in [8:10 PM].\n";
            }*/
            re_machine_XRAY[i].morning_evening = "10:25 AM";
            cout << "your booking in [10:25 AM].\n";
            cout << "reservation number [10" << i * 5 + 2 + 148 + 3 << "] save it.\n";
            re_machine_XRAY[i].the_enter_passowrd = i * 5 + 2 + 148 + 3;
            number_of_machine_reservation += 1;
            cout << "+++++++++++++++++++++++++++++++\n\n";
        }
        cout << "THE BOOKINGS:\n";
        cout << "-------------\n";
        cout << "=============================\n";
        for (int i = 0; i < how_many_server; i++)
        {
            cout << "booking number [" << i + 1 << "]:\n";
            cout << "NAME: " << re_machine_XRAY[i].name_reserve << "\nMACHINE'S NAME: " << re_machine_XRAY[i].machine_name << "\nUSER'S NAME: " << re_machine_XRAY[i].user_name << "\nTHE DAY: " << re_machine_XRAY[i].the_day << "\nTHE TIME: " << re_machine_XRAY[i].morning_evening << "RESERVATION NUMPER: " << re_machine_XRAY[i].the_enter_passowrd;
            cout << "\n=============================\n";
        }

    }
    void reserving_machine_US()
    {
        //اكتب حق الالات

        int how_many_server;

        while (true)
        {
            cout << "how many server:\n";
            cin >> how_many_server;
            if (cin.fail())
            {
                cout << "wrong entry, numbers only...\n";
                cin.clear();
                cin.ignore(numeric_limits<streamsize>::max(), '\n');
                continue;
            }
            if (how_many_server <= 0 || how_many_server >= 9)
            {
                cout << "sorry.. you cannot reserve more than 8.\n";
                continue;
            }

            break;
        }
        intreserve_num_US = how_many_server;
        for (int i = 0; i < how_many_server; i++)
        {
            re_machine_US[i].reserve_num++;

            re_machine_US[i].machine_name = "Ultrasound Machine";
            cout << "\nreserve num " << i + 1 << " fill out the the form:\n";
            cout << "name's bookink:\n";
            cin.ignore(numeric_limits<streamsize>::max(), '\n');
            string name_bookink;
            getline(cin, name_bookink);
            while (name_bookink.empty())
            {
                cout << "name cannot be empty, enter again:\n";
                getline(cin, name_bookink);
            }

            re_machine_US[i].name_reserve = name_bookink;
            MONDAY();
            WEDNESDAY();
            THIRSDAY();
            //cout << "\n-------------------------\nwhitch day do you want:\nMONDAY:           [mo].\nWEDNESDAY:\t[we].\nTHURSDAY:\t\t[th].\n";
            string reserv_day;
            cin >> reserv_day;
            while (!( reserv_day == "mo" || reserv_day == "Mo" || reserv_day == "we" || reserv_day == "We" || reserv_day == "th" || reserv_day == "Th"))
            {
                cout << "sory this machine is not working in this day....tray again\n";
                MONDAY();
                WEDNESDAY();
                THIRSDAY();
                //cout << "\n-------------------------\nwhitch day do you want:\nMONDAY:           [mo].\nWEDNESDAY:\t[we].\nTHURSDAY:\t\t[th].\n";
                cin >> reserv_day;
            }
            
             if (reserv_day == "mo" || reserv_day == "Mo")
            {
                re_machine_US[i].the_day = "MONDAY";
            }
             else if (reserv_day == "we" || reserv_day == "WE")
            {
                re_machine_US[i].the_day = "WEDNESDAY";
            }
            else if (reserv_day == "th" || reserv_day == "Th")
            {
                re_machine_US[i].the_day = "THURSDAY";
            }
            cout << "\n-----------------------------------\n";
            cout << "it is working only in the Evening: 4:00 to 8:00.\n";
            /*cout << "he is working in: Morning:  Does not work.\nEvening: 5:00 to 9:00 PM.\n";
            cout << "do you want to morning or evening:\t| morning [mo] _ evening [ev] |\n";
            string morning_evening;
            cin >> morning_evening;
            while (!(morning_evening == "mo" || morning_evening == "Mo" || morning_evening == "Ev" || morning_evening == "ev"))
            {
                cout << "d.mohammed is not working in this time ....try again.\n";
                cout << "he is working in: Morning:  Does not work.\nEvening: 5:00 to 9:00 PM.\n";
                cout << "do you want to morning or evening:\t| morning [mo] _ evening [ev] |\n";
                cin >> morning_evening;
            }
            if (morning_evening == "mo" || morning_evening == "Mo")
            {
                re_slaiman_md[i].morning_evening = "9:30 AM";
                cout << "your booking in [9:30 AM].\n";
            }
            else if (morning_evening == "Ev" || morning_evening == "ev")
            {
                re_slaiman_md[i].morning_evening = "8:10 pm";
                cout << "your booking in [8:10 PM].\n";
            }*/
            re_machine_US[i].morning_evening = "4:40 PM";
            cout << "your booking in [4:40 PM].\n";
            cout << "reservation number [10" << i * 5 + 2 + 205 + 12 << "] save it.\n";
            re_machine_US[i].the_enter_passowrd = i * 5 + 2 + 205 + 12;
            number_of_machine_reservation += 1;
            cout << "+++++++++++++++++++++++++++++++\n\n";
        }
        cout << "THE BOOKINGS:\n";
        cout << "-------------\n";
        cout << "=============================\n";
        for (int i = 0; i < how_many_server; i++)
        {
            cout << "booking number [" << i + 1 << "]:\n";
            cout << "NAME: " << re_machine_US[i].name_reserve << "\nMACHINE'S NAME: " << re_machine_US[i].machine_name << "\nUSER'S NAME: " << re_machine_US[i].user_name << "\nTHE DAY: " << re_machine_US[i].the_day << "\nTHE TIME: " << re_machine_US[i].morning_evening << "RESERVATION NUMPER: " << re_machine_US[i].the_enter_passowrd;
            cout << "\n=============================\n";
        }

    }
    void reserving_machine_ECG()
    {
        //اكتب حق الالات

        int how_many_server;

        while (true)
        {
            cout << "how many server:\n";
            cin >> how_many_server;
            if (cin.fail())
            {
                cout << "wrong entry, numbers only...\n";
                cin.clear();
                cin.ignore(numeric_limits<streamsize>::max(), '\n');
                continue;
            }
            if (how_many_server <= 0 || how_many_server >= 9)
            {
                cout << "sorry.. you cannot reserve more than 8.\n";
                continue;
            }

            break;
        }
        intreserve_num_ECG = how_many_server;
        for (int i = 0; i < how_many_server; i++)
        {
            re_machine_ECG[i].reserve_num++;

            re_machine_ECG[i].machine_name = "ECG Machine";
            cout << "\nreserve num " << i + 1 << " fill out the the form:\n";
            cout << "name's bookink:\n";
            cin.ignore(numeric_limits<streamsize>::max(), '\n');
            string name_bookink;
            getline(cin, name_bookink);
            while (name_bookink.empty())
            {
                cout << "name cannot be empty, enter again:\n";
                getline(cin, name_bookink);
            }

            re_machine_ECG[i].name_reserve = name_bookink;
            satarday();
            TUESDAY();
            WEDNESDAY();
            THIRSDAY();
            //cout << "\n-------------------------\nwhitch day do you want:\nSATARDAY:\t[sa].\nTUESDAY:           [tu].\nWEDNESDAY:  \t[we].\nTHURSDAY:\t[th].\n";
            string reserv_day;
            cin >> reserv_day;
            while (!(reserv_day == "sa" || reserv_day == "Sa" || reserv_day == "tu" || reserv_day == "Tu" || reserv_day == "we" || reserv_day == "We" || reserv_day == "th" || reserv_day == "Th"))
            {
                cout << "sory this machine is not working in this day....tray again\n";
                satarday();
                TUESDAY();
                WEDNESDAY();
                THIRSDAY();
                //cout << "\n-------------------------\nwhitch day do you want:\nSATARDAY:\t[sa].\nTUESDAY:           [tu].\nWEDNESDAY:  \t[we].\nTHURSDAY:\t[th].\n";
                cin >> reserv_day;
            }
            if (reserv_day == "sa" || reserv_day == "Sa")
            {
                re_machine_ECG[i].the_day = "SATARDAY";
            }
            else if (reserv_day == "tu" || reserv_day == "Tu")
            {
                re_machine_ECG[i].the_day = "TUESDAY";
            }
            else if (reserv_day == "we" || reserv_day == "We")
            {
                re_machine_ECG[i].the_day = "WEDNESDAY";
            }
            else if (reserv_day == "th" || reserv_day == "Th")
            {
                re_machine_ECG[i].the_day = "THURSDAY";
            }
            cout << "\n-----------------------------------\n";
            cout << "it is working only in the Morning: 10:00 to 1:00.\n";
            /*cout << "he is working in: Morning:  Does not work.\nEvening: 5:00 to 9:00 PM.\n";
            cout << "do you want to morning or evening:\t| morning [mo] _ evening [ev] |\n";
            string morning_evening;
            cin >> morning_evening;
            while (!(morning_evening == "mo" || morning_evening == "Mo" || morning_evening == "Ev" || morning_evening == "ev"))
            {
                cout << "d.mohammed is not working in this time ....try again.\n";
                cout << "he is working in: Morning:  Does not work.\nEvening: 5:00 to 9:00 PM.\n";
                cout << "do you want to morning or evening:\t| morning [mo] _ evening [ev] |\n";
                cin >> morning_evening;
            }
            if (morning_evening == "mo" || morning_evening == "Mo")
            {
                re_slaiman_md[i].morning_evening = "9:30 AM";
                cout << "your booking in [9:30 AM].\n";
            }
            else if (morning_evening == "Ev" || morning_evening == "ev")
            {
                re_slaiman_md[i].morning_evening = "8:10 pm";
                cout << "your booking in [8:10 PM].\n";
            }*/
            re_machine_ECG[i].morning_evening = "12:40 AM";
            cout << "your booking in [12:40 AM].\n";
            cout << "reservation number [10" << i * 5 + 2 + 148 + 9 << "] save it.\n";
            re_machine_ECG[i].the_enter_passowrd = i * 5 + 2 + 148 + 9;
            number_of_machine_reservation += 1;
            cout << "+++++++++++++++++++++++++++++++\n\n";
        }
        cout << "THE BOOKINGS:\n";
        cout << "-------------\n";
        cout << "=============================\n";
        for (int i = 0; i < how_many_server; i++)
        {
            cout << "booking number [" << i + 1 << "]:\n";
            cout << "NAME: " << re_machine_ECG[i].name_reserve << "\nMACHINE'S NAME: " << re_machine_ECG[i].machine_name << "\nUSER'S NAME: " << re_machine_ECG[i].user_name << "\nTHE DAY: " << re_machine_ECG[i].the_day << "\nTHE TIME: " << re_machine_ECG[i].morning_evening << "RESERVATION NUMPER: " << re_machine_ECG[i].the_enter_passowrd;
            cout << "\n=============================\n";
        }

    }


    int theolddoctors_md(string name) const
    {
        
        
        
        if (name == "mohammed" || name == "Mohammed" || name == "mohammad" || name == "Mohammad")
        {
            cout << "\nHis name: "; cout<< tomm.name; cout << endl; cout << tomm.CV; cout << endl;
            cout << "place of private clinic: "; cout << tomm.specialclinic; cout << endl; cout << "workdays: ";  cout << tomm.thedaycoming;
            cout << "\ntimes of presence: "; cout << tomm.timesofpresence;

        }
        else if (name == "slaiman" || name == "Slaiman" || name == "solaiman" || name == "Solaiman")
        {
            cout << "\nHis name: ";  cout << tosm.name; cout << endl; cout << tosm.CV; cout << endl;
            cout << "place of private clinic: ";  cout << tosm.specialclinic; cout << endl; cout << "workdays: ";  cout << tosm.thedaycoming;
            cout << "\ntimes of presence: "; cout << tosm.timesofpresence;
        }
        else if(name == "rayed" || name == "Rayed")
        {
            cout << "\nHis name: ";  cout << torm.name; cout << endl; cout << torm.CV; cout << endl;
            cout << "place of private clinic: ";  cout << torm.specialclinic; cout << endl; cout << "workdays: "; cout << torm.thedaycoming;
            cout << "\ntimes of presence: "; cout << torm.timesofpresence;
        }
        
        else if (new_md_num > 0)
         {
            for (int i = 0; i < new_md_num; i++)
            {
                if (name == tndm[i].name)
                {
                    cout << "His name: ";  cout << tndm[i].name; cout << endl;  cout << tndm[i].CV; cout << endl;
                    cout << "place of private clinic: ";  cout << tndm[i].specialclinic; cout << endl; cout << "workdays: "; cout << tndm[i].thedaycoming;
                    cout << "\ntimes of presence: "; cout << tndm[i].timesofpresence;

                }
            }
         }
        
        else if (name == "show")
        {
            cout << "the doctor Mohammed:\n";
            cout << "His name: "; cout << tomm.name; cout << endl; cout << tomm.CV; cout << endl;
            cout << "place of private clinic: ";  cout << tomm.specialclinic; cout << endl; cout << "workdays: ";  cout << tomm.thedaycoming;
            cout << "\ntimes of presence: ";  cout << tomm.timesofpresence;
            cout << "\n++++++++++++++++++++++++++++++++";
            cout << "\nthe doctor Slaiman:\n";
            cout << "His name: "; cout <<  tosm.name; cout << endl; cout << tosm.CV; cout << endl;
            cout << "place of private clinic: ";  cout << tosm.specialclinic; cout << endl; cout << "workdays: ";  cout << tosm.thedaycoming;
            cout << "\ntimes of presence: "; cout << tosm.timesofpresence;
            cout << "\n++++++++++++++++++++++++++++++++";
            cout << "\nthe doctor Rayed:\n";
            cout << "His name: ";  cout << torm.name; cout << endl;  cout << torm.CV; cout << endl;
            cout << "place of private clinic: ";  cout << torm.specialclinic; cout << endl; cout << "workdays: "; cout << torm.thedaycoming;
            cout << "\ntimes of presence: "; cout << torm.timesofpresence;
            cout << "\n++++++++++++++++++++++++++++++++";
            if (new_md_num > 0)
            {
                for (int i = 0; i < new_md_num; i++)
                {
                    cout << "\nthe doctor " << tndm[i].name << ":\n";
                    cout << "His name: ";  cout << tndm[i].name; cout << endl;  cout << tndm[i].CV; cout << endl;
                    cout << "place of private clinic: ";  cout << tndm[i].specialclinic; cout << endl; cout << "workdays: "; cout << tndm[i].thedaycoming;
                    cout << "\ntimes of presence: "; cout << tndm[i].timesofpresence;
                    cout << "\n++++++++++++++++++++++++++++++++";
                }
            }
        }
        return 0;

    }
    void show_machine_work_days_satarday()const//يعرض الايام الالات اللي يداومون واوقات دوامهم يوم السبت
    {
        cout << "THE MACHINES WHITCH WORK IN SATARDAY:\n";
        cout << m_ct.machins_name << "\n- user's name: " << m_ct.user_machin_name << "\n- the work time: " << m_ct.times_of_presence << "\n- the price entering: " << m_ct.price_the_machin;
        cout << "\n__________________________\n";
        cout << m_x.machins_name << "\n- user's name: " << m_x.user_machin_name << "\n- the work time: " << m_x.times_of_presence << "\n- the price entering: " << m_x.price_the_machin;
        cout << "\n__________________________\n";
        cout << m_ecg.machins_name << "\n- user's name: " << m_ecg.user_machin_name << "\n- the work time: " << m_ecg.times_of_presence << "\n- the price entering: " << m_ecg.price_the_machin;
        cout << "\n__________________________\n";

    }
    void show_machine_work_days_sunday()const//يعرض الايام الالات اللي يداومون واوقات دوامهم يوم الاحد
    {
        cout << "THE MACHINES WHITCH WORK IN SUNDAY:\n";
        cout << "[ NO MACHINE WORK IN SUNDAY ]";
        cout << "\n__________________________\n";
    }
    void show_machine_work_days_monday()const//يعرض الايام الالات اللي يداومون واوقات دوامهم يوم الاثنين
    {
        cout << "THE MACHINES WHITCH WORK IN MONDAY:\n";
        cout << m_ct.machins_name << "\n- user's name: " << m_ct.user_machin_name << "\n- the work time: " << m_ct.times_of_presence << "\n- the price entering: " << m_ct.price_the_machin;
        cout << "\n__________________________\n";
        cout << m_us.machins_name << "\n- user's name: " << m_us.user_machin_name << "\n- the work time: " << m_us.times_of_presence << "\n- the price entering: " << m_us.price_the_machin;
        cout << "\n__________________________\n";
       

    }
    void show_machine_work_days_Tuesday()const//يعرض الايام الالات اللي يداومون واوقات دوامهم يوم الثلاثاء
    {
        cout << "THE MACHINES WHITCH WORK IN TUESDAY:\n";
        cout << m_ecg.machins_name << "\n- user's name: " << m_ecg.user_machin_name << "\n- the work time: " << m_ecg.times_of_presence << "\n- the price entering: " << m_ecg.price_the_machin;
        cout << "\n__________________________\n";

    }
    void show_machine_work_days_Wednesday()const//يعرض الايام الالات اللي يداومون واوقات دوامهم يوم الاربعاء
    {
        cout << "THE MACHINES WHITCH WORK IN WEDNESDAY:\n";
        cout << m_us.machins_name << "\n- user's name: " << m_us.user_machin_name << "\n- the work time: " << m_us.times_of_presence << "\n- the price entering: " << m_us.price_the_machin;
        cout << "\n__________________________\n";
        cout << m_ecg.machins_name << "\n- user's name: " << m_ecg.user_machin_name << "\n- the work time: " << m_ecg.times_of_presence << "\n- the price entering: " << m_ecg.price_the_machin;
        cout << "\n__________________________\n";

    }
    void show_machine_work_days_Thursday()const//يعرض الايام الالات اللي يداومون واوقات دوامهم يوم الخمبس
    {
        cout << "THE MACHINES WHITCH WORK IN THURSDAY:\n";
        cout << m_ct.machins_name << "\n- user's name: " << m_ct.user_machin_name << "\n- the work time: " << m_ct.times_of_presence << "\n- the price entering: " << m_ct.price_the_machin;
        cout << "\n__________________________\n";
        cout << m_us.machins_name << "\n- user's name: " << m_us.user_machin_name << "\n- the work time: " << m_us.times_of_presence << "\n- the price entering: " << m_us.price_the_machin;
        cout << "\n__________________________\n";
        cout << m_ecg.machins_name << "\n- user's name: " << m_ecg.user_machin_name << "\n- the work time: " << m_ecg.times_of_presence << "\n- the price entering: " << m_ecg.price_the_machin;
        cout << "\n__________________________\n";


    }
    void show_machine_work_days_Frayday()const//يعرض الايام الالات اللي يداومون واوقات دوامهم يوم الجمعة
    {
        cout << "THE MACHINES WHITCH WORK IN FRAYDAY:\n";
        cout << m_x.machins_name << "\n- user's name: " << m_x.user_machin_name << "\n- the work time: " << m_x.times_of_presence << "\n- the price entering: " << m_x.price_the_machin;
        cout << "\n__________________________\n";
    }
   
    void show_doctors_work_days_satarday()const//يعرض الايام والدكاتره اللي يداومون واوقات دوامهم يوم السبت
    {
        cout << "THE DOCTORS WHO WORK IN SATARDAY:\n";
        cout << "\t[ surgical section ]\n";
        cout << "d." << tomm.name << "\n- specialty: "<< tomm.targetgroup<<"\n- the work time: "<< tomm.timesofpresence << "\n- the price entering: " << tomm.price;
        cout << "\n__________________________\n";
        cout << "d." << torm.name << "\n- specialty: " << torm.targetgroup << "\n- the work time: " << torm.timesofpresence << "\n- the price entering: " << torm.price;
        cout << "\n__________________________\n";
        cout << "\t[ general clinics section ]\n";
        cout << "d." << toqa.name << "\n- specialty: " << toqa.targetgroup << "\n- the work time: " << toqa.timesofpresence ;
        cout << "\n__________________________\n";
        
    }
    void show_doctors_work_days_sunday()const//يعرض الايام والدكاتره اللي يداومون واوقات دوامهم يوم الاحد
    {
        cout << "THE DOCTORS WHO WORK IN SUNDAY:\n";
        cout << "\t[ surgical section ]\n";
        cout << "d." << tomm.name << "\n- specialty: " << tomm.targetgroup << "\n- the work time: " << tomm.timesofpresence <<"\n- the price entering: "<< tomm.price;
        cout << "\n__________________________\n";
        cout << "d." << tosm.name << "\n- specialty: " << tosm.targetgroup << "\n- the work time: " << tosm.timesofpresence << "\n- the price entering: " << tosm.price;
        cout << "\n__________________________\n";
        cout << "d." << torm.name << "\n- specialty: " << torm.targetgroup << "\n- the work time: " << torm.timesofpresence << "\n- the price entering: " << torm.price;
        cout << "\n__________________________\n";
        cout << "\t[ general clinics section ]\n";
        cout << "d." << toraa.name << "\n- specialty: " << toraa.targetgroup << "\n- the work time: " << toraa.timesofpresence;
        cout << "\n__________________________\n";

    }
    void show_doctors_work_days_monday()const//يعرض الايام والدكاتره اللي يداومون واوقات دوامهم يوم الاثنين
    {
        cout << "THE DOCTORS WHO WORK IN MONDAY:\n";
        cout << "\t[ surgical section ]\n";
        cout << "d." << tomm.name << "\n- specialty: " << tomm.targetgroup << "\n- the work time: " << tomm.timesofpresence << "\n- the price entering: " << tomm.price;
        cout << "\n__________________________\n";
        cout << "d." << tosm.name << "\n- specialty: " << tosm.targetgroup << "\n- the work time: " << tosm.timesofpresence << "\n- the price entering: " << tosm.price;
        cout << "\n__________________________\n";
        cout << "d." << torm.name << "\n- specialty: " << torm.targetgroup << "\n- the work time: " << torm.timesofpresence << "\n- the price entering: " << torm.price;
        cout << "\n__________________________\n";
        cout << "\t[ general clinics section ]\n";
        cout << "d." << toraa.name << "\n- specialty: " << toraa.targetgroup << "\n- the work time: " << toraa.timesofpresence;
        cout << "\n__________________________\n";
        cout << "d." << toqa.name << "\n- specialty: " << toqa.targetgroup << "\n- the work time: " << toqa.timesofpresence;
        cout << "\n__________________________\n";
        cout << "d." << tofa.name << "\n- specialty: " << tofa.targetgroup << "\n- the work time: " << tofa.timesofpresence;
        cout << "\n__________________________\n";

    }
    void show_doctors_work_days_Tuesday()const//يعرض الايام والدكاتره اللي يداومون واوقات دوامهم يوم الثلاثاء
    {
        cout << "THE DOCTORS WHO WORK IN TUESDAY:\n";
        cout << "\t[ surgical section ]\n";
        cout << "d." << torm.name << "\n- specialty: " << torm.targetgroup << "\n- the work time: " << torm.timesofpresence << "\n- the price entering: " << torm.price;
        cout << "\n__________________________\n";
        cout << "\t[ general clinics section ]\n";
        cout << " - no one is working in Tuesday - ";
        cout << "\n__________________________\n";

    }
    void show_doctors_work_days_Wednesday()const//يعرض الايام والدكاتره اللي يداومون واوقات دوامهم يوم الاربعاء
    {
        cout << "THE DOCTORS WHO WORK IN WEDNESDAY:\n";
        cout << "\t[ surgical section ]\n";
        cout << "d." << tomm.name << "\n- specialty: " << tomm.targetgroup << "\n- the work time: " << tomm.timesofpresence << "\n- the price entering: " << tomm.price;
        cout << "\n__________________________\n";
        cout << "d." << tosm.name << "\n- specialty: " << tosm.targetgroup << "\n- the work time: " << tosm.timesofpresence << "\n- the price entering: " << tosm.price;
        cout << "\n__________________________\n";
        cout << "d." << torm.name << "\n- specialty: " << torm.targetgroup << "\n- the work time: " << torm.timesofpresence << "\n- the price entering: " << torm.price;
        cout << "\n__________________________\n";
        cout << "\t[ general clinics section ]\n";
        cout << "d." << toraa.name << "\n- specialty: " << toraa.targetgroup << "\n- the work time: " << toraa.timesofpresence;
        cout << "\n__________________________\n";

    }
    void show_doctors_work_days_Thursday()const//يعرض الايام والدكاتره اللي يداومون واوقات دوامهم يوم الخمبس
    {
        cout << "THE DOCTORS WHO WORK IN THURSDAY:\n";
        cout << "\t[ surgical section ]\n";
        cout << "d." << tomm.name << "\n- specialty: " << tomm.targetgroup << "\n- the work time: " << tomm.timesofpresence << "\n- the price entering: " << tomm.price;
        cout << "\n__________________________\n";
        cout << "d." << torm.name << "\n- specialty: " << torm.targetgroup << "\n- the work time: " << torm.timesofpresence << "\n- the price entering: " << torm.price;
        cout << "\n__________________________\n";
        cout << "\t[ general clinics section ]\n";
        cout << " - no one is working in Thursday - ";
        cout << "\n__________________________\n";
      

    }
    void show_doctors_work_days_Frayday()const//يعرض الايام والدكاتره اللي يداومون واوقات دوامهم يوم الجمعة
    {
        cout << "THE DOCTORS WHO WORK IN FRAYDAY:\n";
        cout << "\t[ surgical section ]\n";
        cout << "d." << tosm.name << "\n- specialty: " << tosm.targetgroup << "\n- the work time: " << tosm.timesofpresence << "\n- the price entering: " << tosm.price;
        cout << "\n__________________________\n";
        cout << "d." << torm.name << "\n- specialty: " << torm.targetgroup << "\n- the work time: " << torm.timesofpresence << "\n- the price entering: " << torm.price;
        cout << "\n__________________________\n";
        cout << "\t[ general clinics section ]\n";
        cout << " - no one is working in Frayday - ";
        cout << "\n__________________________\n";

    }


    void about_the_hospital()const
    {
        cout << "\t" << ath.hospital_name;
        cout << "\nMANAGER'S NAME:\n";
        cout << "---------------\n";
        cout << ath.manigar_name<<"\n";
        cout << "\nHIS CV:\n";
        cout << "-------\n";
        cout << ath.manigar_CV << "\n";
        cout << "\nHISTORE AND CERTIFIED CERTIFICATES:\n";
        cout << "-----------------------------------\n";
        cout << ath.hospital_history << "\n";
    }



    int anew_doctors_md(int thim_num_md)
    { 
        new_md_num = thim_num_md;
        cin.ignore(numeric_limits<streamsize>::max(), '\n');

        for (int i = 0; i < thim_num_md; i++)
        {
            cin.ignore(numeric_limits<streamsize>::max(), '\n');
            cout << "NUM [" << i + 1 << "] FILL OUT HIS FORM:\n";
            cout << "enter his name:\n";
             getline(cin,tndm[i].name);
            cout << "enter his CV:\n";
            getline(cin, tndm[i].CV);
            cout << "Location of the private clinic (if available):\n";
            getline(cin, tndm[i].specialclinic);
            cout << "Working (every days -> in Ramadan -> Holidays):\n";
            getline(cin, tndm[i].thedaycoming);
            cout << "working time:\n";
            getline(cin, tndm[i].timesofpresence);
            cout << "The target group of people that he will address:\n";
            getline(cin, tndm[i].targetgroup);
            cout << "how match the entering:\n";
           cin>> tndm[i].price;
           while (!(cin >> tndm[i].price))
           {
               cout << "wrong entery...\n";
               cin.clear();
               cin.ignore(numeric_limits<streamsize>::max(), '\n');
               cout << "how many server:\n";
               cin >> tndm[i].price;
           }
           cin.ignore(numeric_limits<streamsize>::max(), '\n');
        }
        cout << "+++++++++++++++++++++++++++++++++++++++++\n";
        cout << "the doctors in the system ...do you want to tchick them ?\t[yes-no].\n ";
        string tchick_the_doctors;
        cin >> tchick_the_doctors;
        while (!(tchick_the_doctors == "yes" || tchick_the_doctors == "Yes" || tchick_the_doctors == "no" || tchick_the_doctors == "No"))
        {
            cout << "sorry unknow code..tray again.\n";
            cout << "do you want to tchick them ?\t[yes-no].\n ";
            cin >> tchick_the_doctors;
        }
        if (tchick_the_doctors == "yes" || tchick_the_doctors == "Yes")
        {
            for (int i = 0; i < new_md_num; i++)
            {
                cout << "\nthe doctor " << tndm[i].name << ":\n";
                cout << "His name: ";  cout << tndm[i].name; cout << endl;  cout << tndm[i].CV; cout << endl;
                cout << "place of private clinic: ";  cout << tndm[i].specialclinic; cout << endl; cout << "workdays: "; cout << tndm[i].thedaycoming;
                cout << "\ntimes of presence: "; cout << tndm[i].timesofpresence;
               
            }
        }
       
        return 0;
    }
    int anew_doctors_op(int thim_num_op)
    {
        new_op_num = thim_num_op;
        cin.ignore(numeric_limits<streamsize>::max(), '\n');
        for (int i = 0; i < thim_num_op; i++)
        {
            cin.ignore(numeric_limits<streamsize>::max(), '\n');
            cout << "NUM [" << i + 1 << "] FILL OUT HIS FORM:\n";
            cout << "enter his name:\n";
            getline(cin, tndo[i].name);
            cout << "enter his CV:\n";
            getline(cin, tndo[i].CV);
            cout << "the another place he work in it (if available):\n";
            getline(cin, tndo[i].in_another_place_he_work);
            cout << "Working (every days -> in Ramadan -> Holidays):\n";
            getline(cin, tndo[i].thedaycoming);
            cout << "working time:\n";
            getline(cin, tndo[i].timesofpresence);
            cout << "The target group of people that he will address:\n";
            getline(cin, tndo[i].targetgroup);
            cout << "how match the entering:\n";
            cin >> tndo[i].price;
            while (!(cin >> tndo[i].price))
            {
                cout << "wrong entery...\n";
                cin.clear();
                cin.ignore(numeric_limits<streamsize>::max(), '\n');
                cout << "how many server:\n";
                cin >> tndo[i].price;
            }
            cin.ignore(numeric_limits<streamsize>::max(), '\n');
        }
        cout << "+++++++++++++++++++++++++++++++++++++++++\n";
        cout << "the doctors in the system ...do you want to tchick them ?\t[yes-no].\n ";
        string tchick_the_doctors;
        cin >> tchick_the_doctors;
        while (!(tchick_the_doctors == "yes" || tchick_the_doctors == "Yes" || tchick_the_doctors == "no" || tchick_the_doctors == "No"))
        {
            cout << "sorry unknow code..tray again.\n";
            cout << "do you want to tchick them ?\t[yes-no].\n ";
            cin >> tchick_the_doctors;
        }
        if (tchick_the_doctors == "yes" || tchick_the_doctors == "Yes")
        {
            for (int i = 0; i < new_op_num; i++)
            {
                cout << "\nthe doctor " << tndo[i].name << ":\n";
                cout << "His name: ";  cout << tndo[i].name; cout << endl;  cout << tndo[i].CV; cout << endl;
                cout << "working out this hospital: ";  cout << tndo[i].in_another_place_he_work; cout << endl; cout << "workdays: "; cout << tndo[i].thedaycoming;
                cout << "\ntimes of presence: "; cout << tndo[i].timesofpresence;
              
            }
        }
        return 0;
    }
    int theolddoctors_am(string name) const
    {
        
        back:
           
           
            if (name == "radiy" || name == "Radiy")
            {
                cout << "\nHis name: ";  cout << toraa.name; cout << endl;  cout << toraa.CV; cout << endl;
                cout << "working out this hospital: ";  cout << toraa.in_another_place_he_work; cout << endl; cout << "workdays: ";  cout << toraa.thedaycoming;
                cout << "\ntimes of presence: ";  cout << toraa.timesofpresence;

            }
            else if (name == "qaseem" || name == "Qaseem" || name == "qasem" || name == "Qasem")
            {
                cout << "\nHis name: ";  cout << toqa.name; cout << endl; cout << toqa.CV; cout << endl;
                cout << "working out this hospital: ";  cout << toqa.in_another_place_he_work; cout << endl; cout << "workdays: "; cout << toqa.thedaycoming;
                cout << "\ntimes of presence: "; cout << toqa.timesofpresence;
            }
            else if (name == "faisal" || name == "Faisal")
            {
                cout << "\nHis name: ";  cout << tofa.name; cout << endl;  cout << tofa.CV; cout << endl;
                cout << "working out this hospital: ";  cout << tofa.in_another_place_he_work; cout << endl; cout << "workdays: "; cout << tofa.thedaycoming;
                cout << "\ntimes of presence: ";  cout << tofa.timesofpresence;
            }
            else if (new_op_num > 0)
            {
                for (int i = 0; i < new_op_num; i++)
                {
                    if (name == tndo[i].name)
                    {
                        cout << "\nthe doctor " << tndo[i].name << ":\n";
                        cout << "His name: ";  cout << tndo[i].name; cout << endl;  cout << tndo[i].CV; cout << endl;
                        cout << "working out this hospital: ";  cout << tndo[i].in_another_place_he_work; cout << endl; cout << "workdays: "; cout << tndo[i].thedaycoming;
                        cout << "\ntimes of presence: "; cout << tndo[i].timesofpresence;

                    }
                }
            }
            else if (name == "show")
             {
                cout << "the doctor radiy:\n";
                cout << "His name: ";  cout << toraa.name; cout << endl;  cout << toraa.CV; cout << endl;
                cout << "working out this hospital: "; cout << toraa.in_another_place_he_work; cout << endl; cout << "workdays: ";  cout << toraa.thedaycoming;
                cout << "\ntimes of presence: ";  cout << toraa.timesofpresence;
                cout << "\n++++++++++++++++++++++++++++++++";
                cout << "\nthe doctor qaseem:\n";
                cout << "His name: ";  cout << toqa.name; cout << endl; cout << toqa.CV; cout << endl;
                cout << "working out this hospital: "; cout << toqa.in_another_place_he_work; cout << endl; cout << "workdays: "; cout << toqa.thedaycoming;
                cout << "\ntimes of presence: "; cout << toqa.timesofpresence;
                cout << "\n++++++++++++++++++++++++++++++++";
                cout << "\nthe doctor faisal:\n";
                cout << "His name: "; cout<< tofa.name; cout << endl;  cout << tofa.CV; cout << endl;
                cout << "working out this hospital: "; cout << tofa.in_another_place_he_work; cout << endl; cout << "workdays: "; cout << tofa.thedaycoming;
                cout << "\ntimes of presence: ";  cout << tofa.timesofpresence;
                cout << "\n++++++++++++++++++++++++++++++++";
                if (new_op_num > 0)
                {
                    for (int i = 0; i < new_op_num; i++)
                    {
                        cout << "\nthe doctor " << tndo[i].name << ":\n";
                        cout << "His name: ";  cout << tndo[i].name; cout << endl;  cout << tndo[i].CV; cout << endl;
                        cout << "working out this hospital: ";  cout << tndo[i].in_another_place_he_work; cout << endl; cout << "workdays: "; cout << tndo[i].thedaycoming;
                        cout << "\ntimes of presence: "; cout << tndo[i].timesofpresence;
                        cout << "\n++++++++++++++++++++++++++++++++";
                    }
                }
             }
            else
            {
                cout << "\nsorey this doctor is not work her ,or he is not working in this time.\n";
                goto back;
            }

            return 0;


    }
    void showdoctorsname(string clop) const
    {
       
        if (clop == "cl" || clop == "Cl")
        {
            cout << "the doctors medicin names:\n";
            cout << "d.mohammad:"; cout << tomm.name; cout << " => "; cout << tomm.targetgroup << " | days work : " << tomm.thedaycoming << " | work time : " << tomm.timesofpresence << ".";
            cout << "\nd.slaiman:"; cout << tosm.name; cout << " => ";  cout << tosm.targetgroup << " | days work : " << tosm.thedaycoming << " | work time : " << tosm.timesofpresence << ".";
            cout << "\nd.rayed:";  cout << torm.name; cout << " => "; cout << torm.targetgroup << " | days work : " << torm.thedaycoming << " | work time : " << torm.timesofpresence << ".";
            if (new_md_num > 0)
            {
                for (int i = 0; i < new_md_num; i++)
                {
                    cout << "d."; cout << tndo[i].name; cout << ": => "; cout << tndo[i].thedaycoming << " | days work : " << tndo[i].thedaycoming << " | work time : " << tndo[i].timesofpresence << ".";
                }
            }
        }
        else if (clop == "op" || clop == "Op")
        {
            cout << "\nthe doctors operation names:\n";
            cout << "d.radiy:";  cout << toraa.name; cout << " => "; cout << toraa.targetgroup << " | days work : " << toraa.thedaycoming << " | work time : " << toraa.timesofpresence << ".";
            cout << "\nd.qaseem:";  cout << toqa.name  << " => "; cout << toqa.targetgroup << " | days work : " << toqa.thedaycoming << " | work time : " << toqa.timesofpresence << ".";
            cout << "\nd.faisal:"; cout << tofa.name; cout << " => ";  cout << tofa.targetgroup << " | days work : " << tofa.thedaycoming << " | work time : " << tofa.timesofpresence << ".";
            if (new_op_num > 0)
            {
                for (int i = 0; i < new_op_num; i++)
                {
                    cout << "d."; cout << tndo[i].name; cout << ": => "; cout << tndo[i].thedaycoming << " | days work : " << tndo[i].thedaycoming << " | work time : " << tndo[i].timesofpresence << ".";

                }
            }
        }
        else if (clop == "cp")
        {
            cout << "# the doctors medicin names:\n";
            cout << "d.mohammad:"; cout << tomm.name; cout << " => "; cout << tomm.targetgroup<<" | days work : "<< tomm.thedaycoming <<" | work time : "<< tomm.timesofpresence<<".";
            cout << "\nd.slaiman:"; cout << tosm.name; cout << " => "; cout << tosm.targetgroup << " | days work : " << tosm.thedaycoming << " | work time : " << tosm.timesofpresence << ".";
            cout << "\nd.rayed:"; cout << torm.name; cout << " => "; cout << torm.targetgroup << " | days work : " << torm.thedaycoming << " | work time : " << torm.timesofpresence << ".";
            if (new_md_num > 0)
            {
                for (int i = 0; i < new_md_num; i++)
                {
                    cout << "d."; cout << tndo[i].name; cout << ": => "; cout << tndo[i].thedaycoming << " | days work : " << tndo[i].thedaycoming << " | work time : " << tndo[i].timesofpresence << ".";
                }
            }
            cout << "\n++++++++++++++++++++++++++++++++";
            cout << "\n\n# the doctors operation names:\n";
            cout << "d.radiy:"; cout << toraa.name; cout << " => "; cout << toraa.targetgroup << " | days work : " << toraa.thedaycoming << " | work time : " << toraa.timesofpresence << ".";
            cout << "\nd.qaseem:"; cout << toqa.name; cout << " => "; cout << toqa.targetgroup << " | days work : " << toqa.thedaycoming << " | work time : " << toqa.timesofpresence << ".";
            cout << "\nd.faisal:";  cout << tofa.name; cout << " => "; cout << tofa.targetgroup << " | days work : " << tomm.thedaycoming << " | work time : " << tomm.timesofpresence << ".";
            if (new_op_num > 0)
            {
                for (int i = 0; i < new_op_num; i++)
                {
                    cout << "d."; cout << tndo[i].name; cout << ": => "; cout << tndo[i].thedaycoming << " | days work : " << tndo[i].thedaycoming << " | work time : " << tndo[i].timesofpresence << ".";

                }
            }
        }
        else
        {

            cout << "error..unknow code.\n";
        }

    }
    void machin_show_its_name_user_name_time_price() const
    {
        cout << m_ct.machins_name << "\nusage administrator name:\n" << m_ct.user_machin_name << "\ntime available(days):\n" << m_ct.work_day_time << "\ntime available(clocks):\n" << m_ct.times_of_presence << "\nthe price to enter : " << m_ct.price_the_machin;
        cout << "\n___________________________\n";
        cout << m_x.machins_name << "\nusage administrator name:\n" << m_x.user_machin_name << "\ntime available(days):\n" << m_ct.work_day_time << "\ntime available(clocks):\n" << m_ct.times_of_presence << "\nthe price to enter : " << m_x.price_the_machin;
        cout << "\n___________________________\n";
        cout << m_us.machins_name << "\nusage administrator name:\n" << m_us.user_machin_name << "\ntime available(days):\n" << m_ct.work_day_time << "\ntime available(clocks):\n" << m_ct.times_of_presence << "\nthe price to enter : " << m_us.price_the_machin;
        cout << "\n___________________________\n";
        cout << m_ecg.machins_name << "\nusage administrator name:\n" << m_ecg.user_machin_name << "\ntime available:\n" << m_ecg.times_of_presence << "\nthe price to enter : " << m_ecg.price_the_machin;
        cout << "\n___________________________\n";
        if (new_machin_num > 0)
        {
            for (int i = 0; i < new_op_num; i++)
            {

                cout << ma[i].machins_name << "\nusage administrator name:\n" << ma[i].user_machin_name << "\ntime available(days):\n" << ma[i].work_day_time << "\ntime available(clocks):\n" << ma[i].times_of_presence << "\nthe price to enter : " << ma[i].price_the_machin;

                cout << "\n___________________________\n";

            }
        }

   }
    void show_all_data_about_machin()const
    {
        cout << m_ct.machins_name << "\nfeatures of this machin:\n" << m_ct.abilite_of_machin << "\nusage administrator name:\n" << m_ct.user_machin_name << "\nhis CV:\n" << m_ct.user_cv << "\ndurable or temporary:\n" << m_ct.durandtem << "\ntime available(days):\n" << m_ct.work_day_time << "\ntime available(clocks):\n" << m_ct.times_of_presence << "\nnotice about this machin:\n" << m_ct.notice_about_the_machin << "\nthe price to enter : " << m_ct.price_the_machin;
        cout << "\n___________________________\n";
        cout << m_x.machins_name << "\nfeatures of this machin:\n" << m_x.abilite_of_machin << "\nusage administrator name:\n" << m_x.user_machin_name << "\nhis CV:\n" << m_x.user_cv << "\ndurable or temporary:\n" << m_x.durandtem << "\ntime available(days):\n" << m_x.work_day_time << "\ntime available(clocks):\n" << m_x.times_of_presence << "\nnotice about this machin:\n" << m_x.notice_about_the_machin << "\nthe price to enter : " << m_x.price_the_machin;
        cout << "\n___________________________\n";
        cout << m_us.machins_name << "\nfeatures of this machin:\n" << m_us.abilite_of_machin << "\nusage administrator name:\n" << m_us.user_machin_name << "\nhis CV:\n" << m_us.user_cv << "\ndurable or temporary:\n" << m_us.durandtem << "\ntime available(days):\n" << m_us.work_day_time << "\ntime available(clocks):\n" << m_us.times_of_presence << "\nnotice about this machin:\n" << m_us.notice_about_the_machin << "\nthe price to enter : " << m_us.price_the_machin;
        cout << "\n___________________________\n";
        cout << m_ecg.machins_name << "\nfeatures of this machin:\n" << m_ecg.abilite_of_machin << "\nusage administrator name:\n" << m_ecg.user_machin_name << "\nhis CV:\n" << m_ecg.user_cv << "\ndurable or temporary:\n" << m_ecg.durandtem << "\ntime available(days):\n" << m_ecg.work_day_time << "\ntime available(clocks):\n" << m_ecg.times_of_presence << "\nnotice about this machin:\n" << m_ecg.notice_about_the_machin << "\nthe price to enter : " << m_ecg.price_the_machin;
        cout << "\n___________________________\n";
          if (new_machin_num > 0)
         {
             for (int i = 0; i < new_op_num; i++)
             {
              
                 cout << ma[i].machins_name << "\nfeatures of this machin:\n" << ma[i].abilite_of_machin << "\nusage administrator name:\n" << ma[i].user_machin_name << "\nhis CV:\n" << ma[i].user_cv << "\ndurable or temporary:\n" << ma[i].durandtem << "\ntime available(days):\n" << ma[i].work_day_time << "\ntime available(clocks):\n" << ma[i].times_of_presence << "\nnotice about this machin:\n" << ma[i].notice_about_the_machin << "\nthe price to enter : " << ma[i].price_the_machin;

                 cout << "\n___________________________\n";
                 
             }
          }
   }
    int anew_machin(int num_the_machin)
    {

        new_machin_num = num_the_machin;
        cin.ignore(numeric_limits<streamsize>::max(), '\n');
        for (int i = 0; i < num_the_machin; i++)
        {
            cin.ignore(numeric_limits<streamsize>::max(), '\n');
            cout << "NUM [" << i + 1 << "] FILL OUT HIS FORM:\n";
            cout << "enter machine's name:\n";
            getline(cin, ma[i].machins_name);
            cout << "enter ability of the machine:\n";
            getline(cin, ma[i].abilite_of_machin);
            cout << "enter the user's name:\n";
            getline(cin, ma[i].user_machin_name);
            cout << "enter the user's CV:\n";
            getline(cin, ma[i].user_cv);
            cout << "is it durable or temporary?\n";
            getline(cin, ma[i].durandtem);
            cout << "time avalable (every days -> in Ramadan -> Holidays):\n";
            getline(cin, ma[i].work_day_time);
            cout << "working time:\n";
            getline(cin, ma[i].times_of_presence);
            cout << "any nots about this machine:\n";
            getline(cin, ma[i].notice_about_the_machin);
            cout << "how match the entering:\n";
            cin >> ma[i].price_the_machin;
            while (!(cin >> ma[i].price_the_machin))
            {
                cout << "wrong entery...\n";
                cin.clear();
                cin.ignore(numeric_limits<streamsize>::max(), '\n');
                cout << "how many server:\n";
                cin >> ma[i].price_the_machin;
            }
            cin.ignore(numeric_limits<streamsize>::max(), '\n');
        }
        cout << "+++++++++++++++++++++++++++++++++++++++++\n";
        cout << "the machine in the system ...do you want to tchick them ?\t[yes-no].\n ";
        string tchick_the_machine;
        cin >> tchick_the_machine;
        while (!(tchick_the_machine == "yes" || tchick_the_machine == "Yes" || tchick_the_machine == "no" || tchick_the_machine == "No"))
        {
            cout << "sorry unknow code..tray again.\n";
            cout << "do you want to tchick them ?\t[yes-no].\n ";
            cin >> tchick_the_machine;
        }
        if (tchick_the_machine == "yes" || tchick_the_machine == "Yes")
        {
            for (int i = 0; i < new_machin_num; i++)
            {
                cout << ma[i].machins_name << "\nfeatures of this machin:\n" << ma[i].abilite_of_machin << "\nusage administrator name:\n" << ma[i].user_machin_name <<"\nhis CV:\n" << ma[i].user_cv << "\ndurable or temporary:\n" << ma[i].durandtem << "\ntime available(days):\n" << ma[i].work_day_time << "\ntime available(clocks):\n" << ma[i].times_of_presence << "\nnotice about this machin:\n" << ma[i].notice_about_the_machin << "\nthe price to enter : " << ma[i].price_the_machin;


            }
        }
        return 0;
        
    }
};


int main()
{
    cout << "run:" << __TIME__ << endl;
    hospital ho;
    cout << "--------------------login--------------------\n";
    cout << "enter your Gmail: ";

    string emile;

    string password;

    cin >> emile;

    cout << "enter the password: ";
    cin >> password;

    string choos;
    themain:
    cout << "\n\t#########WELCOME IN MY HEALTH APPLECATION########\n\n";
    cout << "RESERVE AN APPOINTMENT:\t\t[ra].\nsee the worktime:\t\t[se].\nmedical examination machins:\t[em].\nabout the hospital:\t\t[ab].\nshow the doctors:\t\t[sh].\nsmall IQ test:\t\t\t[iq].\naddition:\t\t\t[ad].\n"; ho.show_doctors_machins_reserves_show();
    cin >> choos;
    while (!(choos == "sh" || choos == "Sh" || choos == "iq" || choos == "Iq" || choos == "ra" || choos == "Ra" || choos == "se" || choos == "Se" || choos == "em" || choos == "Em" || choos == "ad" || choos == "Ad"|| choos == "ab" || choos == "Ab"|| choos == "dr" || choos == "Dr"))
    {
        cout << "unknow code...tray again.";
        cout << "\n\t#########WELCOME IN MY HEALTH APPLECATION########\n\n";
        cout << "RESERVE AN APPOINTMENT:\t\t[ra].\nsee the worktime:\t\t[se].\nmedical examination machins:\t[em].\nabout the hospital:\t\t[ab].\nshow the doctors:\t\t[sh].\nsmall IQ test:\t\t\t[iq].\naddition:\t\t\t[ad].\n";
        cin >> choos;
    }
    if(choos=="sh"|| choos == "Sh")
    {

        string clop;
        cout << "--------------------------------\n";
     
          ba1:
          ho.showdoctorsname("cp");
          
            cout << "\n\ndo you want the clinics section or the operation department:\t{clinic [cl] ,operation [op] }\npress[b] to back to the main list.\n";
           
            cin >> clop;
            string name;
            while (!(clop == "cl" || clop == "Cl" || clop == "op" || clop == "Op" || clop == "b" || clop == "B"))
            {
                cout << "sorry unknow code ...tray again.\n";
                cout << "\ndo you want the clinics section or the operation department:\t{clinic [cl] ,operation [op] }\npress[b] to back to the main list.\n";

                cin >> clop;
            }
        
      if (clop == "cl" || clop == "Cl")
      {
          ho.showdoctorsname("cl"); 
          cout << "\n--------------------------------";

          cout <<"\nenter doctor's name to show / press [show] to display all:\n| press[b] to back to the main list.| press[bb] to back to show doctors.|\n";
         
          cin >> name;
          while (!(name == "bb" || name == "Bb" || name == "b" || name == "B" || name == "mohammed" || name == "Mohammed" || name == "mohammad" || name == "Mohammad"|| name == "slaiman" || name == "Slaiman" || name == "solaiman" || name == "Solaiman"||name == "rayed" || name == "Rayed"|| name == "show"))
          {
              cout << "sorey this doctor is not work her ,or he is not available in this time.\n";
              cout << "\nenter doctor's name to show / press [show] to display all:\n| press[b] to back to the main list.| press[bb] to back to show doctors.|\n";
              cin >> name;
          }
          if (name == "bb" || name == "Bb")
          {
              goto ba1;
          }
          else if (name == "b" || name == "B")
          {
              goto themain;
          }
          ho.theolddoctors_md(name);
      }
      else if (clop == "op" || clop == "Op")
      {
          ho.showdoctorsname("op");
          cout << "\n--------------------------------";
          cout << "\nenter doctor's name to show / press [show] to display all:\n| press[b] to back to the main list.| press[bb] to back to show doctors.|\n";
          
          cin >> name;
          while (!(name == "bb" || name == "Bb" || name == "b" || name == "B" || name == "radiy" || name == "Radiy"|| name == "qaseem" || name == "Qaseem" || name == "qasem" || name == "Qasem"|| name == "faisal" || name == "Faisal"|| name == "show"))
          {
              cout << "sorey this doctor is not work her ,or he is not available in this time.\n";
              cout << "\nenter doctor's name to show / press [show] to display all:\n| press[b] to back to the main list.| press[bb] to back to show doctors.|\n";
              cin >> name;
          }
          if (name == "bb" || name == "Bb")
          {
              goto ba1;
          }
          else if (name == "b" || name == "B")
          {
              goto themain;
          }
          ho.theolddoctors_am(name);
      }
      else if (clop == "b" || clop == "B")
      {
          goto themain;
      }
    
      cout << "\n--------------------------------";

      cout << "\npress [b] to back once or [back] to back to the main list:\n";
      string back;
      cin >> back;
      while (!(back == "back"|| back == "Back"|| back == "b"|| back == "B"))
      {
          cout << "sorry unknow code ...tray again.\n";
          cout << "\npress [b] to back once or [back] to back to the main list:\n";
          cin >> back;
      }
      if (back == "back" || back == "Back")
          goto themain;
      else if (back == "b" || back == "B")
          goto ba1;
    }
    else if (choos == "iq" || choos == "Iq")
    {
        cout << "Note:\nThis test is just a game and does not describe how intelligent a person.\n";
        back_IQ:
        cout<<"press[a] if you Reade.| press[b] to back |\n";
        string choosIQ;
        cin >> choosIQ;
        if (choosIQ == "a" || choosIQ == "A")/*
            time_t start = time(0);

// اللاعب يلعب هنا

time_t end = time(0);
double seconds = difftime(end, start);

cout << "Time spent in IQ Game: "
     << seconds << " seconds\n";*/
        { 
            int IQNUM[] = {9,5,16,625};
            int guess[4] = { 0,0,0,0 };
            string continue_back_IQ;
            while (continue_back_IQ != "b"|| continue_back_IQ != "B")
            {
                
                time_t start1 = time(0);
                    cout << "THE GAME NUMBER [1] {GUESS THE TRUE NUMBER} :\n";
                    cout << "| 1 | 3 | 5 | 7 | ? |\n";
                    cin >> guess[0];
                    while (!(cin >> guess[0]))
                    {
                        cout << "wrong entery...\n";
                        cin.clear();
                        cin.ignore(numeric_limits<streamsize>::max(), '\n');
                        cout << "| 1 | 3 | 5 | 7 | ? |\n";
                        cin >> guess[0];
                    }
                    cout << "| 25 | 20 | 15 | 10 | ? |\n";
                    cin>> guess[1];
                    while (!(cin >> guess[1]))
                    {
                        cout << "wrong entery...\n";
                        cin.clear();
                        cin.ignore(numeric_limits<streamsize>::max(), '\n');
                        cout << "| 25 | 20 | 15 | 10 | ? |\n";
                        cin >> guess[1];
                    }
                    cout << "| 1 | 2 | 4 | 8 | ? |\n";
                    cin>> guess[2];
                    while (!(cin >> guess[2]))
                    {
                        cout << "wrong entery...\n";
                        cin.clear();
                        cin.ignore(numeric_limits<streamsize>::max(), '\n');
                        cout << "| 1 | 2 | 4 | 8 | ? |\n";
                        cin >> guess[2];
                    }
                    cout << "| 1 | 5 | 25 | 125 | ? |\n";
                    cin>> guess[3];
                    while (!(cin >> guess[3]))
                    {
                        cout << "wrong entery...\n";
                        cin.clear();
                        cin.ignore(numeric_limits<streamsize>::max(), '\n');
                        cout << "| 1 | 5 | 25 | 125 | ? |\n";
                        cin >> guess[3];
                    }
                    time_t end1 = time(0);
                    int  true_choos = 0;
                    int false_choose = 4;
                    for (int i = 0; i < 4; i++)
                    {
                        if (IQNUM[i] == guess[i])
                        {
                            true_choos++;
                            false_choose--;
                        }
                    }
                    double seconds1 = difftime(end1, start1);
                    cout << "your result is = " << true_choos << ".\n";
                    if (false_choose >= 0)
                    {
                        cout << "number of error answers = " << false_choose << endl;
                        cout << "you have sinned in number : \n";
                        for (int i = 0; i <= false_choose+1; i++)
                        {
                            if (IQNUM[i] != guess[i])
                            {
                                cout << i + 1 << " - " << "your answer " << guess[i] << "  the true value " << IQNUM[i] << endl;

                            }
                        }
                    }
                    cout << "Time spent in IQ Game num [1]: "<< seconds1 << " seconds.";
                    if (true_choos == 4)
                    {
                        cout << "\ncongratulation your IQ is very high.\n";
                    }
                     else if (true_choos == 3)
                    {
                        cout << "\ncongratulation your IQ is high.\n";
                    }
                     else  if (true_choos == 2)
                    {
                        cout << "\nwow fantastic result.\n";
                    }
                     else  if (true_choos <= 1)
                    {
                        cout << "\nlow result..you need practice.\n";
                    }
                    cout << "____________________\n";
                    back_IQ1:
                    cout << "do you want to continue?\t{ to back [b] , continue [c]}\n";
                        cin >> continue_back_IQ;
                        if (continue_back_IQ == "b"|| continue_back_IQ == "B")
                        {
                            break;
                        }
                        else if (continue_back_IQ == "c"|| continue_back_IQ == "C")
                        {
                            time_t start2 = time(0);
                            cout << "THE GAME NUMBER [2] {GUESS THE TRUE NUMBER} :\n";
                            int IQNUM2[] = { 86,11,62,155 };
                            int guess2[4] = { 0,0,0,0 };
                            cout << "| 1 | 2 | 6 | 22 | ? |\n";
                            cin >> guess2[0];
                            while (!(cin >> guess2[0]))
                            {
                                cout << "wrong entery...\n";
                                cin.clear();
                                cin.ignore(numeric_limits<streamsize>::max(), '\n');
                                cout << "| 1 | 2 | 6 | 22 | ? |\n";
                                cin >> guess2[0];
                            }
                            cout << "_____________________\n";
                            cout << "|  9 | 15 |  9 |  ? |\n";
                            cout << "|  5 |  5 |  6 | 10 |\n";
                            cout << "| 45 | 75 | 54 |110 |\n";
                            cout << "|  3 |  3 |  6 | 10 |\n";
                            cout << "| 15 | 25 |  9 | 11 |\n";
                            cout << "---------------------\n";
                            cin >> guess2[1];
                            while (!(cin >> guess2[1]))
                            {
                                cout << "wrong entery...\n";
                                cin.clear();
                                cin.ignore(numeric_limits<streamsize>::max(), '\n');
                                cout << "_____________________\n";
                                cout << "|  9 | 15 |  9 |  ? |\n";
                                cout << "|  5 |  5 |  6 | 10 |\n";
                                cout << "| 45 | 75 | 54 |110 |\n";
                                cout << "|  3 |  3 |  6 | 10 |\n";
                                cout << "| 15 | 25 |  9 | 11 |\n";
                                cout << "---------------------\n";
                                cin >> guess2[1];
                            }
                            cout << "| 2 | 6 | 14 | 30 | ? |\n";
                            cin >> guess2[2];
                            while (!(cin >> guess2[2]))
                            {
                                cout << "wrong entery...\n";
                                cin.clear();
                                cin.ignore(numeric_limits<streamsize>::max(), '\n');
                                cout << "| 2 | 6 | 14 | 30 | ? |\n";
                                cin >> guess2[2];
                            }
                            cout << "| 1 | 5 | 17 | 53 | ? |\n";
                            cin >> guess2[3];
                            while (!(cin >> guess2[3]))
                            {
                                cout << "wrong entery...\n";
                                cin.clear();
                                cin.ignore(numeric_limits<streamsize>::max(), '\n');
                                cout << "| 1 | 5 | 17 | 53 | ? |\n";
                                cin >> guess2[3];
                            }
                            time_t end2 = time(0);
                            double seconds2 = difftime(end2, start2);
                            int  true_choos2 = 0;
                            int false_choose2 = 4;
                            for (int i = 0; i < 4; i++)
                            {
                                if (IQNUM2[i] == guess2[i])
                                {
                                    true_choos2++;
                                    false_choose2--;
                                }
                            }
                            cout << "your result is = " << true_choos2 << ".\n";
                            if (false_choose2 >= 0)
                            {
                                cout << "number of error answers = " << false_choose2 << endl;
                                cout << "you have sinned in number : \n";
                                for (int i = 0; i <= false_choose2+1; i++)
                                {
                                    if (IQNUM2[i] != guess2[i])
                                    {
                                        cout << i + 1 << " - " << "your answer " << guess2[i] << "  the true value " << IQNUM2[i] << endl;

                                    }
                                }
                            }
                            cout << "Time spent in IQ Game num [2]: "<< seconds2 << " seconds.";
                            if (true_choos2 == 4)
                            {
                                cout << "\ncongratulation your IQ is very high.\n";
                            }
                            else if (true_choos2 == 3)
                            {
                                cout << "\ncongratulation your IQ is high.\n";
                            }
                            else  if (true_choos2 == 2)
                            {
                                cout << "\nwow fantastic result.\n";
                            }
                            else  if (true_choos2 <= 1)
                            {
                                cout << "\nlow result..you need practice.\n";
                            }
                            cout << "____________________\n";
                        back_IQ2:
                            cout << "do you want to continue?\t{ to back [b] , continue [c]}\n";
                            cin >> continue_back_IQ;
                            if (continue_back_IQ == "b"|| continue_back_IQ == "B")
                            {
                                break;
                            }
                            else if (continue_back_IQ == "c"|| continue_back_IQ == "C")
                            {
                                time_t start3 = time(0);
                                cout << "THE GAME NUMBER [3] {FOCUS AND ANSWER PUZZLES} :\n";
                                int IQNUM3[] = { 23,6,4,30 };
                                int guess3[4] = { 0,0,0,0 };
                                cout << "Q1:\nA bus driver has 4 passengers At the first station, 2 got off and 7 got on. They stayed for 13 minutes. At the second station, there were 2 passengers and 1 got off. They stayed for 20 minutes. At the next station, 5 got on and 3 got off.\n";
                                cout << "How many minutes did it take them to reach the final station?\n";
                                cin >> guess3[0];
                                while (!(cin >> guess3[0]))
                                {
                                    cout << "wrong entery...\n";
                                    cin.clear();
                                    cin.ignore(numeric_limits<streamsize>::max(), '\n');
                                    cout << "Q1:\nA bus driver has 4 passengers At the first station, 2 got off and 7 got on. They stayed for 13 minutes. At the second station, there were 2 passengers and 1 got off. They stayed for 20 minutes. At the next station, 5 got on and 3 got off.\n";
                                    cout << "How many minutes did it take them to reach the final station?\n";
                                    cin >> guess3[0];
                                }
                                cout << "Q1:\nA bus driver has 4 passengers At the first station, 2 got off and 7 got on. They stayed for 13 minutes. At the second station, there were 2 passengers and 1 got off. They stayed for 20 minutes. At the next station, 5 got on and 3 got off.\n";
                                cout << "How many passengers got off?\n";
                                cin >> guess3[1];
                                while (!(cin >> guess3[1]))
                                {
                                    cout << "wrong entery...\n";
                                    cin.clear();
                                    cin.ignore(numeric_limits<streamsize>::max(), '\n');
                                    cout << "Q1:\nA bus driver has 4 passengers At the first station, 2 got off and 7 got on. They stayed for 13 minutes. At the second station, there were 2 passengers and 1 got off. They stayed for 20 minutes. At the next station, 5 got on and 3 got off.\n";
                                    cout << "How many passengers got off?\n";
                                    cin >> guess3[1];
                                }
                                cout << "A + B = 30\n";//B=20 , A=10 , C=3 , D=7 
                                cout << "B - C = 17\n";
                                cout << "C + D = 10\n";
                                cout << "A - D = 3\n";
                                cout << "B - A - 2C = ?\n";
                                cin >> guess3[2];
                                while (!(cin >> guess3[2]))
                                {
                                    cout << "wrong entery...\n";
                                    cin.clear();
                                    cin.ignore(numeric_limits<streamsize>::max(), '\n');
                                    cout << "A + B = 30\n";//B=20 , A=10 , C=3 , D=7 
                                    cout << "B - C = 17\n";
                                    cout << "C + D = 10\n";
                                    cout << "A - D = 3\n";
                                    cout << "B - A - 2C = ?\n";
                                    cin >> guess3[2];
                                }
                                cout << "my age is 20 and my bro has a half my age , how is my bro's age if I am 40?\n";
                                cin >> guess3[3];
                                while (!(cin >> guess3[3]))
                                {
                                    cout << "wrong entery...\n";
                                    cin.clear();
                                    cin.ignore(numeric_limits<streamsize>::max(), '\n');
                                    cout << "my age is 20 and my bro has a half my age , how is my bro's age if I am 40?\n";
                                    cin >> guess3[3];
                                }
                                time_t end3 = time(0);
                                double seconds3 = difftime(end3, start3);
                                int  true_choos3 = 0;
                                int false_choose3 = 4;
                                for (int i = 0; i < 4; i++)
                                {
                                    if (IQNUM3[i] == guess3[i])
                                    {
                                        true_choos3++;
                                        false_choose3--;
                                    }
                                }
                                cout << "your result is = " << true_choos3 << ".\n";
                                if (false_choose3 >= 0)
                                {
                                    cout << "number of error answers = " << false_choose3 << endl;
                                    cout << "you have sinned in number : \n";
                                    for (int i = 0; i <= false_choose3 + 1; i++)
                                    {
                                        if (IQNUM3[i] != guess3[i])
                                        {
                                            cout << i + 1 << " - " << "your answer " << guess3[i] << "  the true value " << IQNUM3[i] << endl;

                                        }
                                    }
                                }
                                cout << "Time spent in IQ Game num [3]: "<< seconds3 << " seconds.";
                                if (true_choos3 == 4)
                                {
                                    cout << "\ncongratulation your IQ is very high.\n";
                                }
                                else if (true_choos3 == 3)
                                {
                                    cout << "\ncongratulation your IQ is high.\n";
                                }
                                else  if (true_choos3 == 2)
                                {
                                    cout << "\nwow fantastic result.\n";
                                }
                                else  if (true_choos3 <= 1)
                                {
                                    cout << "\nlow result..you need practice.\n";
                                }
                                cout << "____________________\n";
                                cout << "do you want to continue?\t{ to back [b] }\n";
                                cin >> continue_back_IQ;
                                while (continue_back_IQ != "b" || continue_back_IQ !="B")
                                {
                                    cout << "moust of thees gameing will coming soon ...bress [b] to back to the main list.\n";
                                    cin >> continue_back_IQ;
                               }
                                goto themain;
                            }
                            else
                            {
                                cout << "sorry unknow code ...tray again.\n";
                                goto back_IQ2;
                            }


                        }
                        else
                        {
                              cout << "sorry unknow code ...tray again.\n";
                              goto back_IQ1;
                        }
                
            }

           

        }
        else if (choosIQ == "b" || choosIQ == "B")
        {
            goto themain;
        }
        else
        {
            cout << "sorry unknow code ...tray again.\n";
            goto back_IQ;
        }
    }
    else if (choos == "ra" || choos == "Ra")
    {
        RESERVATIONS_DEPARTMENT:
        cout << "===========================\n";
        cout << "| RESERVATIONS DEPARTMENT |\n";
        cout << "===========================\n\n";
        cout << "KNOWING WORKING HOURS:\t[wh].\nRESERVE AN APPOINTMENT:\t[ra].\t| press [back] to back to the main list |\n";
        string RESERVATIONS_DEPARTMENT;
        cin >> RESERVATIONS_DEPARTMENT;
        while (!(RESERVATIONS_DEPARTMENT == "wh" || RESERVATIONS_DEPARTMENT == "Wh" || RESERVATIONS_DEPARTMENT == "ra" || RESERVATIONS_DEPARTMENT == "Ra"|| RESERVATIONS_DEPARTMENT == "back"|| RESERVATIONS_DEPARTMENT == "Back"))
        {
            cout << "unknow code...tray again\n";
            cout << "KNOWING WORKING HOURS:\t[wh].\nRESERVE AN APPOINTMENT:\t[ra].\t| press [back] to back to the main list |\n";
            cin >> RESERVATIONS_DEPARTMENT;
        }
        cout << "---------------------------------\n";
        if (RESERVATIONS_DEPARTMENT == "back" || RESERVATIONS_DEPARTMENT == "Back")
        {
            goto themain;
        }
        //                    اوقات العمل
        else if (RESERVATIONS_DEPARTMENT == "wh" || RESERVATIONS_DEPARTMENT == "Wh")
        {
            back_one_1:

            cout << "Doctors\'s working hours:\t\t[dh].\nMedical equipment operating hours:\t[eh].\t| press [back] to back to the main list or [bb] to back one |\n";
            string Doctors_equipment_hours;
            cin >> Doctors_equipment_hours;
            while (!(Doctors_equipment_hours == "dh" || Doctors_equipment_hours == "Dh" || Doctors_equipment_hours == "eh" || Doctors_equipment_hours == "Eh"|| Doctors_equipment_hours == "back" || Doctors_equipment_hours == "Back"|| Doctors_equipment_hours == "bb"|| Doctors_equipment_hours == "Bb"))
            {
                cout << "unknow code...tray again\n";
                cout << "Doctors\'s working hours:\t\t[dh].\nMedical equipment operating hours:\t[eh].\t| press [back] to back to the main list or [bb] to back one |\n";
                cin >> Doctors_equipment_hours;

            }
            if (Doctors_equipment_hours == "back" || Doctors_equipment_hours == "Back")
            {
                goto themain;
            }
            else if (Doctors_equipment_hours == "bb" || Doctors_equipment_hours == "Bb")
            {
                goto RESERVATIONS_DEPARTMENT;
            }
            else if (Doctors_equipment_hours == "dh" || Doctors_equipment_hours == "Dh")
            {
                cout << "clinics section:\t[cl].\noperation section:\t[op].\t| press [back] to back to the main list or [bb] to back one |\n";
                string clop;
                cin >> clop;
                while (!(clop == "cl" || clop == "Cl" || clop == "op" || clop == "Op" || clop == "back" || clop == "Back"|| clop == "bb"|| clop == "Bb"))
                {
                    cout << "sorry unknow code ...tray again.\n";
                    cout << "clinics section:\t[cl].\noperation section:\t[op].\t| press [back] to back to the main list or [bb] to back one |\n";

                    cin >> clop;
                }
                if (clop == "back" || clop == "Back")
                {
                    goto themain;
                }
                else if (clop == "bb" || clop == "Bb")
                {
                    goto back_one_1;
                }
                else if (clop == "cl" || clop == "Cl")
                {
                    ho.showdoctorsname("cl");
                }
                else if (clop == "op" || clop == "Op")
                {
                    ho.showdoctorsname("op");
                    cout << "\n*****************************************\n";
                    cout << "!#IN-PERSON BOOKING REQUIRED FOR SURGER#!\n[HOSPITAL DISCLAIMS ALL lIABILITY FORERRORS OR MISUNDERSTANDING]\n";
                    cout << "*****************************************\n";

                }
                cout << "\n------------------------------\n";
                cout << "reserve an appointment\t[ra].\n| to back [bb] - to back to the main list [back]. |\n";
                string reserve_or_back;
                cin >> reserve_or_back;
                while (!(reserve_or_back == "ra" || reserve_or_back == "Ra" || reserve_or_back == "back" || reserve_or_back == "Back" || reserve_or_back == "bb" || reserve_or_back == "Bb"))
                {
                    cout << "sorry unknow code ...tray again.\n";
                    cout << "reserve an appointment\t[ra].\n| to back [bb] - to back to the main list [back]. |\n";
                    cin >> reserve_or_back;

                }
                if (reserve_or_back == "back" || reserve_or_back == "Back")
                {
                    goto themain;
                }
                else if (reserve_or_back == "bb" || reserve_or_back == "Bb")
                {
                    goto back_one_1;
                }//هنا باقي خيار حجز الموعد
                else if (reserve_or_back == "ra" || reserve_or_back == "Ra")
                {
                    cout << "ENTER DOCTORS NAME TO RESERV:\t| to back [bb] - to back to the main list [back]. |\n";
                    string md_doctor_reserve;
                    cin >> md_doctor_reserve;
                    while (!(md_doctor_reserve == "rayed" || md_doctor_reserve == "Rayed" ||md_doctor_reserve == "slaiman" || md_doctor_reserve == "Slaiman" || md_doctor_reserve == "solaiman" || md_doctor_reserve == "Solaiman" ||md_doctor_reserve == "mohammed" || md_doctor_reserve == "Mohammed" || md_doctor_reserve == "mohammad" || md_doctor_reserve == "Mohammad" ||md_doctor_reserve == "radiy" || md_doctor_reserve == "Radiy"|| md_doctor_reserve == "qaseem" || md_doctor_reserve == "Qaseem" || md_doctor_reserve == "qasem" || md_doctor_reserve == "Qasem"|| md_doctor_reserve == "faisal" || md_doctor_reserve == "Faisal"|| md_doctor_reserve == "back" || md_doctor_reserve == "Back" || md_doctor_reserve == "bb" || md_doctor_reserve == "Bb"))
                    {
                        cout << "sorry unknow code ...tray again.\n";
                        cout << "ENTER DOCTORS NAME TO RESERV:\t| to back [bb] - to back to the main list [back]. |\n";
                        cin >> md_doctor_reserve;
                    }
                    if (md_doctor_reserve == "back" || md_doctor_reserve == "Back")
                    {
                        goto themain;
                    }
                    else if (md_doctor_reserve == "bb" || md_doctor_reserve == "Bb")
                    {
                        goto back_one_1;
                    }
                    else if (md_doctor_reserve == "radiy" || md_doctor_reserve == "Radiy")
                    {
                        ho.reserve_doctor_radiy_am();
                    }
                    else if (md_doctor_reserve == "mohammed" || md_doctor_reserve == "Mohammed" || md_doctor_reserve == "mohammad" || md_doctor_reserve == "Mohammad")
                    {
                        ho.reserve_doctor_mohammed_md();
                    }
                    else if (md_doctor_reserve == "slaiman" || md_doctor_reserve == "Slaiman" || md_doctor_reserve == "solaiman" || md_doctor_reserve == "Solaiman")
                    {
                        ho.reserve_doctor_slaiman_md();
                    }
                    else if (md_doctor_reserve == "rayed" || md_doctor_reserve == "Rayed")
                    {
                        ho.reserve_doctor_rayed_md();
                    }
                    else if (md_doctor_reserve == "qaseem" || md_doctor_reserve == "Qaseem" || md_doctor_reserve == "qasem" || md_doctor_reserve == "Qasem")
                    {
                        ho.reserve_doctor_qaseem_am();
                    }
                    else if (md_doctor_reserve == "faisal" || md_doctor_reserve == "Faisal")
                    {
                        ho.reserve_doctor_faisal_am();
                    }
                    goto back_one_1;



                }

            }//لا تنسا تجعله يعرض اوقات عمل الالات
            else if (Doctors_equipment_hours == "eh" || Doctors_equipment_hours == "Eh")
            {
                cout << "\n";
                ho.machin_show_its_name_user_name_time_price();
                cout << "reserve an appointment\t[ra].\n| to back [bb].\tto back to the main list\t[back]. |\n";
                string reserve_or_back;
                cin >> reserve_or_back;
                while (!(reserve_or_back == "ra" || reserve_or_back == "Ra" || reserve_or_back == "back" || reserve_or_back == "Back" || reserve_or_back == "bb" || reserve_or_back == "Bb"))
                {
                    cout << "sorry unknow code ...tray again.\n";
                    cout << "reserve an appointment\t[ra].\n| to back [bb].\tto back to the main list\t[back]. |\n";
                    cin >> reserve_or_back;

                }
                if (reserve_or_back == "back" || reserve_or_back == "Back")
                {
                    goto themain;
                }
                else if (reserve_or_back == "bb" || reserve_or_back == "Bb")
                {
                    goto back_one_1;
                }
                else if (reserve_or_back == "ra" || reserve_or_back == "Ra")
                {
                    cout << "ENTER MACHINES NAME TO RESERV:\t| to back [bb].\tto back to the main list [back]. |\n[ CT - XRAY - US - ECG ].\n";
                    string md_doctor_reserve;
                    cin >> md_doctor_reserve;
                    while (!(md_doctor_reserve == "ct" || md_doctor_reserve == "Ct" || md_doctor_reserve == "xray" || md_doctor_reserve == "Xray" || md_doctor_reserve == "us" || md_doctor_reserve == "US" || md_doctor_reserve == "ecg" || md_doctor_reserve == "Ecg" ))
                    {
                        cout << "sorry unknow code ...tray again.\n";
                        cout << "ENTER DOCTORS NAME TO RESERV:\t| to back [bb].\tto back to the main list [back]. |\n";
                        cin >> md_doctor_reserve;
                    }
                    if (md_doctor_reserve == "back" || md_doctor_reserve == "Back")
                    {
                        goto themain;
                    }
                    else if (md_doctor_reserve == "bb" || md_doctor_reserve == "Bb")
                    {
                        goto back_one_1;
                    }
                    else if (md_doctor_reserve == "ct" || md_doctor_reserve == "Ct")
                    {
                        ho.reserving_machine_ct();
                    }
                    else if (md_doctor_reserve == "xray" || md_doctor_reserve == "Xray")
                    {
                        ho.reserving_machine_XRAY();
                    }
                    else if (md_doctor_reserve == "us" || md_doctor_reserve == "US")
                    {
                        ho.reserving_machine_US();
                    }
                    else if (md_doctor_reserve == "ecg" || md_doctor_reserve == "Ecg")
                    {
                        ho.reserving_machine_ECG();
                    }
                    goto back_one_1;



                }
            }

        }//لا تنسا خيار الخحز الرئيسي
        //                    الحجز سريعا
        else if (RESERVATIONS_DEPARTMENT == "ra" || RESERVATIONS_DEPARTMENT == "Ra")
        {
        back_one_2:
            cout << "DO YOU WANT TO RESEREVE AN APPOINTMENT IN:\t| press [back] to back to the main list - [bb] to back one |\n{ DOCTOR [do] - MACHINE [ma] }\n";
            string chose_reserve;
            cin >> chose_reserve;
            while (!(chose_reserve == "do" || chose_reserve == "Do" || chose_reserve == "ma" || chose_reserve == "Ma" || chose_reserve == "back" || chose_reserve == "Back" || chose_reserve == "bb" || chose_reserve == "Bb"))
            {
                cout << "unknow code...tray again\n";
                cout << "DO YOU WANT TO RESEREVE AN APPOINTMENT IN:\t| press [back] to back to the main list - [bb] to back one |\n{ DOCTOR [do] - MACHINE [ma] }\n";
                cin >> chose_reserve;

            }
            if (chose_reserve == "back" || chose_reserve == "Back")
            {
                goto themain;
            }
            else if (chose_reserve == "bb" || chose_reserve == "Bb")
            {
                goto RESERVATIONS_DEPARTMENT;
            }
            else if (chose_reserve == "do" || chose_reserve == "Do")
            {
                cout << "clinics section:\t[cl].\noperation section:\t[op].\t| press [back] to back to the main list or [bb] to back one |\n";
                string clop;
                cin >> clop;
                while (!(clop == "cl" || clop == "Cl" || clop == "op" || clop == "Op" || clop == "back" || clop == "Back" || clop == "bb" || clop == "Bb"))
                {
                    cout << "sorry unknow code ...tray again.\n";
                    cout << "clinics section:\t[cl].\noperation section:\t[op].\t| press [back] to back to the main list or [bb] to back one |\n";

                    cin >> clop;
                }
                if (clop == "back" || clop == "Back")
                {
                    goto themain;
                }
                else if (clop == "bb" || clop == "Bb")
                {
                    goto back_one_2;
                }
                else if (clop == "cl" || clop == "Cl")
                {
                    ho.showdoctorsname("cl");
                }
                else if (clop == "op" || clop == "Op")
                {
                    ho.showdoctorsname("op");
                    cout << "\n*****************************************\n";
                    cout << "!#IN-PERSON BOOKING REQUIRED FOR SURGER#!\n[HOSPITAL DISCLAIMS ALL lIABILITY FORERRORS OR MISUNDERSTANDING]\n";
                    cout << "*****************************************\n";

                }
                cout << "\n------------------------------\n";
                cout << "reserve an appointment\t[ra].\n| to back [bb] - to back to the main list [back]. |\n";
                string reserve_or_back;
                cin >> reserve_or_back;
                while (!(reserve_or_back == "ra" || reserve_or_back == "Ra" || reserve_or_back == "back" || reserve_or_back == "Back" || reserve_or_back == "bb" || reserve_or_back == "Bb"))
                {
                    cout << "sorry unknow code ...tray again.\n";
                    cout << "reserve an appointment\t[ra].\n| to back [bb] - to back to the main list [back]. |\n";
                    cin >> reserve_or_back;

                }
                if (reserve_or_back == "back" || reserve_or_back == "Back")
                {
                    goto themain;
                }
                else if (reserve_or_back == "bb" || reserve_or_back == "Bb")
                {
                    goto back_one_2;
                }//هنا باقي خيار حجز الموعد
                else if (reserve_or_back == "ra" || reserve_or_back == "Ra")
                {
                    cout << "ENTER DOCTOR'S NAME TO RESERV:\t| to back [bb] - to back to the main list [back]. |\n";
                    string md_doctor_reserve;
                    cin >> md_doctor_reserve;
                    while (!(md_doctor_reserve == "rayed" || md_doctor_reserve == "Rayed" || md_doctor_reserve == "slaiman" || md_doctor_reserve == "Slaiman" || md_doctor_reserve == "solaiman" || md_doctor_reserve == "Solaiman" || md_doctor_reserve == "mohammed" || md_doctor_reserve == "Mohammed" || md_doctor_reserve == "mohammad" || md_doctor_reserve == "Mohammad" || md_doctor_reserve == "radiy" || md_doctor_reserve == "Radiy" || md_doctor_reserve == "qaseem" || md_doctor_reserve == "Qaseem" || md_doctor_reserve == "qasem" || md_doctor_reserve == "Qasem" || md_doctor_reserve == "faisal" || md_doctor_reserve == "Faisal" || md_doctor_reserve == "back" || md_doctor_reserve == "Back" || md_doctor_reserve == "bb" || md_doctor_reserve == "Bb"))
                    {
                        cout << "sorry unknow code ...tray again.\n";
                        cout << "ENTER DOCTOR'S NAME TO RESERV:\t| to back [bb] - to back to the main list [back]. |\n";
                        cin >> md_doctor_reserve;
                    }
                    if (md_doctor_reserve == "back" || md_doctor_reserve == "Back")
                    {
                        goto themain;
                    }
                    else if (md_doctor_reserve == "bb" || md_doctor_reserve == "Bb")
                    {
                        goto back_one_2;
                    }
                    else if (md_doctor_reserve == "radiy" || md_doctor_reserve == "Radiy")
                    {
                        ho.reserve_doctor_radiy_am();
                    }
                    else if (md_doctor_reserve == "mohammed" || md_doctor_reserve == "Mohammed" || md_doctor_reserve == "mohammad" || md_doctor_reserve == "Mohammad")
                    {
                        ho.reserve_doctor_mohammed_md();
                    }
                    else if (md_doctor_reserve == "slaiman" || md_doctor_reserve == "Slaiman" || md_doctor_reserve == "solaiman" || md_doctor_reserve == "Solaiman")
                    {
                        ho.reserve_doctor_slaiman_md();
                    }
                    else if (md_doctor_reserve == "rayed" || md_doctor_reserve == "Rayed")
                    {
                        ho.reserve_doctor_rayed_md();
                    }
                    else if (md_doctor_reserve == "qaseem" || md_doctor_reserve == "Qaseem" || md_doctor_reserve == "qasem" || md_doctor_reserve == "Qasem")
                    {
                        ho.reserve_doctor_qaseem_am();
                    }
                    else if (md_doctor_reserve == "faisal" || md_doctor_reserve == "Faisal")
                    {
                        ho.reserve_doctor_faisal_am();
                    }
                    goto back_one_2;
                }
            }
            else if (chose_reserve == "Ma" || chose_reserve == "ma")
            {
                cout << "\n";
                ho.machin_show_its_name_user_name_time_price();
                cout << "reserve an appointment\t[ra].\n| to back [bb].\tto back to the main list\t[back]. |\n";
                string reserve_or_back;
                cin >> reserve_or_back;
                while (!(reserve_or_back == "ra" || reserve_or_back == "Ra" || reserve_or_back == "back" || reserve_or_back == "Back" || reserve_or_back == "bb" || reserve_or_back == "Bb"))
                {
                    cout << "sorry unknow code ...tray again.\n";
                    cout << "reserve an appointment\t[ra].\n| to back [bb].\tto back to the main list\t[back]. |\n";
                    cin >> reserve_or_back;

                }
                if (reserve_or_back == "back" || reserve_or_back == "Back")
                {
                    goto themain;
                }
                else if (reserve_or_back == "bb" || reserve_or_back == "Bb")
                {
                    goto back_one_2;
                }
                else if (reserve_or_back == "ra" || reserve_or_back == "Ra")
                {
                    cout << "ENTER MACHINES NAME TO RESERV:\t| to back [bb].\tto back to the main list [back]. |\n[ CT - XRAY - US - ECG ].\n";
                    string md_doctor_reserve;
                    cin >> md_doctor_reserve;
                    while (!(md_doctor_reserve == "ct" || md_doctor_reserve == "Ct" || md_doctor_reserve == "xray" || md_doctor_reserve == "Xray" || md_doctor_reserve == "us" || md_doctor_reserve == "US" || md_doctor_reserve == "ecg" || md_doctor_reserve == "Ecg"))
                    {
                        cout << "sorry unknow code ...tray again.\n";
                        cout << "ENTER MACHINES NAME TO RESERV:\t| to back [bb].\tto back to the main list [back]. |\n[ CT - XRAY - US - ECG ].\n";
                        cin >> md_doctor_reserve;
                    }
                    if (md_doctor_reserve == "back" || md_doctor_reserve == "Back")
                    {
                        goto themain;
                    }
                    else if (md_doctor_reserve == "bb" || md_doctor_reserve == "Bb")
                    {
                        goto back_one_2;
                    }
                    else if (md_doctor_reserve == "ct" || md_doctor_reserve == "Ct")
                    {
                        ho.reserving_machine_ct();
                    }
                    else if (md_doctor_reserve == "xray" || md_doctor_reserve == "Xray")
                    {
                        ho.reserving_machine_XRAY();
                    }
                    else if (md_doctor_reserve == "us" || md_doctor_reserve == "US")
                    {
                        ho.reserving_machine_US();
                    }
                    else if (md_doctor_reserve == "ecg" || md_doctor_reserve == "Ecg")
                    {
                        ho.reserving_machine_ECG();
                    }
                    goto back_one_2;
                }
            }
        }
    }
    else if (choos == "se" || choos == "Se")
    {
        back_show_workdays:
        cout << "DO YOU WANT TO DISPLAY THE MACHINES OR DOCTORS WORKDAYS?\t{machines [ma] _ doctors[do]}\t| prees [b] to back to the mainlist |\n";
        string DISPLAY_THE_MACHINES_OR_DOCTORS_WORKDAYS;
        cin >> DISPLAY_THE_MACHINES_OR_DOCTORS_WORKDAYS;
        while (DISPLAY_THE_MACHINES_OR_DOCTORS_WORKDAYS != "ma" && DISPLAY_THE_MACHINES_OR_DOCTORS_WORKDAYS != "Ma" && DISPLAY_THE_MACHINES_OR_DOCTORS_WORKDAYS != "do" && DISPLAY_THE_MACHINES_OR_DOCTORS_WORKDAYS != "Do"&& DISPLAY_THE_MACHINES_OR_DOCTORS_WORKDAYS != "b"&& DISPLAY_THE_MACHINES_OR_DOCTORS_WORKDAYS != "B")
        {
            cout << "unknow code...tray again\n";
            cout << "DO YOU WANT TO DISPLAY THE MACHINES OR DOCTORS WORKDAYS?\t{machines [ma] _ doctors[do]}\t| prees [b] to back to the mainlist |\n";
            cin >> DISPLAY_THE_MACHINES_OR_DOCTORS_WORKDAYS;

        }
        if (DISPLAY_THE_MACHINES_OR_DOCTORS_WORKDAYS == "b"||DISPLAY_THE_MACHINES_OR_DOCTORS_WORKDAYS == "B")
        {
            goto themain;

        }
        if (DISPLAY_THE_MACHINES_OR_DOCTORS_WORKDAYS == "do" || DISPLAY_THE_MACHINES_OR_DOCTORS_WORKDAYS == "Do")
        {
            cout << "\n-------------------------\nSATARDAY:\t[sa].\nSUNDAY:\t\t[su].\nMONDAY:\t\t[mo].\nTUESDAY:\t[tu].\nWEDNESDAY:\t[we].\nTHURSDAY:\t[th].\nFRAYDAY:\t[fr].\nSHOW ALL:\t[all].\nENTER THE DAY'S NUMPER TO DISPLAY THE DOCTORS WHO WORK IN IT:\t | prees [b] to back to the mainlist - [bb] to back one |\n";
            string display_workday;
            cin >> display_workday;
            while (!(display_workday == "sa" || display_workday == "Sa" || display_workday == "su" || display_workday == "Su" || display_workday == "mo" || display_workday == "Mo" || display_workday == "tu" || display_workday == "Tu" || display_workday == "we" || display_workday == "We" || display_workday == "th" || display_workday == "Th" || display_workday == "fr" || display_workday == "Fr" || display_workday == "all" || display_workday == "All" || display_workday == "b" || display_workday == "B" || display_workday == "bb" || display_workday == "Bb"))
            {
                cout << "unknow code...tray again\n";
                cout<<"SATARDAY:\t[sa].\nSUNDAY:\t\t[su].\nMONDAY:\t\t[mo].\nTUESDAY:\t[tu].\nWEDNESDAY:\t[we].\nTHURSDAY:\t[th].\nFRAYDAY:\t[fr].\nSHOW ALL:\t[all].\nENTER THE DAY'S NUMPER TO DISPLAY THE DOCTORS WHO WORK IN IT:\t | prees [b] to back to the mainlist - [bb] to back one |\n";
                cin >> display_workday;
            }
            if (display_workday == "sa" || display_workday == "Sa")
            {
                ho.show_doctors_work_days_satarday();
            }
            else  if (display_workday == "su" || display_workday == "Su")
            {
                ho.show_doctors_work_days_sunday();
            }
            else  if (display_workday == "mo" || display_workday == "Mo")
            {
                ho.show_doctors_work_days_monday();
            }
            else  if (display_workday == "tu" || display_workday == "Tu")
            {
                ho.show_doctors_work_days_Tuesday();
            }
            else if (display_workday == "we" || display_workday == "We")
            {
                ho.show_doctors_work_days_Wednesday();
            }
            else  if (display_workday == "th" || display_workday == "Th")
            {
                ho.show_doctors_work_days_Thursday();
            }
            else  if (display_workday == "fr" || display_workday == "Fr")
            {
                ho.show_doctors_work_days_Frayday();
            }
            else  if (display_workday == "all" || display_workday == "All")
            {
                ho.show_doctors_work_days_satarday();
                cout << "\n------------------------------------------\n";
                ho.show_doctors_work_days_sunday();
                cout << "\n------------------------------------------\n";
                ho.show_doctors_work_days_monday();
                cout << "\n------------------------------------------\n";
                ho.show_doctors_work_days_Tuesday();
                cout << "\n------------------------------------------\n";
                ho.show_doctors_work_days_Wednesday();
                cout << "\n------------------------------------------\n";
                ho.show_doctors_work_days_Thursday();
                cout << "\n------------------------------------------\n";
                ho.show_doctors_work_days_Frayday();

            }
            else if (display_workday == "bb" || display_workday == "Bb")
            {
                goto back_show_workdays;

            }
            else if (display_workday == "b" || display_workday == "B")
            {
                goto themain;
            }
            cout << "\nprees [b] to back to the mainlist - [bb] to back one |\n";
            string back;
            cin >> back;
            while (back != "b" && back != "B" && back == "bb" && back == "Bb")
            {
                cout << "unknow code...tray again\n";
                cout << "\nprees [b] to back to the mainlist - [bb] to back one |\n";
                cin >> back;
            }
            if (back == "b" || back == "B")
            {
                goto themain;
            }
            if (back == "bb" || back == "Bb")
            {
                goto back_show_workdays;
            }
        }
        if (DISPLAY_THE_MACHINES_OR_DOCTORS_WORKDAYS == "Ma" || DISPLAY_THE_MACHINES_OR_DOCTORS_WORKDAYS == "ma")
        { 
            cout << "\n-------------------------\nSATARDAY:\t[sa].\nSUNDAY:\t\t[su].\nMONDAY:\t\t[mo].\nTUESDAY:\t[tu].\nWEDNESDAY:\t[we].\nTHURSDAY:\t[th].\nFRAYDAY:\t[fr].\nSHOW ALL:\t[all].\nENTER THE DAY'S NUMPER TO DISPLAY THE MACHINE WHICH WORK IN IT:\t | prees [b] to back to the mainlist - [bb] to back one |\n";
            string display_workday;
            cin >> display_workday;
            while (display_workday != "sa" && display_workday != "Sa" && display_workday != "su" && display_workday != "Su" && display_workday != "mo" && display_workday != "Mo" && display_workday != "tu" && display_workday != "Tu" && display_workday != "we" && display_workday != "We" && display_workday != "th" && display_workday != "Th" && display_workday != "fr" && display_workday != "Fr" && display_workday != "all" && display_workday != "All" && display_workday != "b" && display_workday != "B" && display_workday != "bb" && display_workday != "Bb")
            {

                cout << "unknow code...tray again\n";
                cout << "SATARDAY:\t[sa].\nSUNDAY:\t\t[su].\nMONDAY:\t\t[mo].\nTUESDAY:\t[tu].\nWEDNESDAY:\t[we].\nTHURSDAY:\t[th].\nFRAYDAY:\t[fr].\nSHOW ALL:\t[all].\nENTER THE DAY'S NUMPER TO DISPLAY THE DOCTORS WHO WORK IN IT:\t | prees [b] to back to the mainlist - [bb] to back one |\n";
                cin >> display_workday;
            }
            if (display_workday == "sa" || display_workday == "Sa")
            {
                ho.show_machine_work_days_satarday();
            }
            else  if (display_workday == "su" || display_workday == "Su")
            {
                ho.show_machine_work_days_sunday();
            }
            else  if (display_workday == "mo" || display_workday == "Mo")
            {
                ho.show_machine_work_days_monday();
            }
            else  if (display_workday == "tu" || display_workday == "Tu")
            {
                ho.show_machine_work_days_Tuesday();
            }
            else if (display_workday == "we" || display_workday == "We")
            {
                ho.show_machine_work_days_Wednesday();
            }
            else  if (display_workday == "th" || display_workday == "Th")
            {
                ho.show_machine_work_days_Thursday();
            }
            else  if (display_workday == "fr" || display_workday == "Fr")
            {
                ho.show_machine_work_days_Frayday();
            }
            else  if (display_workday == "all" || display_workday == "All")
            {
                ho.show_machine_work_days_satarday();
                cout << "\n------------------------------------------\n";
                ho.show_machine_work_days_sunday();
                cout << "\n------------------------------------------\n";
                ho.show_machine_work_days_monday();
                cout << "\n------------------------------------------\n";
                ho.show_machine_work_days_Tuesday();
                cout << "\n------------------------------------------\n";
                ho.show_machine_work_days_Wednesday();
                cout << "\n------------------------------------------\n";
                ho.show_machine_work_days_Thursday();
                cout << "\n------------------------------------------\n";
                ho.show_machine_work_days_Frayday();

            }
            else if (display_workday == "bb" || display_workday == "Bb")
            {
                goto back_show_workdays;

            }
            else if (display_workday == "b" || display_workday == "B")
            {
                goto themain;
            }
            cout << "\nprees [b] to back to the mainlist - [bb] to back one |\n";
            string back;
            cin >> back;
            while (back != "b" && back != "B" && back == "bb" && back == "Bb")
            {
                cout << "unknow code...tray again\n";
                cout << "\nprees [b] to back to the mainlist - [bb] to back one |\n";
                cin >> back;
            }
            if (back == "b" || back == "B")
            {
                goto themain;
            }
            if (back == "bb" || back == "Bb")
            {
                goto back_show_workdays;
            }

        }





    }
    else if (choos == "em" || choos == "Em")
     {
        
        
             ho.machin_show_its_name_user_name_time_price();
             cout << "to display a special data enter [d].\t| enter [b] to back |\n";
             string special_data;
             cin >> special_data;
             while (!(special_data=="b" || special_data == "B" || special_data == "d" || special_data == "D"))
             {
                 cout << "unknow code tray again....\n";
                 cout << "to display a special data enter [d].\t| enter [b] to back |\n";
                 cin >> special_data;
                

             }
           
             if (special_data == "d" || special_data == "D")
             {
                 string show_special_machian_data="";
                 cout << "you are enter in a special data...enter the password:\t| press [b] to back to the mainlist |\n";
                 cin >> show_special_machian_data;
                 while (show_special_machian_data != "11234")
                 {
                     cout << "the password is wrorng tray again ...enter the bassword:\t| press [b] to back to the mainlist |\n";
                     cin >> show_special_machian_data;
                     if (show_special_machian_data == "b"|| show_special_machian_data == "B")
                     {
                         goto themain;
                     }
                   
                 }
                 if (show_special_machian_data == "b" || show_special_machian_data == "B")
                 {
                     goto themain;
                 }
                 ho.show_all_data_about_machin();
                 cout << "press [b] to back to the mainlist:\n";
                 cin >> show_special_machian_data;
                 while (!(show_special_machian_data == "b"|| show_special_machian_data == "B"))
                 {
                     cout << "wrong code tray again...\n";
                     cout << "press [b] to back to the mainlist:\n";
                     cin >> show_special_machian_data;
                 }
               
             }

             goto themain;

    }
    else if (choos == "ad" || choos == "Ad")
     {
         cout << "===============================================\n";
         cout << "|! this place is dedicated to the owner only !|\n";
         cout << "===============================================\n";
         cout << "enter your own username:\t| press[b] to back to the main list |\n";
         string own_username;
         int username_passowrd;
         cin >> own_username;
         while (!(cin >> own_username))
         {
             cout << "wrong entery...\n";
             cin.clear();
             cin.ignore(numeric_limits<streamsize>::max(), '\n');
             cout << "enter your own username:\t| press[b] to back to the main list |\n";
             cin >> own_username;
         }
         if (own_username == "b" || own_username == "B")
         {
             goto themain;
         }
         cout << "enter the password:\n";
         cin >> username_passowrd;
         while (!((username_passowrd == 11234 &&(own_username =="as"|| own_username == "As")) || (username_passowrd == 33456 && (own_username == "qw" || own_username == "Qw"))))
         {
             cout << "sorry some thing is wrong ...";
             cout << "enter your own username:\t| press[b] to back to the main list |\n";
             cin >> own_username;
             if (own_username == "b" || own_username == "B")
             {
                 goto themain;
             }
             cout << "enter the password:\n";
             cin >> username_passowrd;
         }
         cout << "___________________________________________________\n";
         cout << "YOU ARE IN THE SYSTEM WHAT DO YOU WANT TO ADDITION:\n";
         cout << "+++++++++++++++++++++++++++++++++++++++++++++++++++\n";
         back_addition:
         cout << "A NEW DOCTORS:\t[nd].\nA NEW MACHINS:\t[nm].\t| press[b] to back to the main list |\n";
         string new_doctors_new_machin;
         cin >> new_doctors_new_machin;
         while (!(new_doctors_new_machin == "nd" || new_doctors_new_machin == "Nd" || new_doctors_new_machin == "nm" || new_doctors_new_machin == "Nm" || new_doctors_new_machin == "B" || new_doctors_new_machin == "b"))
         {
             cout << "unknow code...tray again\n";
             cout << "ADD :\nA NEW DOCTORS:\t[nd].\nA NEW MACHINS:\t[nm].\t| press[b] to back to the main list |\n";
             cin >> new_doctors_new_machin;
             if (new_doctors_new_machin == "b" || new_doctors_new_machin == "B")
             {
                 goto themain;
             }
         }
         if (new_doctors_new_machin == "b" || new_doctors_new_machin == "B")
         {
             goto themain;
         }
         if (new_doctors_new_machin == "nd" || new_doctors_new_machin == "Nd")
         {
             cout << "do you want to add to:\nsurgical section \t\t[ss].\ngeneral clinics section \t[cs].\t| press[bb] to back to the addition -- press[b] to back to the main list |\n";
             string surgical_clinics;
             cin >> surgical_clinics;
             while (!(surgical_clinics == "ss" || surgical_clinics == "Ss" || surgical_clinics == "cs" || surgical_clinics == "Cs"|| surgical_clinics == "b" || surgical_clinics == "B"|| surgical_clinics == "bb" || surgical_clinics == "Bb"))
             {
                 cout << "unknow code...tray again\n";
                 cout << "do you want to add to:\nsurgical section \t\t[ss].\ngeneral clinics section \t[cs].\t| press[bb] to back to the addition -- press[b] to back to the main list |\n";
                
                 cin >> surgical_clinics;
                 if (surgical_clinics == "b" || surgical_clinics == "B")
                 {
                     goto themain;
                 }
                 if (surgical_clinics == "bb" || surgical_clinics == "Bb")
                 {
                     cout << "ADD:\n";
                     goto back_addition;
                    
                 }
             }
             if (surgical_clinics == "b" || surgical_clinics == "B")
             {
                 goto themain;
             }
             if (surgical_clinics == "bb" || surgical_clinics == "Bb")
             {
                 goto back_addition;
             }
             if (surgical_clinics == "ss" || surgical_clinics == "Ss")
             {
                 cout << "| you are in surgical section system |\nhow many doctors you want to add:\n";
                 int thim_num_md;
                 cin >> thim_num_md;
                 while (!(cin >> thim_num_md))
                 {
                     cout << "wrong entery...\n";
                     cin.clear();
                     cin.ignore(numeric_limits<streamsize>::max(), '\n');
                     cout << "| you are in surgical section system |\nhow many doctors you want to add:\n";
                     cin >> thim_num_md;
                 }
                 ho.anew_doctors_md(thim_num_md);
                 cout << "\ndone!";
                 cout << "\n__________________________\n";

             }
             if (surgical_clinics == "cs" || surgical_clinics == "Cs")
             {
                 cout << "| you are in general clinics section system |\nhow many doctors you want to add:\n";
                 int thim_num_op;
                 cin >> thim_num_op;
                 while (!(cin >> thim_num_op))
                 {
                     cout << "wrong entery...\n";
                     cin.clear();
                     cin.ignore(numeric_limits<streamsize>::max(), '\n');
                     cout << "| you are in general clinics section system |\nhow many doctors you want to add:\n";
                     cin >> thim_num_op;
                 }
                 ho.anew_doctors_op(thim_num_op);
                 cout << "\ndone!";
                 cout << "\n__________________________\n";

             }
         }
         if (new_doctors_new_machin == "nm" || new_doctors_new_machin == "Nm")
         {
             cout<<"how many machins you want to add:\n";
             int num_the_machin;
             cin >> num_the_machin;
             while (!(cin >> num_the_machin))
             {
                 cout << "wrong entery...\n";
                 cin.clear();
                 cin.ignore(numeric_limits<streamsize>::max(), '\n');
                 cout << "how many machins you want to add:\n";
                 cin >> num_the_machin;
             }
             ho.anew_machin(num_the_machin);
             cout << "\ndone!";
             cout << "\n__________________________\n";

         }
         cout << "\npress [b] to back to the mainlist -- press [bb] to back to addition.\n";
         string back;
         cin >> back;
         while (!(back == "b" || back == "B"|| back == "Bb"|| back == "bb"))
         {
             cout << "unknow code...tray again.\n";
             cout << "press [b] to back to the mainlist:\n";
             cin >> back;

         }
         if (back == "b" || back == "B")
         {
             goto themain;
         }
         if (back == "bb" || back == "Bb")
         {
             cout << "ADD:\n";
             goto back_addition;
         }
     }
    else if (choos == "ab" || choos == "Ab")
    {
              cout << "---------------------------------\n";
              ho.about_the_hospital();
              cout << "\n---------------------------------\n";
              cout << "press [b] to back to the mainlist:\n";
              string back;
              cin >> back;
              while (!(back == "b" || back == "B"))
              {
                  cout << "unknow code...tray again.\n";
                  cout << "press [b] to back to the mainlist:\n";
                  cin >> back;

              }
              if (back == "b" || back == "B")
              {
                  goto themain;
              }

    }
    else if (choos == "dr" || choos == "Dr")
    {
        ho.show_doctors_machins_reserve(choos);
        goto themain;
    }
    else
    {
        cout << "unknow code...tray again.";
        goto themain;
    }
}
