#include <iostream>
#include <vector>
#include <string>

using namespace std;

class Book {
public:
    int bookID;
    string title;
    string author;
    bool issued;

    Book(int id, string t, string a) {
        bookID = id;
        title = t;
        author = a;
        issued = false;
    }
};

class Member {
public:
    int memberID;
    string name;

    Member(int id, string n) {
        memberID = id;
        name = n;
    }
};

vector<Book> books;
vector<Member> members;

void addBook() {
    int id;
    string title, author;

    cout << "\nEnter Book ID: ";
    cin >> id;
    cin.ignore();

    cout << "Enter Book Title: ";
    getline(cin, title);

    cout << "Enter Author Name: ";
    getline(cin, author);

    books.push_back(Book(id, title, author));

    cout << "Book Added Successfully!\n";
}

void addMember() {
    int id;
    string name;

    cout << "\nEnter Member ID: ";
    cin >> id;
    cin.ignore();

    cout << "Enter Member Name: ";
    getline(cin, name);

    members.push_back(Member(id, name));

    cout << "Member Added Successfully!\n";
}

void displayBooks() {
    cout << "\n===== BOOK LIST =====\n";

    if (books.empty()) {
        cout << "No Books Available.\n";
        return;
    }

    for (auto &book : books) {
        cout << "\nBook ID : " << book.bookID;
        cout << "\nTitle   : " << book.title;
        cout << "\nAuthor  : " << book.author;
        cout << "\nStatus  : "
             << (book.issued ? "Issued" : "Available")
             << "\n";
    }
}

void searchBook() {
    string searchTitle;
    cin.ignore();

    cout << "\nEnter Title to Search: ";
    getline(cin, searchTitle);

    bool found = false;

    for (auto &book : books) {
        if (book.title == searchTitle) {
            cout << "\nBook Found!";
            cout << "\nBook ID : " << book.bookID;
            cout << "\nAuthor  : " << book.author;
            cout << "\nStatus  : "
                 << (book.issued ? "Issued" : "Available")
                 << "\n";

            found = true;
        }
    }

    if (!found)
        cout << "Book Not Found!\n";
}

void issueBook() {
    int id;

    cout << "\nEnter Book ID to Issue: ";
    cin >> id;

    for (auto &book : books) {
        if (book.bookID == id) {

            if (!book.issued) {
                book.issued = true;
                cout << "Book Issued Successfully!\n";
            } else {
                cout << "Book Already Issued!\n";
            }

            return;
        }
    }

    cout << "Book Not Found!\n";
}

void returnBook() {
    int id;

    cout << "\nEnter Book ID to Return: ";
    cin >> id;

    for (auto &book : books) {

        if (book.bookID == id) {

            if (book.issued) {
                book.issued = false;
                cout << "Book Returned Successfully!\n";
            } else {
                cout << "Book Was Not Issued!\n";
            }

            return;
        }
    }

    cout << "Book Not Found!\n";
}

int main() {

    int choice;

    do {
        cout << "\n\n===== LIBRARY MANAGEMENT SYSTEM =====";
        cout << "\n1. Add Book";
        cout << "\n2. Add Member";
        cout << "\n3. Display Books";
        cout << "\n4. Search Book";
        cout << "\n5. Issue Book";
        cout << "\n6. Return Book";
        cout << "\n7. Exit";

        cout << "\nEnter Choice: ";
        cin >> choice;

        switch(choice) {

            case 1:
                addBook();
                break;

            case 2:
                addMember();
                break;

            case 3:
                displayBooks();
                break;

            case 4:
                searchBook();
                break;

            case 5:
                issueBook();
                break;

            case 6:
                returnBook();
                break;

            case 7:
                cout << "\nThank You!\n";
                break;

            default:
                cout << "\nInvalid Choice!\n";
        }

    } while(choice != 7);

    return 0;
}