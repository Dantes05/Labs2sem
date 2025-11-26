#include "functions.h"
struct treeNode
{
    Frame value;
    treeNode* left = nullptr;
    treeNode* right = nullptr;
};

treeNode* add(Frame frame, treeNode* tree = nullptr)
{
    if (!tree)
    {
        tree = new treeNode;
        tree->value = frame;
        tree->left = nullptr;
        tree->right = nullptr;
    }
    else
    {
        if (tree->value.Power == frame.Power)
        {
            if (tree->value.type.length() < frame.type.length())
                tree->right = add(frame, tree->right);
            else if (tree->value.type.length() > frame.type.length())
                tree->left = add(frame, tree->left);
            else
                tree->right = add(frame, tree->right);
        }
        else
        {
            if (tree->value.Power < frame.Power)
                tree->right = add(frame, tree->right);
            else if (tree->value.Power > frame.Power)
                tree->left = add(frame, tree->left);
            else
                tree->right = add(frame, tree->right);
        }
    }

    return tree;
}
treeNode* tree_formation(treeNode* tree)
{
    Frame array[] = {
      15, "type1", "forma_fact1", "water_cooling",
      17, "type12", "forma_fact1", "water_cooling",
      16, "type", "forma_fact1", "water_cooling",
      15, "type", "forma_fact1", "water_cooling",
      25, "type123", "forma_fact1", "water_cooling",
      23, "tipe", "forma_fact1", "water_cooling",
    };

    int size = sizeof(array) / sizeof(struct Frame);

    for (size_t i = 0; i < size; i++)
    {
        tree = add(array[i], tree);
    }

    cout << "The Tree was formed with static data" << endl << endl;
    return tree;
}

void showTree(treeNode* ptr, int level = 1)
{
    //если ptr!=nullptr
    if (ptr)
    {
        //вызываем функцию с передачей указателя на правый элемент 
        showTree(ptr->right, level + 1);
        //вывод значения корня
        for (int i = 0; i < level; i++)
            cout << "\t";
        cout << ptr->value.Power << endl;

        for (int i = 0; i < level; i++)
            cout << "\t";
        cout << ptr->value.type << endl;

        for (int i = 0; i < level; i++)
            cout << "\t";
        cout << ptr->value.mb_form_factor << endl;

        for (int i = 0; i < level; i++)
            cout << "\t";
        cout << ptr->value.cooling << endl;
        //вызываем функцию с передачей указателя на левый элемент
        showTree(ptr->left, level + 1);
    }
}

treeNode* delNode(treeNode* tree, int value)
{
    //текущий элемент дерева
    treeNode* currentNode = tree;
    treeNode* prevNode = nullptr;
    //выполняем цикл пока есть левая ветвь и значение текущего элемента!=value 
    while (currentNode && currentNode->value.Power != value)
    {
        //запоминаем адрес предыдущего элемента
        prevNode = currentNode;
        /*//если значение текущего элемента==value, нашли узел для удаления
        if (currentNode->data == value)
        //выходим из цикла
        break;*/
        //если значение текущего элемента>value, переходим к следующему элементу в левом поддереве
        if (value < currentNode->value.Power)
            currentNode = currentNode->left;
        //иначе значение текущего элемента<value, переходим к следующему элементу правом поддереве
        else currentNode = currentNode->right;
    }
    if (currentNode == nullptr)
    {
        cout << "The Element doesn't exist \n";
        return tree;
    }
    // если удаляемый лист
    if (currentNode->left == nullptr && currentNode->right == nullptr)
    {
        if (currentNode->value.Power < prevNode->value.Power)
            prevNode->left = nullptr;
        else
            prevNode->right = nullptr;
        delete currentNode;
    }
    else
    {
        //создаем ссылку на искомый элемент в левом поддереве
        treeNode* targetNode = currentNode->left;
        // если левого поддерева нет
        if (targetNode == nullptr)
        {
            if (currentNode->value.Power < prevNode->value.Power)
                prevNode->left = currentNode->right;
            else
                prevNode->right = currentNode->right;
            delete currentNode;
            return tree;
        }
        //выполняем цикл пока в правой ветви пока не найдем узел со ссылкой right=nullptr
        while (targetNode->right)
            targetNode = targetNode->right;
        //связываем найденный узел с правым поддеревом удаляемого узла
        targetNode->right = currentNode->right;
        //если у удаляемого узла есть родительский
        if (prevNode)
        {
            //связываем родительский элемент с левым поддеревом удаляемого узла
            if (currentNode->value.Power < prevNode->value.Power)
                prevNode->left = currentNode->left;
            else
                prevNode->right = currentNode->left;
        }
        else
        {
            //перемещаем корень дерева на первый элемент левого поддерева
            tree = currentNode->left;
            //удаляем корень дерева
        }
        delete currentNode;
    }
    return tree;
}

treeNode* searchOfNode(treeNode* tree, int key)
{
    if (!tree || key == tree->value.Power)
        return tree;
    if (key < tree->value.Power)
        return searchOfNode(tree->left, key);
    else
        return searchOfNode(tree->right, key);
}



void deleteTree(treeNode* tree)
{
    if (tree)
    {
        deleteTree(tree->left);
        deleteTree(tree->right);
        delete tree;
    }
    tree = nullptr;
}


void delBranch(treeNode* tree, int key)
{
    treeNode* subTree = searchOfNode(tree, key);
    if (!subTree) cout << "The element with this key doesn't exist" << endl;
    else
    {
        deleteTree(subTree->right);
        deleteTree(subTree->left);

        subTree->left = nullptr;
        subTree->right = nullptr;

        delNode(tree, key);
    }

}