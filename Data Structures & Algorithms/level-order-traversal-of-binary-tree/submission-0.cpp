class Solution {
public:
    vector<vector<int>> levelOrder(TreeNode* root) {
        vector<vector<int>> answer;

        if (root == nullptr) {
            return answer;
        }

        queue<TreeNode*> Q;
        Q.push(root);

        while (!Q.empty()) {
            int size = Q.size();
            vector<int> level;
            int i = 0;

            while (i < size) {
                TreeNode* temp = Q.front();
                Q.pop();

                level.push_back(temp->val);

                if (temp->left != nullptr) {
                    Q.push(temp->left);
                }

                if (temp->right != nullptr) {
                    Q.push(temp->right);
                }

                i++;
            }

            answer.push_back(level);
        }

        return answer;
    }
};