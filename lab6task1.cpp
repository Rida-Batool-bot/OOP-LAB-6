#include <iostream>
using namespace std;

class Book
{
protected:
    string title;
    string author;
    string publisher;

public:

    Book(string t, string a, string p)
    {
        title = t;
        author = a;
        publisher = p;
    }

    void display()
    {
        cout << "Title: " << title << endl;
        cout << "Author: " << author << endl;
        cout << "Publisher: " << publisher << endl;
    }
};

class FictionBook : public Book
{
private:
    string genre;
    string protagonist;

public:

    FictionBook(string t, string a, string p, string g, string pro)
        : Book(t, a, p)
    {
        genre = g;
        protagonist = pro;
    }

    void display()
    {
        Book::display();
        cout << "Genre: " << genre << endl;
        cout << "Protagonist: " << protagonist << endl;
    }
};

int main()
{
    string title, author, publisher, genre, protagonist;

    cout << "Enter Book Title: ";
    getline(cin, title);

    cout << "Enter Author: ";
    getline(cin, author);

    cout << "Enter Publisher: ";
    getline(cin, publisher);

    cout << "Eter Genre: ";
    getline(cin, genre);

    cout << "Eter Protagonist: ";
    getline(cin, protagonist);

    FictionBook book(title, author, publisher, genre, protagonist);

    cout << "Book Detils";
    book.display();

    return 0;
}