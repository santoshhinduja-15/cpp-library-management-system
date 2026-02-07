# C++ Library Management System
A console-based **Library Management System** developed in **C++** using **Object-Oriented Programming (OOP)** and **file handling**.  
The system manages books and students, supports issuing and returning books by **book name**, prevents duplicate issues, and ensures persistent storage using text files.

## Features
- Add and view books with quantity tracking  
- Register students  
- Issue books by **book name** (not ID)  
- Allow a student to issue multiple different books  
- Prevent issuing the **same book twice** to the same student  
- Return books with safe quantity update  
- Automatically update quantity when the same book is added again  
- Persistent data storage using text files  

## Tech Stack
- Language: C++  
- Concepts Used:
  - Object-Oriented Programming (OOP)  
  - File Handling (ifstream, ofstream)  
  - Modular Design  
  - Input Validation  
- Storage: Text files(.txt)  

## File Description
- main.cpp – Entry point, menu-driven user interaction  
- Book.h / Book.cpp – Book entity and related operations  
- Student.h / Student.cpp – Student entity handling  
- Library.h / Library.cpp – Core business logic (issue, return, validation)  
- books.txt – Stores book ID, name, and quantity  
- students.txt – Stores registered student roll numbers  
- issued_books.txt – Tracks issued books

## Possible Enhancements
Due date and fine calculation
Replace text files with a database
Add a graphical user interface (GUI)

## Screenshots
<img width="437" height="183" alt="image" src="https://github.com/user-attachments/assets/82d19977-28f3-4b75-bdc2-9db75039804f" />
<img width="426" height="322" alt="image" src="https://github.com/user-attachments/assets/69dc1f55-2827-452b-8557-aa9eb26e4c07" />
<img width="453" height="323" alt="image" src="https://github.com/user-attachments/assets/9d79a6de-a481-405d-9e99-cb043f3713f8" />
<img width="429" height="302" alt="image" src="https://github.com/user-attachments/assets/b489d348-b4c8-4fe6-959c-864515b80e46" />
<img width="459" height="299" alt="image" src="https://github.com/user-attachments/assets/c5a32eb9-5c89-49fd-8d4c-c51d0b3d1d3f" />
<img width="419" height="274" alt="image" src="https://github.com/user-attachments/assets/fb69386a-2f6b-4577-b4c7-0dbc8aa0177a" />
