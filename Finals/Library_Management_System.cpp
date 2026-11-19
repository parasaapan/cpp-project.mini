#include <iostream>
#include <string>

using namespace std;

namespace SinglyLinkedList
{

    struct Book
    {
        int bookId;
        string title;
        string author;
        string category;
    };

    struct Node
    {
        Book data;
        Node *next;
    };

    Node *head = nullptr;

    void traverse()
    {
        Node *temp = head;

        if (temp == nullptr)
        {
            cout << "The book list is empty. \n";
            return;
        }

        int number = 1;

        while (temp != nullptr)
        {
            cout << number << ". ID: " << temp->data.bookId << endl;
            cout << "    TITLE: " << temp->data.title << endl;
            cout << "    AUTHOR: " << temp->data.author << endl;
            cout << "    CATEGORY: " << temp->data.category << endl;
            temp = temp->next;
            number++;
        }
    }

    void insertAtBeginning(Book value)
    {
        Node *newNode = new Node();

        newNode->data.bookId = value.bookId;
        newNode->data.title = value.title;
        newNode->data.author = value.author;
        newNode->data.category = value.category;

        newNode->next = head;

        head = newNode;
    }

    void insertAtEnd(Book value)
    {
        Node *newNode = new Node();

        newNode->data.bookId = value.bookId;
        newNode->data.title = value.title;
        newNode->data.author = value.author;
        newNode->data.category = value.category;

        newNode->next = nullptr;

        if (head == nullptr)
        {
            head = newNode;
            return;
        }

        Node *temp = head;

        while (temp->next != nullptr)
        {
            temp = temp->next;
        }

        temp->next = newNode;
    }

    void insertAtPosition(Book value, int position)
    {
        if (position <= 1)
        {
            insertAtBeginning(value);
            return;
        }

        Node *temp = head;

        for (int i = 1; i < position - 1 && temp != nullptr; i++)
        {
            temp = temp->next;
        }

        if (temp == nullptr)
        {
            cout << "POSITION OUT OF RANGE\n";
            return;
        }

        Node *newNode = new Node();
        newNode->data.bookId = value.bookId;
        newNode->data.title = value.title;
        newNode->data.author = value.author;
        newNode->data.category = value.category;

        newNode->next = temp->next;

        temp->next = newNode;
    }

    void deleteAtBeginning()
    {
        if (head == nullptr)
        {
            cout << "THE BOOK LIST IS EMPTY!\n";
            return;
        }

        Node *temp = head;
        head = head->next;

        delete temp;
    }

    void deleteAtEnd()
    {
        if (head == nullptr)
        {
            cout << "THE BOOK LIST IS EMPTY\n";
            return;
        }

        if (head->next == nullptr)
        {
            delete head;
            head = nullptr;
            return;
        }

        Node *temp = head;
        while (temp->next->next != nullptr)
        {
            temp = temp->next;
        }

        delete temp->next;

        temp->next = nullptr;
    }

    void deleteAtPosition(int position)
    {
        if (head == nullptr)
        {
            cout << "THE BOOK LIST IS EMPTY\n";
            return;
        }

        if (position <= 1)
        {
            deleteAtBeginning();
            return;
        }

        Node *temp = head;
        for (int i = 1; i < position - 1 && temp->next != nullptr; i++)
        {
            temp = temp->next;
        }

        if (temp->next == nullptr)
        {
            cout << "Position out of range" << endl;
            return;
        }

        Node *nodeToDelete = temp->next;
        temp->next = nodeToDelete->next;

        delete nodeToDelete;
    }

    void clear()
    {
        Node *temp = head;

        while (temp != nullptr)
        {
            Node *nextNode = temp->next;
            delete temp;
            temp = nextNode;
        }

        head = nullptr;
    }

    Book inputBook()
    {
        Book newBook;

        cout << "\nEnter Book ID: ";
        cin >> newBook.bookId;
        cin.ignore();

        cout << "Enter Book Title: ";
        getline(cin, newBook.title);

        cout << "Enter Author: ";
        getline(cin, newBook.author);

        cout << "Enter Category: ";
        getline(cin, newBook.category);

        return newBook;
    }

    void bookListMenu()
    {
        int choice;
        int position;
        do
        {
            cout << "\n========================================" << endl;
            cout << " BOOK LIST" << endl;
            cout << "========================================" << endl;
            cout << "[1] Add Book at Beginning" << endl;
            cout << "[2] Add Book at End" << endl;
            cout << "[3] Add Book at Position" << endl;
            cout << endl;
            cout << "[4] Delete Book at Beginning" << endl;
            cout << "[5] Delete Book at End" << endl;
            cout << "[6] Delete Book at Position" << endl;
            cout << endl;
            cout << "[7] Display All Books" << endl;
            cout << endl;
            cout << "[0] Back to Main Menu" << endl;
            cout << "Enter your choice: ";
            cin >> choice;
            cin.ignore();

            switch (choice)
            {
            case 1:
            {
                Book newBook = inputBook();

                insertAtBeginning(newBook);

                cout << "Book added successfully!\n";
                break;
            }

            case 2:
            {
                Book newBook = inputBook();

                insertAtEnd(newBook);

                cout << "Book added successfully!\n";
                break;
            }

            case 3:
            {
                Book newBook = inputBook();

                cout << "Enter Position: ";
                cin >> position;

                insertAtPosition(newBook, position);

                break;
            }

            case 4:
            {
                deleteAtBeginning();
                break;
            }

            case 5:
            {
                deleteAtEnd();
                break;
            }

            case 6:
            {
                cout << "Enter Position: ";
                cin >> position;

                deleteAtPosition(position);
                break;
            }

            case 7:
            {
                traverse();
                break;
            }

            case 0:
            {
                cout << "Returning to Main Menu...\n";
                break;
            }

            default:
            {
                cout << "INVALID CHOICE. TRY AGAIN!\n";
                break;
            }
            }

        } while (choice != 0);
    }

}

namespace DoublyLinkedList
{

}

namespace StaticStack
{

}

namespace DynamicStack
{

}

namespace StaticQueue
{

}

namespace DynamicQueue
{

}

void mainMenu()
{
}

void bookListMenu()
{
}

void barrowedBooksMenu()
{
}

void viewingHistoryMenu()
{
}

void waitingLineMenu()
{
}

int main()
{

    return 0;
}