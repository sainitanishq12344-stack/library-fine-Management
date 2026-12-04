# Library Fine & Book Return Management System

## About the Project

A console-based Library Management System developed using the C programming language.

This project uses a **Singly Linked List** to manage book records dynamically. It allows users to add, display, search, issue, return, and sort books while tracking borrowing days and calculating late return fines.

## Features

- **Add Books:** Add new books with unique IDs, titles, and author names.
- **Display Books:** View all book records.
- **Search Books:** Search for a book using its ID.
- **Issue Books:** Issue books and record the issuing day.
- **Return Books:** Return previously issued books.
- **Fine Calculation:** Calculate fines for books returned after 7 days.
- **Sort Books:** Sort book records based on book ID.
- **Dynamic Memory Allocation:** Manage book records using linked lists.

## Technologies Used

- **Programming Language:** C
- **Data Structure:** Singly Linked List
- **Memory Management:** Dynamic Memory Allocation (`malloc`)
- **Libraries:** `stdlib.h`, `string.h`, `time.h`

## Fine Calculation Logic

The system follows a simple fine calculation rule:

- Borrowing period: 7 days.
- Fine after 7 days: ₹5 per additional day.

**Formula:**

`Fine = (Days Borrowed - 7) × 5`

If the book is returned within 7 days, no fine is charged.

## How to Run

### 1. Clone the Repository

```bash
git clone YOUR_REPOSITORY_URL
```

### 2. Navigate to the Project Directory

```bash
cd YOUR_REPOSITORY_NAME
```

### 3. Compile the Program

```bash
gcc main.c -o library
```

### 4. Run the Program

**Windows:**
```bash
library.exe
```

**Linux:**
```bash
./library
```

## Data Structure

The project uses a Singly Linked List.

| Variable | Description |
|---|---|
| `id` | Book ID |
| `title` | Book title |
| `author` | Author name |
| `isissued` | Tracks book availability |
| `issued_day` | Book issuing day |
| `return_day` | Book returning day |
| `next` | Pointer to the next node |

## Learning Objectives

- Singly Linked Lists
- Structures and Pointers
- Dynamic Memory Allocation
- Searching and Sorting
- Conditional Statements and Loops
- Functions and Modular Programming

## Future Improvements

- Prevent duplicate book IDs.
- Improve search functionality.
- Implement sorting without modifying book identities.
- Add file handling for permanent data storage.
- Introduce book deletion functionality.
- Improve input validation.
- Implement realistic date-based fine calculation.

## Author

**Tanishq Saini**

GitHub: [@sainitanishq12344-stack](https://github.com/sainitanishq12344-stack)
