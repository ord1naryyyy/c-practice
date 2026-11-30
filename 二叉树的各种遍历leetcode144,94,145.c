/**
 * Definition for a binary tree node.
 * struct TreeNode {
 *     int val;
 *     struct TreeNode *left;
 *     struct TreeNode *right;
 * };
 */
/**
 * Note: The returned array must be malloced, assume caller calls free().
 */
 /*void p(struct TreeNode* root,int* arr,int *idx){
	if(root){
		p(root->left,arr,idx);
        arr[(*idx)++]=root->val;
		p(root->right,arr,idx);
	}

}*/
int* inorderTraversal(struct TreeNode* root, int* returnSize) {
    int idx=0;
    int* arr=malloc(100*sizeof(int));
    p(root,arr,&idx);
    *returnSize=idx;
	return arr;
} 
/*void p(struct TreeNode* root,int* arr,int *idx){
	if(root){
		arr[(*idx)++]=root->val;
		p(root->left,arr,idx);
		p(root->right,arr,idx);
	}
*/
}
int* preorderTraversal(struct TreeNode* root, int* returnSize) {
    int idx=0;
    int* arr=malloc(100*sizeof(int));
    p(root,arr,&idx);
    *returnSize=idx;
	return arr;
}

/* void p(struct TreeNode* root,int* arr,int *idx){
	if(root){		
		p(root->left,arr,idx);
		p(root->right,arr,idx);
        arr[(*idx)++]=root->val;
	}
 }*/
int* postorderTraversal(struct TreeNode* root, int* returnSize) {
     int idx=0;
    int* arr=malloc(100*sizeof(int));
    p(root,arr,&idx);
    *returnSize=idx;
	return arr;
}
