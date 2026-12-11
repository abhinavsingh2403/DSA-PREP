class Solution {
public:
    ListNode* mergeKLists(vector<ListNode*>& lists) {
        vector<int> arr;
        for (ListNode* head : lists) {       
            ListNode* temp = head;
            while (temp) {
                arr.push_back(temp->val);
                temp = temp->next;            
            }
        }
        sort(arr.begin(), arr.end());
        ListNode* head = convert(arr);
        return head;
    }
    ListNode* convert(vector<int>& arr){
        if (arr.size() == 0) return NULL;
        ListNode* head = new ListNode(arr[0]);   
        ListNode* temp = head;
        for (int i = 1; i < arr.size(); i++){     
            ListNode* newnode = new ListNode(arr[i]);  
            temp->next = newnode;                      
            temp = temp->next;
        }
        return head;                             
    }
};