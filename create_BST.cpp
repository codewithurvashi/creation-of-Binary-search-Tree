// Build Binary Search Tree ( BST )
#include<iostream>
#include<queue>
#include<vector>
using namespace std;
//          1
//        /  \
//       2    3
//           / \
//          4   5
class Node{
	public:
		int data;
		Node* left;
		Node* right;
		Node(int val){
			data=val;
			left=right=NULL;
		}
}; 
Node* insert(Node* root,int val){
	if(root==NULL){
		return new Node(val);
	}
	if(val>root->data){
		root->right=insert(root->right,val);
	}
	if(val<root->data){
		root->left=insert(root->left,val);
	}
	return root;
}
void inorder(Node* root){
	if(root==NULL){
		return;
	}
	inorder(root->left);
	cout<<root->data<<" ";
	inorder(root->right);
}
Node* CreateBST(vector<int> arr){
	Node* root = NULL;
	int n=arr.size();
    for(int i = 0; i < n; i++){
        root = insert(root, arr[i]);
    }
    return root;
}
int main()
{
	vector<int> arr = {3,2,4,1,5,6};
	Node *root = CreateBST(arr);
	inorder(root);
	return 0;
}
