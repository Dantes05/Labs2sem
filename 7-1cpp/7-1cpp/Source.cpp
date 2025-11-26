#include "tree.h"



void menu(treeNode* tree)
{
    int num = -1;
    while (num != 0)
    {
        cout << "Menu for trees:" << endl;
        cout << "1.Tree formation" << endl;
        cout << "2.Adding a new element" << endl;
        cout << "3.Search by key" << endl;
        cout << "4.Removing by key" << endl;
        cout << "5.Tree's print" << endl;
        cout << "6.Delete a branch" << endl;
        cout << "0.Exit" << endl;

        cout << "Enter number: ";
        num = input_int();
        cout << endl << endl;

        int key;
        treeNode* foundNode;
        switch (num)
        {
        case 1:
            tree = tree_formation(tree);

            system("pause");
            break;
        case 2:
            cout << "initialize a new element: " << endl;

            newFrame.create();// newFrame был создан при описании структуры 
            tree = add(newFrame, tree);

            system("pause");
            break;
        case 3:
            cout << "Enter the key for searching: ";
            key = input_int();
            foundNode = searchOfNode(tree, key);
            if (foundNode)
            {
                cout << "Found element: " << endl;
                foundNode->value.print();
            }
            else cout << "This element doesn't exist" << endl;

            system("pause");
            break;
        case 4:
            cout << "Enter the key for deleting: ";
            key = input_int();
            tree = delNode(tree, key);

            system("pause");
            break;
        case 5:
            showTree(tree);

            system("pause");
            break;
        case 6:
            cout << "Enter the key for branch's deleting: ";
            key = input_int();
            delBranch(tree, key);

            system("pause");
            break;
        case 7:
            system("pause");
            exit(0);
        default:
            cout << "Enter value from 1 to 8" << endl;

            system("pause");
            break;

        }
        system("cls");
    }
}



int main()
{
    treeNode* tree = nullptr;

    menu(tree);


    deleteTree(tree);
    return 0;
}