#include <iostream>
using namespace std;

class Book {
protected:
    int bookId;
    int price;
    string name;
    string author;
    bool isIssued;

public:
    Book() {
        this->bookId = 0;
        this->price = 0;
        this->name = "";
        this->author = "";
        this->isIssued = false;
    }

    void addBook(int bookId, int price, string name, string author) {
        this->bookId = bookId;
        this->price = price;
        this->name = name;
        this->author = author;
    }

    void viewBookDetails() {
        cout << "\n-------------------------------\n\n";
        cout << "bookId : " << this->bookId << endl;
        cout << "price : " << this->price << endl;
        cout << "name : " << this->name << endl;
        cout << "author : " << this->author << endl;
        cout << "availability : " << (this->isIssued == false ? "Yes" : "No") << endl;
        cout << "\n-------------------------------\n";
    }

    int getBookId() {
        return this->bookId;
    }

    int getPrice() {
        return this->price;
    }

    bool getIssue() {
        return this->isIssued;
    }
};

class IssuedBook : public Book {
protected:
    string issuedTo;
    string issueDate;
    string returnDate;

public:
    void issueBook(string issuedTo, string issueDate) {
        this->issuedTo = issuedTo;
        this->issueDate = issueDate;
        this->isIssued = true;

        cout << "\n-------------------------------\n\n";
        cout << "the book is issued to : " << issuedTo << " on : " << issueDate << endl;
        cout << "\n-------------------------------\n";
    }

    void returnBook(string returndate) {
        this->returnDate = returndate;
        this->isIssued = false;

        cout << "\n-------------------------------\n\n";
        cout << this->issuedTo << " returned " << this->name << " on " << issueDate << endl;
        cout << "\n-------------------------------\n";
    }
};

int main() {
    int choice, idx = 0;
    IssuedBook library[3];

    do {
        cout << "enter 1 to add book : " << endl;
        cout << "enter 2 to view all books : " << endl;
        cout << "enter 3 to issue the book : " << endl;
        cout << "enter 4 to return the book : " << endl;
        cout << "enter 5 to find minimum price : " << endl;
        cout << "enter 6 to exit : " << endl;

        cout << "enter your choice : ";
        cin >> choice;

        switch(choice) {
            case 1: {
                int bookId, price;
                string name, author;

                cout << "enter the bookId : ";
                cin >> bookId;

                cout << "enter the price of the book : ";
                cin >> price;

                cin.ignore();

                cout << "enter the name of the book : ";
                getline(cin, name);
                
                cout << "enter the author of the book : ";
                getline(cin, author);

                library[idx].addBook(bookId, price, name, author);
                idx++;

                break;
            }
            case 2: {

                for(int i=0; i<idx; i++) {
                    library[i].viewBookDetails();
                }

                break;
            }
            case 3: {
                int bookId;
                bool flag = false;

                cout << "enter the bookId which you want to issue : ";
                cin >> bookId;

                cin.ignore();

                for(int i=0; i<idx; i++) {
                    if(library[i].getBookId() == bookId) {
                        flag = true;

                        if(library[i].getIssue() == false) {
                            string name, date;

                            cout << "enter the name of the borrower : ";
                            getline(cin, name);

                            cout << "enter the date : ";
                            getline(cin, date);

                            library[i].issueBook(name, date);
                        }
                        else {
                            cout << "\n-------------------------------\n\n";
                            cout << "the book is already issued to someone else...." << endl;
                            cout << "\n-------------------------------\n";
                        }

                        break;
                    }
                }

                if(flag == false) {
                    cout << "\n-------------------------------\n\n";
                    cout << "the book is not available...." << endl;
                    cout << "\n-------------------------------\n";
                }

                break;
            }
            case 4: {
                int bookId;
                bool flag = false;

                cout << "enter the bookId which you want to return : ";
                cin >> bookId;

                cin.ignore();

                for(int i=0; i<idx; i++) {
                    if(library[i].getBookId() == bookId) {
                        flag = true;

                        if(library[i].getIssue() == true) {
                            string date;

                            cout << "enter the date : ";
                            getline(cin, date);

                            library[i].returnBook(date);
                        }
                        else {
                            cout << "\n-------------------------------\n\n";
                            cout << "the book is not given to anyone...." << endl;
                            cout << "\n-------------------------------\n";
                        }

                        break;
                    }
                }

                if(flag == false) {
                    cout << "\n-------------------------------\n\n";
                    cout << "the book is not available...." << endl;
                    cout << "\n-------------------------------\n";
                }

                break;
            }
            case 5: {
                int minimun = INT16_MAX;

                for(int i=0; i<idx; i++) {
                    minimun = min(minimun, library[i].getPrice());
                }

                cout << "\n-------------------------------\n\n";
                cout << "minimum price of all books is : " << minimun << endl;
                cout << "\n-------------------------------\n";

                break;
            }
            case 6: {

                break;
            }

            default: {
                cout << "invalid choice...." << endl;
            }
        }

    } while(choice != 6);

    return 0;
}