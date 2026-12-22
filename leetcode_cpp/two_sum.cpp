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

void printNums(std::vector<int>& nums)
{
    if (nums.empty()) return;
    int n = nums.size();
    for (int i =0;i<n;++i)
    {
        std::cout<<nums[i];
        if (i<n-1) std::cout<<" ";
    }
    std::cout<<std::endl;
    return;
}

void printVV(std::vector<std::vector<int>>& nums)
{
    if (nums.empty() || nums[0].empty()) return;
    for (auto tmp : nums)
    {
        printNums(tmp);
    }
    return;
}

#include <bits/stdc++.h>
class Solution {
private:
    std::unordered_map<char, int> mp;
public:
    std::vector<int> solve(std::string s) {
        std::vector<int> res;
        int n =s.size();
        for (int i =0;i<n;++i)
        {
            mp[s[i]] = i;
        }
        int tmp=0;
        int right = 0;
        for (int i =0;i<n;++i)
        {
            tmp++;
            right = std::max(right, mp[s[i]]);
            if (right == i)
            {
                res.push_back(tmp);
                tmp=0;
            }
        }
        return res;
    }
};

int main()
{
    std::ios::sync_with_stdio(false);
    std::cin.tie(nullptr);

    std::string n;
    std::cin >>n;
    // std::vector<int> nums(n,0);
    // // for (int i = 0; i < m; ++i)
    // // {
        // for (int j = 0; j < n; ++j)
        // {
        //     std::cin>>nums[j];
        // }
    // // }
    Solution sol;
    // sol.solve(nums);
    // std::cout<<std::fixed<<std::setprecision(0)<<sol.solve(nums)<<std::endl;
    std::vector<int> res = sol.solve(n);
    printNums(res);
    return 0;
}
