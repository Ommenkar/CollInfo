/*  
===========================================================
          CollInfo - College Information System            
===========================================================
Author: Om Menkar
Language: C++
Description:
    This program provides a complete console-based 
    information system for Cusrow Wadia Institute of 
    Technology (CWIT), Pune. It includes multiple modules 
    such as About Us, Departments, Faculty, Admission, 
    Examination, Library, Hostel, T&P Cell, and Contact Us.

Features:
    - Uses OOP & Multiple Inheritance
    - Menu-driven interface
    - Realistic college data integrated
    - User login system
    - Modular class structure

File: CollInfo.cpp
===========================================================
*/

#include<iostream>
#include<string>
#include<iomanip>
using namespace std;

int rollno;
string uname;
class greeting{
    public:
    void display(){
        cout<<"\nWelcome To CollInfo by Cusrow Wadia Institute Of Technology,Pune!\n"<<endl;
    }
};

class aboutus{
    public:
    void introduction(){
        cout<<"\nINTRODUCTION:\nThe Cusrow Wadia Institute of Technology, Pune was started by the Modern Education Society,Pune.\nThe Society itself was founded by Late Prin. V. K. Joag, an eminent educationist and Late Sir Cusrow Wadia,\nan industrialist of repute. The Institute made a humble beginning in 1938 with the setting up of the Department\nof Applied Electricity. Since then the Institute has made rapid progress and today it is a full-fledged Polytechnic\nwith multifarious activities under its umbrella. The milestones are : 1938 Establishment, 1963 Silver Jubilee,\n1988 Golden Jubilee, 1998 Diamond Jubilee, Thus, the Institute has completed 85 years of its yeomen services\nfor the cause of Technical Education.\n"<<endl;
    }

    void features(){
        cout<<"FEATURES:\n1.All India Council for Technical Education (AICTE) approved Institute\n2.Academic Autonomy for\nDiploma Programmes\n3.Multipoint Entry and Credit System\n4.Board of Studies for various disciplines\n5.Active participation of Industry in formulating Curriculum\n6.Emphasis on practical and Computer training\n7.Dynamic curriculum for Diploma Programmes\n8.Sustained development and quality upgradation\n9.Workshops and seminars for technical teachers and staff\n10.Best faculty development award from Indian Society for Technical Education (ISTE)\n11.Award for best project work by students from Indian Society for Technical Education (ISTE)\n12.Strong alumni spread all over the world\n13.Close interaction with government, non government organizations and industries\n14.Social support activities\n"<<endl;
    }

    void history(){
        cout<<"HISTORY:\nThe Cusrow Wadia Institute of Technology, Pune was started by the Modern Education Society, Pune.\nThe Society itself was founded by Late Prin. V. K. Joag, an eminent educationist and Late Sir Cusrow Wadia,\nan industrialist of repute. The Institute made an humble beginning in 1938 with setting up of Department of Applied\nElectricity. Since then the Institute has made rapid progress and today it is a full-fledged Polytechnic with\nmultifarious activities under its umbrella.\nThe Milestones are as under:\n1]1938 Establishment\n2]1963 Silver Jubilee\n3]1988 Golden Jubilee\n4]1998 Diamond Jubilee\n"<<endl;
    }
};

class departments{
    public:
    void civil(){
        cout<<"\nDEPARTMENT OF CIVIL ENGINEERING:\n\nCivil engineering is a professional engineering discipline that deals with the planning,\ndesign, construction and maintenance of the physical and naturally built environment,\nincluding works such as buildings, roads, dams, canals, effluent treatment plants etc.\nAim of a Civil engineering fraternity is to improve the standard of life of human beings by\nproviding physical means for human activities. The existence of creations of Civil engineer\ncan be felt from building, roads, dams, canals and all structures. It is one of the oldest\ndiscipline addressing basic needs of water, shelter and food. It grooms civilization by\nproviding the basic infrastructure for the businesses, industries, and organizations dealing\nwith health, education and entertainment. The Civil Engineering Department of CWIT started in\nthe year 1957. The Department conducts Diploma in Civil Engineering since its inception.\nThe Department had conducted for employed diploma holders, the Savitribai Phule Pune University\nPart Time Degree Program in Civil Engineering from 1983 to 2014.\n\nVISION\nTo mould the students to become responsive to the needs of the Civil Engineering\nfield by imparting quality curriculum\n\nMISSION:\nTo Develop Industry Oriented Manpower to accept the challenges of Globalization by,\n1.To impart industry focused technical skills and adhere to social and ethical values.\n2.To update curricula as well as learning strategies in tune with latest development in Civil Engineering.\n3.To reinforce linkage with industry as well as alumni.\n4.To continuously develop faculty & infrastructure.\n"<<endl;
    }
    
    void computer(){
        cout<<"\nDEPARTMENT OF COMPUTER ENGINEERING:\n\nThe Computer Department was started in 1984. Initially, the following courses were conducted\nin the department:\n1.Post Diploma in Computer Application\n2.Post Graduate Diploma in Computer Applications\n3.Advanced Diploma in Computer Software, System Analysis & Applications\nThe Autonomous Diploma Program in Computer Engineering was started in 1995.\n\nVISION:\nTo be a centre of excellence for Computer Engineering education that provides value based\nquality technical education.\n\nMISSION:\nTo inculcate social and ethical values along with technical proficiency\n1.To inculcate social and ethical values along with technical proficiency\n2.To enhance curricula in tune with technological developments\n3.To develop faculty and infrastructure for effective implementation of curricula\n4.To strengthen association with industry and alumni\n"<<endl;
    }

    void compandiot(){
        cout<<"\nDEPARTMENT OF COMPUTER ENGINEERING AND IoT:\n\nThe Computer Department was started in 1984. Initially, the following courses were conducted\nin the department:\n1.Post Diploma in Computer Application\n2.Post Graduate Diploma in Computer Applications\n3.Advanced Diploma in Computer Software, System Analysis & Applications\nThe Autonomous Diploma Program in Computer Engineering was started in 1995.\n\nVISION:\nTo be a centre of excellence for Computer Engineering education that provides value based\nquality technical education.\n\nMISSION:\nTo inculcate social and ethical values along with technical proficiency\n1.To inculcate social and ethical values along with technical proficiency\n2.To enhance curricula in tune with technological developments\n3.To develop faculty and infrastructure for effective implementation of curricula\n4.To strengthen association with industry and alumni\n"<<endl;
    }

    void electrical(){
        cout<<"\nDEPARTMENT OF ELECTRICAL ENGINEERING:\n\nIn the Electrical Engineering Department of CWIT, we take immense pride in providing\nthe highest quality of education by paying utmost importance to teaching quality\nand practical learning. Our excellence is not just confined to the classroom\nwe are active in organizing hands-on training workshops, seminars, guest lectures, industrial\nvisits, co-curricular and extra-curricular activities. These activities and educational methodology\nhelp in an overall development in our students, making them competent and industry ready.\nWe also take great pride in our excellent infrastructure and have ensured that the best of\nthe technologies be incorporated in the teaching-learning process. We aspire to reach a\nhigher horizon, a horizon at which we are recognized at the national and the international levels\n\nVISION:\nTo develop electrical professionals with technical competency, high socio-ethical values\nto serve industry and society.\n\nMISION:\nM1: To impart the latest theoretical knowledge and practical skills by adopting innovative techniques\nM2: To update and upgrade the learning resources in association with stake holders to achieve lifelong learning\nM3: To inculcate students with leadership qualities, environmental, social and ethical responsibilities.\n"<<endl;
    }

    void entc(){
        cout<<"\nDEPARTMENT OF ELECTRONICS AND TELECOMMUNICATION ENGINEERING:\n\nDepartment conducted a post HSC Diploma in Electronics and Radio Engineering since 1958.\nThe Diploma in Electronics and Telecommunication course was started in the year 1999.\nThe department has highly dedicated and qualified faculty. The department has following well\nequipped laboratories: Electronics Circuit Analysis & Design, Basic & Applied Electronics,\nElectronics Workshop & Maintenance, Mechatronics, Microprocessor and Microcontroller,\nEmbedded Systems, Communications, Advanced Communication, VLSI, Power Electronics and Industrial Drives.\n\nVISION:\nTo be a leading department that excels in academics to meet the needs of industry and society.\n\nMISION:\n1.To impart technical education through continually enhanced learning resources\n2.To empower all stakeholders with strong foundation for life- long learning\n3.To strengthen moral values through activities directed towards social needs\n"<<endl;
    }

    void mechanical(){
        cout<<"\nDEPARTMENT OF MECHANICAL ENGINEERING:\n\nThe Institute was initially conducting a course in Mechanical Draftsmanship.\nDiploma course in Mechanical Engineering was started in 1958. Institute has started\nan additional batch with an intake of 60 from 2002.\n\nVISION:\nTo be a department that develops Mechanical Engineers to serve ever growing industrial\ndemands and social needs.\n\nMISSION:\nTo inculcate social and ethical values along with technical proficiency\n1.To empower the students with the fundamentals of Mechanical Engineering\n2.To enhance teaching and learning resources continually as per the latest technology\n3.To implement curricula effectively in tune with the latest needs\n4.To strengthen the alliance with all stakeholders.\n"<<endl;
    }

    void scienceandhumanities(){
        cout<<"DEPARTMENT OF SCIENCE AND HUMANITIES:\n\nScience department conducts the foundation courses for the first year students.\nThrough rigorous theory, practical and activity sessions, the students are acquainted\nwith the fundamentals of Science and Technology, and they are encouraged to develop the\nscientific temper .The fundamental concepts in Basic Sciences, Mathematics and Communication\nSkills are revised properly and strengthened. The students are equipped with the basic\nknowledge and skills that are required to pursue diploma programmes in Electronics &\nTelecommunication, Mechanical, Electrical, Civil and Computer Engineering.\n\nFEATURES OF DEPARTMENT:\nHighly qualified faculty and well set up laboratories with latest infrastructure to develop\nthe scientific temper in first year students.\n\nFEATURES:\n1.Well developed Physics, Chemistry and Language Laboratories\n2.Highly qualified faculty\n3.Equal importance is given to theory as well as practical knowledge acquisition of students\n"<<endl;
    }

};

class faculty{
    public:
    void fcivil(){
        cout<<"\nCIVIL ENGINEERING FACULTY:\n"<<endl;
        cout<<"Name:CHANDRAKANT THOMBARE"<<endl;
        cout<<"Qualification:Ph.D"<<endl;
        cout<<"Email Id:cnt********.com"<<endl;
        cout<<"State:Maharashtra   411001"<<endl;
        cout<<"Designation:I/C HOD\n"<<endl;

        cout<<"Name:Rajeev Pradhan"<<endl;
        cout<<"Email Id:raj********.com"<<endl;
        cout<<"State:Maharashtra"<<endl;
        cout<<"Designation:CIO\n"<<endl;

        cout<<"Name:VAISHALI PAWAR"<<endl;
        cout<<"Qualification:Post-Graduation"<<endl;
        cout<<"Email Id:vai********o.in"<<endl;
        cout<<"State:Maharashtra   411001"<<endl;
        cout<<"Designation:Lecturer\n"<<endl;    

        cout<<"Name:Shrutika Dharap"<<endl;
        cout<<"Qualification:Post-Graduation"<<endl;
        cout<<"Email Id:shr********y.in"<<endl;
        cout<<"State:Maharashtra   411001"<<endl;
        cout<<"Designation:Asst. Admin\n"<<endl;

        cout<<"Name:Dr SURESH L GAVALI"<<endl;
        cout<<"Qualification:Ph.D"<<endl;
        cout<<"Email Id:gav********.com"<<endl;
        cout<<"State:Maharashtra   411038"<<endl;
        cout<<"Designation:I/C COE\n"<<endl;         
    }

    void felectrical(){
        cout<<"\nELECTRICAL ENGINEERING FACULTY:\n"<<endl;
        cout<<"Name:YOGESH GARGE"<<endl;
        cout<<"Qualification:Post-Graduation"<<endl;
        cout<<"Email Id:yog********.com"<<endl;
        cout<<"State:Maharashtra   411008"<<endl;
        cout<<"Designation:Lecturer\n"<<endl;   

        cout<<"Name:VISHNU KOKATE"<<endl;
        cout<<"Email Id:vlk********.com"<<endl;
        cout<<"State:Maharashtra"<<endl;
        cout<<"Designation:CHARGMAN\n"<<endl;

        cout<<"Name:KANCHAN SAWJIANI"<<endl;
        cout<<"Email Id:kan********.com"<<endl;
        cout<<"State:Maharashtra"<<endl;
        cout<<"Designation:HOD\n"<<endl;

        cout<<"Name:VAISHALI SONARIKAR"<<endl;
        cout<<"Email Id:vai********.com"<<endl;
        cout<<"State:Maharashtra"<<endl;
        cout<<"Designation:Lecturer\n"<<endl;

        cout<<"Name:ABOLI WAGHMODE"<<endl;
        cout<<"Qualification:Post-Graduation"<<endl;
        cout<<"Email Id:abo********.com"<<endl;
        cout<<"State:Maharashtra   411017"<<endl;
        cout<<"Designation:Lecturer(Adhoc)\n"<<endl;  
    }

    void fmechanical(){
        cout<<"\nMECHANICAL ENGINEERING FACULTY:\n"<<endl;
        cout<<"Name:Sunil Datir"<<endl;
        cout<<"Email Id:dat********.com"<<endl;
        cout<<"State:Maharashtra"<<endl;
        cout<<"Designation:Lecturer\n"<<endl;

        cout<<"Name:Udaykumar Kamble"<<endl;
        cout<<"Qualification:Post-Graduation"<<endl;
        cout<<"Email Id:uda********.com"<<endl;
        cout<<"State:Maharashtra   411031"<<endl;
        cout<<"Designation:Lecturer\n"<<endl;

        cout<<"Name:Dr SURESH L GAVALI"<<endl;
        cout<<"Qualification:Ph.D"<<endl;
        cout<<"Email Id:gav********.com"<<endl;
        cout<<"State:Maharashtra   411038"<<endl;
        cout<<"Designation:I/C COE\n"<<endl;  

        cout<<"Name:SHITAL POL"<<endl;
        cout<<"Qualification:Post-Graduation"<<endl;
        cout<<"Email Id:shi********.com"<<endl;
        cout<<"State:Maharashtra   411015"<<endl;
        cout<<"Designation:Lecturer(Adhoc)\n"<<endl;

        cout<<"Name:SMITA SHINDE"<<endl;
        cout<<"Qualification:Graduation"<<endl;
        cout<<"Email Id:shi********.com"<<endl;
        cout<<"State:Maharashtra   412307"<<endl;
        cout<<"Designation:Cleark (Adhoc)\n"<<endl;  
    }

    void fentc(){
        cout<<"\nELECTRONICS AND TELECOMMUNICATION ENGINEERING FACULTY:\n"<<endl;
        cout<<"Name:Rajendra Patil"<<endl;
        cout<<"Email Id:rkp********.com"<<endl;
        cout<<"State:Maharashtra"<<endl;
        cout<<"Designation:LAB ASSISTANT\n"<<endl;

        cout<<"Name:Sampada Thigale"<<endl;
        cout<<"Qualification:Ph.D"<<endl;
        cout<<"Email Id:sam********.com"<<endl;
        cout<<"State:Maharashtra   411021"<<endl;
        cout<<"Designation:Lecturer\n"<<endl;

        cout<<"Name:Ajay Borkar"<<endl;
        cout<<"Email Id:aja********.com"<<endl;
        cout<<"State:Maharashtra"<<endl;
        cout<<"Designation:Lecturer\n"<<endl;

        cout<<"Name:Parimal Sane"<<endl;
        cout<<"Email Id:par********.com"<<endl;
        cout<<"State:Maharashtra"<<endl;
        cout<<"Designation:Lecturer\n"<<endl;        

        cout<<"Name:Leena Mehta"<<endl;
        cout<<"Qualification:Post-Graduation"<<endl;
        cout<<"Email Id:lee********.com"<<endl;
        cout<<"State:Maharashtra   411004"<<endl;
        cout<<"Designation:Lecturer\n"<<endl;
    }

    void fcomputer(){
        cout<<"\nCOMPUTER ENGINEERING FACULTY:\n"<<endl;
        cout<<"Name:Dhanashree Patil"<<endl;
        cout<<"Qualification:Post-Graduation"<<endl;
        cout<<"Email Id:dha********.com"<<endl;
        cout<<"State:Maharashtra   411027"<<endl;
        cout<<"Designation:Lecturer\n"<<endl;

        cout<<"Name:RUPALI SHETE"<<endl;
        cout<<"Email Id:rps********.com"<<endl;
        cout<<"State:Maharashtra"<<endl;
        cout<<"Designation:Lecturer\n"<<endl;        

        cout<<"Name:VITTHAL KAMBLE"<<endl;
        cout<<"Qualification:Post-Graduation"<<endl;
        cout<<"Email Id:vit********.com"<<endl;
        cout<<"State:Maharashtra   411014"<<endl;
        cout<<"Designation:Lecturer\n"<<endl;

        cout<<"Name:PAYAL RATHI"<<endl;
        cout<<"Qualification:Graduation"<<endl;
        cout<<"Email Id:pay********.com"<<endl;
        cout<<"State:Maharashtra   444303"<<endl;
        cout<<"Designation:Lecturer(Adhoc)\n"<<endl;     

        cout<<"Name:SUDARSHAN SIKCHI"<<endl;
        cout<<"Qualification:Post-Graduation"<<endl;
        cout<<"Email Id:sud********.com"<<endl;
        cout<<"State:Maharashtra   411002"<<endl;
        cout<<"Designation:Lecturer(Adhoc)\n"<<endl;   
    }

    void fcompandiot(){
        cout<<"\nCOMPUTER ENGINEERING AND IoT FACULTY:\n"<<endl;
        cout<<"Name:Aachal Dhomane"<<endl;
        cout<<"Qualification:Graduation"<<endl;
        cout<<"Email Id:aac********.com"<<endl;
        cout<<"State:Maharashtra   411014"<<endl;
        cout<<"Designation:Lecturer(Adhoc)\n"<<endl;

        cout<<"Name:VIKRANT THOMBARE"<<endl;
        cout<<"Qualification:Graduation"<<endl;
        cout<<"Email Id:tho********.com"<<endl;
        cout<<"State:Maharashtra   413110"<<endl;
        cout<<"Designation:Lecturer(Adhoc)\n"<<endl;

        cout<<"Name:ABOLI WAGHMODE"<<endl;
        cout<<"Qualification:Post-Graduation"<<endl;
        cout<<"Email Id:abo********.com"<<endl;
        cout<<"State:Maharashtra   411017"<<endl;
        cout<<"Designation:Lecturer(Adhoc)\n"<<endl; 

        cout<<"Name:Nikita Shirsath"<<endl;
        cout<<"Qualification:Graduation"<<endl;
        cout<<"Email Id:shi********.com"<<endl;
        cout<<"State:Maharashtra   413710"<<endl;
        cout<<"Designation:Lecturer(Adhoc)\n"<<endl;

    }

    void fscienceandhumanities(){
        cout<<"\nSCIENCE AND HUMANITIES FACULTY:\n"<<endl;
        cout<<"Name:AISHWARYA SHIVALE"<<endl;
        cout<<"Qualification:Post-Graduation"<<endl;
        cout<<"Email Id:ais********.com"<<endl;
        cout<<"State:Maharashtra   411014"<<endl;
        cout<<"Designation:Lecturer(Adhoc)\n"<<endl;

        cout<<"Name:SMITA SHINDE"<<endl;
        cout<<"Qualification:Graduation"<<endl;
        cout<<"Email Id:shi********.com"<<endl;
        cout<<"State:Maharashtra   412307"<<endl;
        cout<<"Designation:Cleark (Adhoc)\n"<<endl;

        cout<<"Name:Samir Kale"<<endl;
        cout<<"Qualification:Post-Graduation"<<endl;
        cout<<"Email Id:ssa********.com"<<endl;
        cout<<"State:Maharashtra   411009"<<endl;
        cout<<"Designation:Lecturer\n"<<endl;

        cout<<"Name:Kshipra Takale"<<endl;
        cout<<"Email Id:ksh********.com"<<endl;
        cout<<"State:Maharashtra"<<endl;
        cout<<"Designation:Lecturer\n"<<endl;        

        cout<<"Name:Rajashree Deshmukh"<<endl;
        cout<<"Email Id:rad********.com"<<endl;
        cout<<"State:Maharashtra"<<endl;
        cout<<"Designation:Lecturer\n"<<endl;

    }

};
class admission{
    public:             
    void admission1(){
        cout<<"\nDocuments required for admission to Post SSC Diploma in Engineering & Technology\n"<<endl;
        cout<<"1) 10th-SSC/CBSC/ICSE/IB/Other board mark sheet (for CBSC board marks sheet conversion of grades to marks sheet is required.)\n2) Original Leaving Certificate (Latest) (for CBSC/ICSE student migration)\n3) Caste certificate. (if applicable)\n4) Non Creamy layer Certificate valid till March 2024 (if applicable) (ONLY FOR OBC/SBC/VJNT/NT1/NT2/NT3)\n5) Economically Weaker Section (EWS) certificate (if applicable).\n6) Income Certificate from Tahasildar for the year 2022-2023 (compulsory at the time of admission for fee Concession) (TFWS student must submit their original income certificate to the Institute for DTE verification)\n7) Domicile Certificate (compulsory at the time of admission for fee concession).\n8) Nationality Certificate / School Leaving Certificate indicating the Nationality of the candidate as Indian or Passport/Birth Certificate.\n9) Intermediate Drawing certificate (if applicable).\n10) Physically Handicap certificate (if applicable).\n11) For Ex-serviceman's Son/Daughter - Zhilla Sainik Board Certificate (if applicable).\n12) Active Military Serviceman Certificate (For serviceman) (if applicable)\n13) Educational Gap certificate (if any)\n14) Front page and last page of Ration Card Xerox (compulsory at the time of admission for fee concession only first two child can get fee concession in family as per Government rule)\n15) Students admitted with concession in fee must required to open the bank account in Nationalise bank (Preferably nearest Bank of Baroda)\n16) Aadhar Card Xerox (Get Aadhar link with your nationalise bank account)\n"<<endl;;
    
        cout<<"\nDocuments required for admission to Direct Second Year Diploma in Engineering & Technology for HSC/MCVC/ITI\n"<<endl;
        cout<<"1)10th-SSC/CBSC/ICSE/IB/Other board mark sheet (for CBSC board marks sheet conversion of grades to marks sheet is required.)\n2) 12th Board mark sheet/MCVC/ITI mark sheet\n3) Original Leaving Certificate (Latest) (for CBSC/ICSE student migration)\n4) Caste certificate. (if applicable)\n5) Non Creamy layer Certificate valid till March 2024 (if applicable) (ONLY FOR OBC/SBC/VJNT/NT1/NT2/NT3)\n6) Economically Weaker Section (EWS) certificate (if applicable).\n7) Income Certificate from Tahasildar for the year 2022-2023 (compulsory at the time of admission for fee Concession) (TFWS student must submit their original income certificate to the Institute for DTE verification)\n8) Domicile Certificate (compulsory at the time of admission for fee concession).\n9) Nationality Certificate / School Leaving Certificate indicating the Nati Nationality of the candidate as Indian or Passport/Birth Certificate.\n10) Intermediate Drawing certificate (if applicable).\n11) Physically Handicap certificate (if applicable).\n12) For Ex-serviceman's Son/Daughter Zhilla Sainik Board Certificate (if applicable).\n13) Active Military Serviceman Certificate (For serviceman) (if applicable)\n14) Educational Gap certificate (if any)\n15) Front page and last page of Ration Card Xerox (compulsory at the time of admission for fee concession only first two child can get fee concession in family as per Government rule)\n16) Students admitted with concession in fee must required to open the bank account in Nationalise bank (Preferably nearest Bank of Baroda)\n17) Aadhar Card Xerox (Get Aadhar link with your nationalise bank account)\n"<<endl;
    }

};

class examination{
    public:
    void examinationdept(){
        cout<<"\nExamination Department:\n"<<endl;
        cout<<"Cusrow Wadia Institute of Technology was granted Academic Autonomy by Government of Maharashtra in year 1985,\nvide letter No. PTI/ 2483 / 119915 (234) TE-I(B), dated 27/02/1985.\nThe Examination Section was established in 1985.\n"<<endl;

        cout<<"\nActivities of Examination Department:\n"<<endl;
        cout<<"1) Filling up of registration forms\n2) Filling up of examination forms\n3) Filling up of examination forms\n4) Conduction of test examination\n5) Conduction of Autonomy theory examination\n6) Assessment of answer books\n7) Result processing\n8) Result declaration\n9) Arranging Convocation\n"<<endl;

        cout<<"\nExamination Committee:\n"<<endl;
        cout<<"--------------------------------------------------------------------------------------------------"<<endl;
        cout<<"Sr.No."<<setw(30)<<"Name of the Member"<<setw(23)<<"Designation"<<endl;
        cout<<"--------------------------------------------------------------------------------------------------"<<endl;
        cout<<"1"<<setw(34)<<"Dr. A. S. Chandak"<<setw(45)<<"Principal - Academic Coordinator"<<endl;
        cout<<"2"<<setw(35)<<"Prof. S. L. Gavali"<<setw(41)<<"I/C Controller of Examination"<<endl;
        cout<<"3"<<setw(34)<<"Dr. A. S. Chandak"<<setw(61)<<"I/C Head of the Department (Computer Engg. Dept)"<<endl;
        cout<<"4"<<setw(39)<<"Mrs. Kanchan G. Mankar"<<setw(54)<<"Head of the Department (Electrical Engg. Dept)"<<endl;
        cout<<"5"<<setw(33)<<"Dr. C N Thombare"<<setw(59)<<"I/C Head of the Department (Civil Engg. Dept)"<<endl;
        cout<<"6"<<setw(35)<<"Prof. U. N. Kamble"<<setw(62)<<"I/C Head of the Department (Mechanical Engg. Dept)"<<endl;
        cout<<"7"<<setw(33)<<"Mr. A. S. Abnave"<<setw(52)<<"I/C Registrar - Administrative officer"<<endl;
        cout<<"8"<<setw(35)<<"Mr. S. R Deosthali"<<setw(22)<<"Exam Clerk"<<endl;
        cout<<"--------------------------------------------------------------------------------------------------"<<endl;

    }
};

class studentcorner{
    public:
    void timetable(){
        cout<<"\nTIMETABLE:\n"<<endl;
        cout<<"REVISED SCHEDULE FOR THE ODD-TERM OF ACADEMIC YEAR 2024-25\n"<<endl;
    cout<<"+-----------------------------------------+--------------------------------------+"<<endl;
    cout<<"|Duration of term"<<setw(50)<<"|15 July-08 November,2024"<<setw(15)<<"|"<<endl;
    cout<<"|Duration of term(First Year)"<<setw(43)<<"|02 September-07 December,2024"<<setw(10)<<"|"<<endl;
    cout<<"|First Test(2nd and 3rd Year)"<<setw(34)<<"|09-11 September,2024"<<setw(19)<<"|"<<endl;
    cout<<"|Student Feedback"<<setw(46)<<"|20-21 September,2024"<<setw(19)<<"|"<<endl;
    cout<<"|First Test(First Year)"<<setw(38)<<"|11-12 October,2024"<<setw(21)<<"|"<<endl;
    cout<<"|Second Class Test(2nd and 3rd Year)"<<setw(25)<<"|23-25 October,2024"<<setw(21)<<"|"<<endl;
    cout<<"|Second Class Test(First Year)"<<setw(32)<<"|28-29 November,2024"<<setw(20)<<"|"<<endl;
    cout<<"|Theory Exam"<<setw(50)<<"|18-30 November,2024"<<setw(20)<<"|"<<endl;
    cout<<"|Oral/Practical Exam"<<setw(51)<<"|24 November-12 December,2024"<<setw(11)<<"|"<<endl;
    cout<<"|Result Declaration"<<setw(61)<<"|3rd Week of January,2025(Tentatively)"<<setw(2)<<"|"<<endl;
    cout<<"+-----------------------------------------+--------------------------------------+"<<endl;
    }

    void result(){
        cout<<"\nRESULT:\n"<<endl;
        cout<<"To see the result of unit test 1 enter your roll no:";
        cin>>rollno;
        if(rollno==234053){
            cout<<"\nStudent name:Om Menkar\n"<<endl;
            cout<<"MARKS IN UNIT TEST 1:"<<endl;
            cout<<"---------------------------------"<<endl;
            cout<<"Subject"<<setw(20)<<"Marks"<<endl;
            cout<<"---------------------------------"<<endl;
            cout<<"  MP"<<setw(21)<<"30"<<endl;
            cout<<"  DS"<<setw(21)<<"28"<<endl;
            cout<<" OOPS"<<setw(20)<<"30"<<endl;
            cout<<"  DC"<<setw(21)<<"26"<<endl;
            cout<<"---------------------------------"<<endl;

        }
        else if(rollno==234054){
            cout<<"\nStudent name:Ziya Khan\n"<<endl;
            cout<<"MARKS IN UNIT TEST 1:"<<endl;
            cout<<"---------------------------------"<<endl;
            cout<<"Subject"<<setw(20)<<"Marks"<<endl;
            cout<<"---------------------------------"<<endl;
            cout<<"  MP"<<setw(21)<<"29"<<endl;
            cout<<"  DS"<<setw(21)<<"28"<<endl;
            cout<<" OOPS"<<setw(20)<<"30"<<endl;
            cout<<"  DC"<<setw(21)<<"25"<<endl;
            cout<<"---------------------------------"<<endl;
        }
        else if(rollno==234065){
            cout<<"\nStudent name:Darshan Gaikwad\n"<<endl;
            cout<<"MARKS IN UNIT TEST 1:"<<endl;
            cout<<"---------------------------------"<<endl;
            cout<<"Subject"<<setw(20)<<"Marks"<<endl;
            cout<<"---------------------------------"<<endl;
            cout<<"  MP"<<setw(21)<<"28"<<endl;
            cout<<"  DS"<<setw(21)<<"30"<<endl;
            cout<<" OOPS"<<setw(20)<<"26"<<endl;
            cout<<"  DC"<<setw(21)<<"28"<<endl;
            cout<<"---------------------------------"<<endl;
        }
        else{
            cout<<"Please enter valid roll no!"<<endl;
        }
    }
};

class tpc{
    public:
    void info(){
        cout<<"\nTraining and Placements:\n"<<endl;
        cout<<"The Training and Placement section of the Institute provides training in various areas to the students. It includes Preparation of CV, Aptitude Tests, Interview Techniques, Team Building etc. The Training and Placement section is active and many reputed companies come to the campus for Placement."<<endl;
        cout<<"Institute has established a very close liaison with Industry for practical training / project work / employment of students. Many representatives of the Industry deliver lectures at this Institute under Quality Improvement Programmes and also conduct Campus Interviews.\n"<<endl;
    }

    void placements(){
        cout<<"\nTop Placement Holders:\n"<<endl;

        cout<<"Name:Suryawanshi vaibhav Anand"<<endl;
        cout<<"Enrollment Number:201088"<<endl;
        cout<<"Department:Civil Engineering 2018-19 CAY"<<endl;
        cout<<"First Salary:21000\n"<<endl;

        cout<<"Name:Nevase Kartik Dattatray"<<endl;
        cout<<"Enrollment Number:192006"<<endl;
        cout<<"Department:Mechanical Engineering A"<<endl;
        cout<<"First Salary:17800,11500+\n"<<endl;

        cout<<"Name:Gaikwad Aniket Dnyandeo"<<endl;
        cout<<"Enrollment Number:192101"<<endl;
        cout<<"Department:Mechanical Engineering UA"<<endl;
        cout<<"First Salary:17800\n"<<endl;

        cout<<"Name:Shendge Shruti Santosh "<<endl;
        cout<<"Enrollment Number:193001"<<endl;
        cout<<"Department:Electrical Engineering"<<endl;
        cout<<"First Salary:11500+\n"<<endl;

        cout<<"Name:Inamdar Ayesha Alim"<<endl;
        cout<<"Enrollment Number:197007"<<endl;
        cout<<"Department:Electronics and Telecommunication Engineering A "<<endl;
        cout<<"First Salary:11500+\n"<<endl;

        cout<<"Name:Jadhav Riya Sadanand"<<endl;
        cout<<"Enrollment Number:197102"<<endl;
        cout<<"Department:Electronics and Telecommunication Engineering UA "<<endl;
        cout<<"First Salary:17800\n"<<endl;        
    }
};

class library{
    public:
    void aboutlibrary(){
        cout<<"\nAbout Library:\n"<<endl;
        cout<<"Library is the heart of an Institution. \n-Dr. S. Radhakrishnan, 2nd President of India\n\nThe Library at CWIT, Pune is a huge support to the Institute's march towards its mission-To Spread\nTechnical Education. It strives to connect the outstanding facility to brilliant students to the Knowledge Pool.\n"<<endl;
    }

    void profile(){
        cout<<"\nLibrary Profile:\n"<<endl;
        cout<<"1) Total number of Library books :-19,170\n2) Total number of Book Bank books :-15,565\n3) Total number of Periodicals :-00046\n4) Total number of Newspapers :-00011\n"<<endl;
    }

    void facility(){
        cout<<"\nFacilities:\n"<<endl;
        cout<<"1) Online Public Access Catalog {OPAC}\n2) Open Access System\n3) Book Bank for all Students\n4) Reference Books\n5) Old Semester Question Papers for Reference\n6) Reading Room for Students to Study\n7) Magazines and Newspapers Section For Staff and Students\n8) In-House Identity Card System\n"<<endl;
    }
};

class hostel{
    public:
    void hostelfacilty(){
        cout<<"\nHostel (Boys & Girls)\n"<<endl;
        cout<<"The College provides Hostel Accommodation in the premises for boys and girls. Hostels are equipped with all modern amenities conveniences and comforts. The rooms are well ventilated and are suitably furnished. A new hostel is constructed with independent facility block containing separate mess and reading halls for boys and girls. The old girls’ hostel can accommodate 91 girls, new hostel can provide accommodation to 352 boys and 264 girls. Round the clock security is provided to both the hostels and it is under CCTV surveillance. Dr. Prakash N. Chaudhary, Vice Principal of Ness Wadia College of Commerce are the Wardens of Gents and Ladies Hostel respectively. The College Hostel, located within the college campus, consists of two blocks, one each for boys and girls. It is a residence hostel for full time graduate and postgraduate students admitted to CWIT. All community areas like dining room, common room, recreation room, wash room etc., are provided separately for boys and girls.\nThe Hostel Committee, under the Chairmanship of Principal, frames the rules and regulations of the Hostel from time to time and is the final authority in matters concerning the management of the hostels.\nStudents should maintain peace and decorum in the hostel. Students involved in ragging in hostel are liable for severe punishment. Round the clock Security is provided in the hostel buildings. The necessary housekeeping services are provided to maintain the cleanliness. The college authorities will not be responsible for the loss of any personal valuables. Students will not be allowed to stay away from the hostel beyond 10.00 pm. For detailed rules and regulations refer hostel notice board. Hostel fees including service and other charges are to be paid in advance. For admission to hostel Students can contact Prof. A. K. Kakde - Sr Lecturer in E&Tc Department.\n"<<endl;
    }
};
string name,lname,email,phno;
int choice;
class contactus{
    public:
    void contact(){
        cout<<"\nADDRESS:\n"<<endl;
        cout<<"Modern Education Society's Cusrow Wadia Institute of Technology, 19, Bundgarden Road, Pune-411001.\n"<<endl;
        cout<<"CONTACT NUMBERS:\n"<<endl;
        cout<<"1] Office : (91) 020-26164814\n2] FAX : (91) 020-26161310\n3] Email ID : cwitpune1@gmail.com\n4] Email ID : cwitpune@rediffmail.com\n"<<endl;
    }

    void form(){
        cout<<"\nFill this form to take appointment:\n"<<endl;
        cout<<"Enter your first name:";
        cin>>name;
        cout<<"Enter your last name:";
        cin>>lname;
        cout<<"Enter email:";
        cin>>email;
        cout<<"Enter your phone number:";
        cin>>phno;
        cout<<"Enter 1 to submit or 2 to exit:";
        cin>>choice;
        switch(choice){
            case 1:
            cout<<"Thank you!"<<endl;
            break;
            case 2:
            break;
        }
    }
};
class user:public greeting,public aboutus,public departments,public faculty,public admission,public examination,public studentcorner,public tpc,public library,public hostel,public contactus{
    public:
    void users(){
        cout<<"CollInfo"<<endl;
    }
};

int main(){
    int ch,ch1,ch3;
    user u1;

    cout<<"Enter login details"<<endl;
    cout<<"Enter your name:";
    cin>>uname;
    cout<<"Enter 1 to submit or 2 to exit:";
    cin>>ch3;

switch(ch3){
case 1:
cout<<"Thank You "<<uname<<"!"<<endl;
u1.display();
    
    do{
    cout<<"\n-------------------------------------------------------------------------------------------------------"<<endl;
    cout<<"1.About Us           2.Departments                     3.Faculty     4.Admission     5.Examination\n6.Student Corner     7.Training and Placement Cell     8.Library     9.Hostel        10.Contact Us";
    cout<<"\n-----------------------------------------------11.Exit-------------------------------------------------"<<endl;
    cout<<"Enter your choice:";
    cin>>ch; 
    cout<<"\n";
    switch(ch){
        case 1:
        u1.introduction();
        u1.features();
        u1.history();
        cout<<"Enter 1 to exit:";
        cin>>ch1;
        switch(ch1){
            case 1:
            break;
        }
        break;

        case 2:
        do{
        cout<<"1.Civil          2.Computer                   3.Computer and IoT     4.Electrical     5.Electronics and Telecommunication\n6.Mechanical     7.Science and Humanities     8.All                  9.Exit"<<endl;
        cout<<"Enter your choice:";
        cin>>ch1;
        switch(ch1){
            case 1:
            u1.civil();
            break;

            case 2:
            u1.computer();
            break;

            case 3:
            u1.compandiot();
            break;

            case 4:
            u1.electrical();
            break;

            case 5:
            u1.entc();
            break;

            case 6:
            u1.mechanical();
            break;

            case 7:
            u1.scienceandhumanities();
            break;

            case 8:
            u1.civil();
            u1.computer();
            u1.compandiot();
            u1.electrical();
            u1.entc();
            u1.mechanical();
            u1.scienceandhumanities();
            break;

            case 9:
            break;
        }
        }while(ch1<9);
        break;

        case 3:
         do{
        cout<<"1.Civil          2.Computer                   3.Computer and IoT     4.Electrical     5.Electronics and Telecommunication\n6.Mechanical     7.Science and Humanities     8.All                  9.Exit"<<endl;
        cout<<"Enter your choice:";
        cin>>ch1;
        switch(ch1){
            case 1:
            u1.fcivil();
            break;

            case 2:
            u1.fcomputer();
            break;

            case 3:
            u1.fcompandiot();
            break;

            case 4:
            u1.felectrical();
            break;

            case 5:
            u1.fentc();
            break;

            case 6:
            u1.fmechanical();
            break;

            case 7:
            u1.fscienceandhumanities();
            break;

            case 8:
            u1.fcivil();
            u1.fcomputer();
            u1.fcompandiot();
            u1.felectrical();
            u1.fentc();
            u1.fmechanical();
            u1.fscienceandhumanities();
            break;

            case 9:
            break;
        }
        }while(ch1<9);
        break;

        case 4:
        u1.admission1();
        cout<<"Enter 1 to exit:";
        cin>>ch1;
        switch(ch1){
            case 1:
            break;
        }
        break;

        case 5:
        u1.examinationdept();
        cout<<"Enter 1 to exit:";
        cin>>ch1;
        switch(ch1){
            case 1:
            break;
        }
        break;

        case 6:
        do{
            cout<<"1.Time Table     2.Result     3.Exit"<<endl;
            cout<<"Enter your choice:";
            cin>>ch1;

            switch(ch1){
                case 1:
                u1.timetable();
                break;

                case 2:
                u1.result();
                break;

                case 3:
                break;
            }
        }while(ch1<3);
        break;

        case 7:
        do{
        cout<<"1.Information     2.Top Placements     3.All     4.Exit"<<endl;
        cout<<"Enter your choice:";
        cin>>ch1;
        switch(ch1){
            case 1:
            u1.info();
            break;

            case 2:
            u1.placements();
            break;

            case 3:
            u1.info();
            u1.placements();
            break;

            case 4:
            break;
        }
        }while(ch1<4);
        break;

        case 8:
        do{
        cout<<"1.About Library     2.Library Profile     3.Facilities     4.All     5.Exit"<<endl;
        cout<<"Enter your choice:";
        cin>>ch1;

        switch(ch1){
            case 1:
            u1.aboutlibrary();
            break;

            case 2:
            u1.profile();
            break;

            case 3:
            u1.facility();
            break;

            case 4:
            u1.aboutlibrary();
            u1.profile();
            u1.facility();
            break;

            case 5:
            break;
        }
        }while(ch1<5);
        break;

        case 9:
        u1.hostelfacilty();
        cout<<"Enter 1 to exit:";
        cin>>ch1;
        switch(ch1){
            case 1:
            break;
        }
        break;

        case 10:
        do{
            cout<<"1.Contact Details     2.Fill form to take appointment     3.Exit"<<endl;
            cout<<"Enter your choice:";
            cin>>ch1;

            switch(ch1){
                case 1:
                u1.contact();
                break;

                case 2:
                u1.form();
                break;

                case 3:
                break;
            }
        }while(ch1<3);
        break;

        case 11:
        break;
    }
    }while(ch<11);
    break;

    case 2:
    break;
}
    
    return 0;
}