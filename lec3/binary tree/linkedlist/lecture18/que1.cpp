#include <iostream>
using namespace std;

class Node
{
public:
    int val;
    Node* prev;
    Node* next;

    Node(int data)
    {
        val = data;
        prev = NULL;
        next = NULL;
    }
};

void insertEnd(Node* &head, int val)
{
    Node* newNode = new Node(val);

    if (head == NULL)
    {
        head = newNode;
        return;
    }

    Node* temp = head;
    while (temp->next != NULL)
        temp = temp->next;

    temp->next = newNode;
    newNode->prev = temp;
}

void deleteKey(Node* &head, int key)
{
    Node* temp = head;
    Node* nextNode;
    Node* prevNode;

    while (temp != NULL)
    {
        if (temp->val == key)
        {
            if (temp == head)
            {
                head = head->next;
            }

            nextNode = temp->next;
            prevNode = temp->prev;

            if (nextNode)
                nextNode->prev = prevNode;

            if (prevNode)
                prevNode->next = nextNode;

            delete temp;
            temp = nextNode;
        }
        else
        {
            temp = temp->next;
        }
    }
}

void display(Node* head)
{
    Node* temp = head;
    while (temp != NULL)
    {
        cout << temp->val << " <-> ";
        temp = temp->next;
    }
    cout << "NULL" << endl;
}

int main()
{
    Node* head = NULL;
    int n, val, key;

    cout << "Enter number of nodes: ";
    cin >> n;

    cout << "Enter values:\n";
    for (int i = 0; i < n; i++)
    {
        cin >> val;
        insertEnd(head, val);
    }

    cout << "Enter key to delete: ";
    cin >> key;

    deleteKey(head, key);

    cout << "DLL after deleting key:\n";
    display(head);

    return 0;
}
