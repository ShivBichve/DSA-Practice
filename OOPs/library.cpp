#include <iostream>
#include <vector>
using namespace std;

class Book {
protected:
    int bookID;
    string name;
    string author;
    bool isIssued;

public:
    Book() {
        this->bookID = 0;
        this->name = "";
        this->author = "";
        this->isIssued = false;
    }

    // void addBook(int bookId, string name, string author) {
    //     this->bookID = bookId;
    //     this->name = name;
    //     this->author = author;
    // }

    void viewBookDetails() {
        cout << "\n-------------------------------\n\n";
        cout << "bookId : " << this->bookID << endl;
        cout << "name : " << this->name << endl;
        cout << "author : " << this->author << endl;
        cout << "availability : " << (this->isIssued == false ? "Yes" : "No") << endl;
        cout << "\n-------------------------------\n";
    }

    int getBookId() {
        return this->bookID;
    }

    bool getIssue() {
        return this->isIssued;
    }
};

class IssuedBook : public Book {
private:
    string issuedTo;
    string issuedDate;
    string returnDate;

public:
    IssuedBook(int bookId, string name, string author) {
        this->bookID = bookId;
        this->name = name;
        this->author = author;
    }

    void issueBook(string issuedTo, string issuedDate) {
        this->issuedTo = issuedTo;
        this->issuedDate = issuedDate;
        this->isIssued = true;

        cout << "\n-------------------------------\n\n";
        cout << "book is issued to : " << issuedTo << endl;
        cout << "on date : " << issuedDate << endl;
        cout << "\n-------------------------------\n";
    }

    void returnBook(string returnDate) {
        this->isIssued = false;

        cout << "\n-------------------------------\n\n";
        cout << this->issuedTo << " returns the book on " << returnDate << endl;
        cout << "\n-------------------------------\n";
    }
};

int main() {
    // IssuedBook library[3];

    vector<IssuedBook> library;

    int choice, idx = 0;

    do {

        cout << "enter 1 to add book : " << endl;
        cout << "enter 2 to see book details : " << endl;
        cout << "enter 3 to issue the book : " << endl;
        cout << "enter 4 to return the book : " << endl;
        cout << "enter 5 to exit : " << endl;
        
        cout << "enter your choice : ";
        cin >> choice;

        switch(choice) {
            case 1: {
                int bookId;
                string name, author;

                cout << "enter the id of the book : ";
                cin >> bookId;

                cin.ignore();

                cout << "enter the name of the book : ";
                getline(cin, name);

                cout << "enter the author of the book : ";
                getline(cin, author);

                // library[idx].addBook(bookId, name, author);
                // idx++;

                IssuedBook l1(bookId, name, author);
                library.push_back(l1);

                break;
            }
            case 2: {
                for(int i=0; i<library.size(); i++) {
                    library[i].viewBookDetails();
                }

                break;
            }
            case 3: {
                int bookId;
                bool flag = false;

                cout << "enter the id of the book which you want : ";
                cin >> bookId;

                cin.ignore();

                for(int i=0; i<library.size(); i++) {
                    // int id = library[i].getBookId();
                    int id = library[i].getBookId();

                    if(id == bookId) {
                        flag = true;

                        if(library[i].getIssue() == false) {
                            string name, date;
                    
                            cout << "enter the name of the borrower : ";
                            getline(cin, name);
                    
                            cout << "enter the date : ";
                            getline(cin, date);

                            library[i].issueBook(name, date);
                            break;
                        }
                        else {
                            cout << "\n-------------------------------\n\n";
                            cout << "book is already issued to someone else...." << endl;
                            cout << "\n-------------------------------\n";
                        }
                    }
                }

                if(flag == false) {
                    cout << "book is not available" << endl;
                }

                break;
            }
            case 4: {
                int bookId;
                bool flag = false;

                cout << "enter the id of the book which you want to return : ";
                cin >> bookId;

                cin.ignore();

                for(int i=0; i<library.size(); i++) {
                    int id = library[i].getBookId();

                    if(id == bookId) {
                        flag = true;

                        if(library[i].getIssue() == true) {
                            string date;
                    
                            cout << "enter the date : ";
                            getline(cin, date);

                            library[i].returnBook(date);

                            break;
                        }
                        else {
                            cout << "\n-------------------------------\n\n";
                            cout << "book is not issued to anyone...." << endl;
                            cout << "\n-------------------------------\n";
                        }
                    }
                }

                if(flag == false) {
                    cout << "book is not available" << endl;
                }

                break;
            }
            case 5: {
                break;
            }
        }

    } while(choice != 5);

    return 0;
}