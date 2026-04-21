#include <iostream>
#include <string>
using namespace std;

class Node
{
public:
    int noMhs;
    Node *next;
};
class Linkedlist
{
    Node *START;

public:
      Linkedlist()
      {
        START = NULL;
      }

      void addNode()
      {
        int nim;
        cout << "\nMasukkan Nomor Mahasiswa : ";
        cin >> nim;

        Node *nodeBaru = new Node;
        nodeBaru->noMhs = nim;

        if (START == NULL || nim <= START->noMhs)
        {
            if (START != NULL && nim == START->noMhs)
            {
                cout << "\nDuplikasi noMhs tidak diijinkan\n";
                return;
            }

            nodeBaru->next = START;
            START = nodeBaru;
            return;
        }

         Node *previous = START;
        Node *current = START;

        while (current != NULL && nim > current->noMhs)
        {
            if (nim == current->noMhs)
            {
                cout << "\nDuplikasi tidak diijinkan\n";
                return;
            }
            previous = current;
            current = current->next;
        }

        nodeBaru->next = current;
        previous->next = nodeBaru;
      }
      bool listEmpaty()
      {
        return (START == NULL);
      }

      bool search(int nim,Node *&previous, Node *&current)
      {
        previous = current;
        current = current->next;
      }

     return  (current != NULL);

}
bool delNode(int nim)
{
    Node *current, *previous;

    if (!search(nim,previous,current))
       return false;

       if (current == START)
           START = START->next;
       else
           previous->next = currrent->next;
           
       delete current;
       return;
}


      
    