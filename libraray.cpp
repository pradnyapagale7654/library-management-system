#include <iostream>
#include <vector>
#include <algorithm>
using namespace std;

// Book Class
class Book {
public:
    int bookID;
    string title, author;
    bool isAvailable;

    Book(int id, string t, string a) {
        bookID = id;
        title = t;
        author = a;
        isAvailable = true;
    }

    void displayBook() {
        cout << "Book ID: " << bookID << ", Title: " << title << ", Author: " << author;
        cout << ", Status: " << (isAvailable ? "Available" : "Issued") << endl;
    }
};

// User Class
class User {
public:
    int userID;
    string name;
    vector<int> borrowedBooks;

    User(int id, string n) {
        userID = id;
        name = n;
    }

    void displayUser() {
        cout << "User ID: " << userID << ", Name: " << name << endl;
        cout << "Borrowed Books: ";
        for (int bookID : borrowedBooks) cout << bookID << " ";
        cout << endl;
    }
};

// Library Class
class Library {
public:
    vector<Book> books;
    vector<User> users;

    void addBook(Book book) {
        books.push_back(book);
    }

    void addUser(User user) {
        users.push_back(user);
    }

    void issueBook(int userID, int bookID) {
        for (Book &book : books) {
            if (book.bookID == bookID && book.isAvailable) {
                book.isAvailable = false;
                for (User &user : users) {
                    if (user.userID == userID) {
                        user.borrowedBooks.push_back(bookID);
                        cout << "Book Issued Successfully!\n";
                        return;
                    }
                }
            }
        }
        cout << "Book Issuing Failed (Book Unavailable or Invalid User).\n";
    }

    void returnBook(int userID, int bookID) {
        for (Book &book : books) {
            if (book.bookID == bookID) {
                book.isAvailable = true;
                for (User &user : users) {
                    if (user.userID == userID) {
                        user.borrowedBooks.erase(remove(user.borrowedBooks.begin(), user.borrowedBooks.end(), bookID), user.borrowedBooks.end());
                        cout << "Book Returned Successfully!\n";
                        return;
                    }
                }
            }
        }
        cout << "Book Return Failed.\n";
    }

    void displayLibrary() {
        cout << "\nLibrary Books:\n";
        for (Book &book : books) book.displayBook();
        cout << "\nLibrary Users:\n";
        for (User &user : users) user.displayUser();
    }
};

// Main Function
int main() {
    Library lib;

    // Adding books
    lib.addBook(Book(101, "C++ Fundamentals", "Bjarne Stroustrup"));
    lib.addBook(Book(102, "Data Structures", "Robert Lafore"));

    // Adding users
    lib.addUser(User(1, "Alice"));
    lib.addUser(User(2, "Bob"));

    // Issue a book
    lib.issueBook(1, 101);

    // Display library status
    lib.displayLibrary();

    // Return a book
    lib.returnBook(1, 101);

    // Display updated library status
    lib.displayLibrary();

    return 0;
}