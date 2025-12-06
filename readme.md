# CollInfo – College Information System (C++)

![Language](https://img.shields.io/badge/Language-C++-blue.svg)
![Type](https://img.shields.io/badge/Type-Console%20Application-orange.svg)
![Status](https://img.shields.io/badge/Status-Complete-green.svg)

**CollInfo** is a complete console-based Information System developed in C++. It displays detailed information about **Cusrow Wadia Institute of Technology (CWIT), Pune** through an interactive menu-driven interface.

This project utilizes **Object-Oriented Programming (OOP)**, specifically **multiple inheritance**, to maintain a clean and modular class design.

---

## ⭐ Features Overview

The system offers a comprehensive view of the college through 11 distinct modules:

### 1. Greeting & Login
* Welcomes the user to the system.
* Securely takes the user's name before granting access.

### 2. About Us
* Introduction to CWIT.
* Institute features and highlights.
* Detailed history and milestones.

### 3. Departments
Includes Vision & Mission for the following departments:
* Civil Engineering
* Computer Engineering
* Computer & IoT
* Electrical Engineering
* Electronics & Telecommunication
* Mechanical Engineering
* Science & Humanities

### 4. Faculty
Displays department-wise faculty details:
* Name
* Qualification
* Email
* Designation

### 5. Admission
Provides checklists and document requirements for:
* First-year Diploma
* Direct Second-Year Diploma

### 6. Examination Section
* Exam activity details.
* Committee members list.
* Information regarding Autonomy.

### 7. Student Corner
* Academic timetable viewer.
* Result display system (search by Roll Number).

### 8. Training & Placement Cell (TPC)
* Details on training activities.
* List of top placement holders.

### 9. Library Section
* Introduction to the library.
* Book statistics and collection details.
* List of available facilities.

### 10. Hostel
* Information for both Boys' & Girls' hostels.
* Security protocols and facility details.

### 11. Contact Us
* Address and Google Maps location details.
* Phone numbers and Email IDs.
* Appointment booking form.

---

## 🧱 Object-Oriented Structure

The core strength of this project is its modular design using **Multiple Inheritance**. The system comprises **12 classes**:

1.  `greeting`
2.  `aboutus`
3.  `departments`
4.  `faculty`
5.  `admission`
6.  `examination`
7.  `studentcorner`
8.  `tpc`
9.  `library`
10. `hostel`
11. `contactus`
12. **`user`** (The main controller)

The `user` class inherits from all other modules, acting as a central interface to access every feature.

```cpp
// Inheritance Structure
class user : public greeting,
             public aboutus,
             public departments,
             public faculty,
             public admission,
             public examination,
             public studentcorner,
             public tpc,
             public library,
             public hostel,
             public contactus
{
    // Logic to control the menu system
};