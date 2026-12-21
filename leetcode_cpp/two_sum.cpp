#include <bits/stdc++.h>

struct ListNode {
    int val;
    ListNode* next;
    ListNode() : val(0), next(nullptr) {}
    ListNode(int val_) : val(val_), next(nullptr) {}
    ListNode(int val_, ListNode *next) : val(val_), next(next) {}
};

struct TreeNode {
    int val;
    TreeNode* left;
    TreeNode* right;
    TreeNode() : val(0), left(nullptr), right(nullptr) {}
    TreeNode(int val_) : val(val_), left(nullptr), right(nullptr) {}
    TreeNode(int val_, TreeNode *left, TreeNode *right) : val(val_), left(left), right(right) {}
};

ListNode* buildList(std::vector<int>& nums)
{
    ListNode* head = nullptr;
    if (nums.empty()) return head;
    head = new ListNode(nums[0]);
    ListNode* pre = head;
    int n = nums.size();
    for (int i =1;i<n;++i)
    {
        ListNode* node = new ListNode(nums[i]);
        pre->next = node;
        pre = pre->next;
    }
    return head;
}

void printList(ListNode* head)
{
    if (!head) return;
    while (head)
    {
        std::cout<<head->val;
        if (head->next) std::cout<<" ";
        head = head->next;
    }
    return;
}

TreeNode* buildTree(std::vector<std::string>& nums)
{
    TreeNode* root = nullptr;
    if (nums.empty()) return root;
    root = new TreeNode(std::stoi(nums[0]));
    std::queue<TreeNode*> q; q.push(root);
    int n = nums.size();
    for (int i = 1; i < n;)
    {
        if (q.empty()) break;
        TreeNode* node = q.front(); q.pop();
        if (i < n && nums[i] != "null")
        {
            TreeNode* left = new TreeNode(std::stoi(nums[i]));
            node->left = left; q.push(left);
        }
        ++i;
        if (i < n && nums[i] != "null")
        {
            TreeNode* right = new TreeNode(std::stoi(nums[i]));
            node->right = right; q.push(right);
        }
        ++i;
    }
    return root;
}

void printTreeBFS(TreeNode* root)
{
    if (!root) return;
    std::queue<TreeNode*> q;
    q.push(root);
    std::vector<std::string> res;
    while (!q.empty())
    {
        TreeNode* node = q.front(); q.pop();
        if (node) res.push_back(std::to_string(node->val));
        else res.push_back("null");
        if (node)
        {
            if (node->left) q.push(node->left);
            else q.push(nullptr);
            if (node && node->right) q.push(node->right);
            else q.push(nullptr);
        }
    }
    while (!res.empty() && res.back() == "null") res.pop_back();
    int n = res.size();
    for (int i=0;i<n;++i)
    {
        std::cout<<res[i];
        if (i<n-1) std::cout<<" ";
    }
    return;
}

class Solution {
private:
    TreeNode* dfs(std::vector<int>& nums, int left, int right)
    {
        if (left > right) return nullptr;
        int mid = left+(right-left)/2;
        TreeNode* node = new TreeNode(nums[mid]);
        node->left = dfs(nums, left, mid-1);
        node->right = dfs(nums, mid+1, right);
        return node;
    }
public:
    TreeNode* solve(std::vector<int>& nums) {
        TreeNode* res;
        int n = nums.size();
        res = dfs(nums, 0, n-1);
        return res;
    }
};

int main()
{
    std::ios::sync_with_stdio(false);
    std::cin.tie(nullptr);
    int n;
    std::cin >>n;
    std::vector<int> nums(n, 0);
    // for (int i = 0; i < m; ++i)
    // {
        for (int j = 0; j < n; ++j)
        {
            std::cin>>nums[j];
        }
    // }
    Solution sol;
    TreeNode* root = sol.solve(nums);
    // std::cout<<111<<std::endl;
    printTreeBFS(root);
    return 0;
}