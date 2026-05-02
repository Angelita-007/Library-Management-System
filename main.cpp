#include <iostream>
#include <vector>
#include <string>
using namespace std;

// Book Class
class Book {
public:
    int id;
    string title;
    string author;
    bool isAvailable;

    Book(int id, string title, string author) {
        this->id = id;
        this->title = title;
        this->author = author;
        isAvailable = true;
    }
};

// Member Class
class Member {
public:
    int id;
    string name;

    Member(int id, string name) {
        this->id = id;
        this->name = name;
    }
};

// Library Class
class Library {
private:
    vector<Book> books;
    vector<Member> members;

public:
    void addBook(int id, string title, string author) {
        books.push_back(Book(id, title, author));
        cout << "Book added successfully!\n";
    }

    void addMember(int id, string name) {
        members.push_back(Member(id, name));
        cout << "Member added successfully!\n";
    }

    void issueBook(int bookId) {
        for (auto &book : books) {
            if (book.id == bookId && book.isAvailable) {
                book.isAvailable = false;
                cout << "Book issued successfully!\n";
                return;
            }
        }
        cout << "Book not available!\n";
    }

    void returnBook(int bookId) {
        for (auto &book : books) {
            if (book.id == bookId) {
                book.isAvailable = true;
                cout << "Book returned successfully!\n";
                return;
            }
        }
        cout << "Book not found!\n";
    }

    void searchBook(string keyword) {
        bool found = false;
        for (auto &book : books) {
            if (book.title.find(keyword) != string::npos ||
                book.author.find(keyword) != string::npos) {

                cout << "ID: " << book.id
                     << ", Title: " << book.title
                     << ", Author: " << book.author
                     << ", Available: " << (book.isAvailable ? "Yes" : "No") << endl;
                found = true;
            }
        }
        if (!found) {
            cout << "No matching books found!\n";
        }
    }
};

// Main Function
int main() {
    Library lib;
    int choice;

    while (true) {
        cout << "\n1. Add Book\n2. Add Member\n3. Issue Book\n4. Return Book\n5. Search Book\n6. Exit\n";
        cout << "Enter choice: ";
        cin >> choice;

        if (choice == 1) {
            int id;
            string title, author;
            cout << "Enter Book ID: ";
            cin >> id;
            cin.ignore();
            cout << "Enter Title: ";
            getline(cin, title);
            cout << "Enter Author: ";
            getline(cin, author);

            lib.addBook(id, title, author);

        } else if (choice == 2) {
            int id;
            string name;
            cout << "Enter Member ID: ";
            cin >> id;
            cin.ignore();
            cout << "Enter Name: ";
            getline(cin, name);

            lib.addMember(id, name);

        } else if (choice == 3) {
            int id;
            cout << "Enter Book ID to issue: ";
            cin >> id;
            lib.issueBook(id);

        } else if (choice == 4) {
            int id;
            cout << "Enter Book ID to return: ";
            cin >> id;
            lib.returnBook(id);

        } else if (choice == 5) {
            string keyword;
            cin.ignore();
            cout << "Enter title/author: ";
            getline(cin, keyword);
            lib.searchBook(keyword);

        } else if (choice == 6) {
            break;

        } else {
            cout << "Invalid choice!\n";
        }
    }

    return 0;
}
