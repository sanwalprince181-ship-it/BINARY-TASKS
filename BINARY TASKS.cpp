//
//#include <iostream>
//using namespace std;
//
//struct Node {
//    int data;
//    Node* left;
//    Node* right;
//};
//
//void inOrder(Node* root) {
//    if (root == NULL)
//        return;
//
//    inOrder(root->left);
//    cout << root->data << " ";
//    inOrder(root->right);
//}
//
//void preOrder(Node* root) {
//    if (root == NULL)
//        return;
//
//    cout << root->data << " ";
//    preOrder(root->left);
//    preOrder(root->right);
//}
//
//void postOrder(Node* root) {
//    if (root == NULL)
//        return;
//
//    postOrder(root->left);
//    postOrder(root->right);
//    cout << root->data << " ";
//}
//
//int main() {
//    Node* root = new Node{ 1, NULL, NULL };
//
//    root->left = new Node{ 2, NULL, NULL };
//    root->right = new Node{ 3, NULL, NULL };
//
//    root->left->left = new Node{ 4, NULL, NULL };
//    root->left->right = new Node{ 5, NULL, NULL };
//
//    cout << "In-order Traversal: ";
//    inOrder(root);
//
//    cout << "\nPre-order Traversal: ";
//    preOrder(root);
//
//    cout << "\nPost-order Traversal: ";
//    postOrder(root);
//
//    return 0;
//}





                        // TASK 2

/*#include <iostream>
using namespace std;

struct Node {
    int data;
    Node* left;
    Node* right;
};

Node* insert(Node* root, int value) {
    if (root == NULL) {
        Node* newNode = new Node;
        newNode->data = value;
        newNode->left = NULL;
        newNode->right = NULL;
        return newNode;
    }

    if (value < root->data)
        root->left = insert(root->left, value);
    else if (value > root->data)
        root->right = insert(root->right, value);

    return root;
}

void inOrder(Node* root) {
    if (root == NULL)
        return;

    inOrder(root->left);
    cout << root->data << " ";
    inOrder(root->right);
}

int main() {
    Node* root = NULL;
    int n, value;

    cout << "How many values do you want to insert? ";
    cin >> n;

    for (int i = 0; i < n; i++) {
        cout << "Enter value: ";
        cin >> value;
        root = insert(root, value);
    }

    cout << "\nBST In-order Traversal: ";
    inOrder(root);

    return 0;
}*/



                          // TASK 3


//#include <iostream>
//using namespace std;
//
//struct Node {
//    int data;
//    Node* left;
//    Node* right;
//};
//
//Node* insert(Node* root, int value) {
//    if (root == NULL) {
//        Node* newNode = new Node;
//        newNode->data = value;
//        newNode->left = NULL;
//        newNode->right = NULL;
//        return newNode;
//    }
//
//    if (value < root->data)
//        root->left = insert(root->left, value);
//    else if (value > root->data)
//        root->right = insert(root->right, value);
//
//    return root;
//}
//
//bool search(Node* root, int key) {
//    if (root == NULL)
//        return false;
//
//    if (root->data == key)
//        return true;
//
//    if (key < root->data)
//        return search(root->left, key);
//    else
//        return search(root->right, key);
//}
//
//void inOrder(Node* root) {
//    if (root == NULL)
//        return;
//
//    inOrder(root->left);
//    cout << root->data << " ";
//    inOrder(root->right);
//}
//
//int main() {
//    Node* root = NULL;
//    int n, value, key;
//
//    cout << "Enter number of nodes: ";
//    cin >> n;
//
//    for (int i = 0; i < n; i++) {
//        cout << "Enter value: ";
//        cin >> value;
//        root = insert(root, value);
//    }
//
//    cout << "\nBST Elements: ";
//    inOrder(root);
//
//    cout << "\n\nEnter value to search: ";
//    cin >> key;
//
//    if (search(root, key))
//        cout << "Value found in BST!";
//    else
//        cout << "Value not found in BST!";
//
//    return 0;
//}


               // TASK 4

//#include <iostream>
//using namespace std;
//
//struct Node {
//    int data;
//    Node* left;
//    Node* right;
//};
//
//Node* insert(Node* root, int value) {
//    if (root == NULL) {
//        Node* newNode = new Node;
//        newNode->data = value;
//        newNode->left = NULL;
//        newNode->right = NULL;
//        return newNode;
//    }
//
//    if (value < root->data)
//        root->left = insert(root->left, value);
//    else if (value > root->data)
//        root->right = insert(root->right, value);
//
//    return root;
//}
//
//int findMin(Node* root) {
//    if (root->left == NULL)
//        return root->data;
//
//    return findMin(root->left);
//}
//
//int findMax(Node* root) {
//    if (root->right == NULL)
//        return root->data;
//
//    return findMax(root->right);
//}
//
//int main() {
//    Node* root = NULL;
//    int n, value;
//
//    cout << "Enter number of nodes: ";
//    cin >> n;
//
//    for (int i = 0; i < n; i++) {
//        cout << "Enter value: ";
//        cin >> value;
//        root = insert(root, value);
//    }
//
//    if (root == NULL) {
//        cout << "Tree is empty!";
//        return 0;
//    }
//
//    cout << "\nMinimum value: " << findMin(root);
//    cout << "\nMaximum value: " << findMax(root);
//
//    return 0;
//}






                  // TASK 5

//#include <iostream>
//using namespace std;
//
//struct Node {
//    int data;
//    Node* left;
//    Node* right;
//};
//
//Node* insert(Node* root, int value) {
//    if (root == NULL) {
//        Node* newNode = new Node;
//        newNode->data = value;
//        newNode->left = NULL;
//        newNode->right = NULL;
//        return newNode;
//    }
//
//    if (value < root->data)
//        root->left = insert(root->left, value);
//    else if (value > root->data)
//        root->right = insert(root->right, value);
//
//    return root;
//}
//
//Node* findMin(Node* root) {
//    if (root->left == NULL)
//        return root;
//
//    return findMin(root->left);
//}
//
//Node* deleteNode(Node* root, int key) {
//    if (root == NULL)
//        return NULL;
//
//    if (key < root->data) {
//        root->left = deleteNode(root->left, key);
//    }
//    else if (key > root->data) {
//        root->right = deleteNode(root->right, key);
//    }
//    else {
//        if (root->left == NULL && root->right == NULL) {
//            delete root;
//            return NULL;
//        }
//        else if (root->left == NULL) {
//            Node* temp = root->right;
//            delete root;
//            return temp;
//        }
//        else if (root->right == NULL) {
//            Node* temp = root->left;
//            delete root;
//            return temp;
//        }
//
//        Node* temp = findMin(root->right);
//        root->data = temp->data;
//        root->right = deleteNode(root->right, temp->data);
//    }
//
//    return root;
//}
//
//void inOrder(Node* root) {
//    if (root == NULL)
//        return;
//
//    inOrder(root->left);
//    cout << root->data << " ";
//    inOrder(root->right);
//}
//
//int main() {
//    Node* root = NULL;
//    int n, value, key;
//
//    cout << "Enter number of nodes: ";
//    cin >> n;
//
//    for (int i = 0; i < n; i++) {
//        cout << "Enter value: ";
//        cin >> value;
//        root = insert(root, value);
//    }
//
//    cout << "\nBST Before Deletion: ";
//    inOrder(root);
//
//    cout << "\n\nEnter value to delete: ";
//    cin >> key;
//
//    root = deleteNode(root, key);
//
//    cout << "\nBST After Deletion: ";
//    inOrder(root);
//
//    return 0;
//}







                // TASK 6

//#include <iostream>
//using namespace std;
//
//int findLargest(int arr[], int n, int index = 0) {
//    if (index == n - 1)
//        return index;
//
//    int maxIndex = findLargest(arr, n, index + 1);
//
//    if (arr[index] > arr[maxIndex])
//        return index;
//
//    return maxIndex;
//}
//
//bool subsetSum(int arr[], int n, int target, int index = 0) {
//    if (target == 0)
//        return true;
//
//    if (index == n || target < 0)
//        return false;
//
//    bool include = subsetSum(arr, n, target - arr[index], index + 1);
//
//    bool exclude = subsetSum(arr, n, target, index + 1);
//
//    return include || exclude;
//}
//
//int findMagic(int arr[], int n) {
//    if (n < 2)
//        return -1;
//
//    int maxIndex = findLargest(arr, n);
//    int largest = arr[maxIndex];
//
//    int remaining[100];
//    int j = 0;
//
//    for (int i = 0; i < n; i++) {
//        if (i != maxIndex) {
//            remaining[j] = arr[i];
//            j++;
//        }
//    }
//
//    if (subsetSum(remaining, j, largest))
//        return largest;
//
//    return findMagic(remaining, j);
//}
//
//int main() {
//    int n;
//
//    cout << "Enter array size: ";
//    cin >> n;
//
//    if (n <= 0 || n > 100) {
//        cout << "Invalid array size!";
//        return 0;
//    }
//
//    int arr[100];
//
//    cout << "Enter positive numbers:\n";
//
//    for (int i = 0; i < n; i++) {
//        cin >> arr[i];
//
//        if (arr[i] <= 0) {
//            cout << "Only positive numbers are allowed!";
//            return 0;
//        }
//    }
//
//    int result = findMagic(arr, n);
//
//    if (result != -1)
//        cout << "\nMagic Number: " << result;
//    else
//        cout << "\nNo Magic Number Found!";
//
//    return 0;
//}
