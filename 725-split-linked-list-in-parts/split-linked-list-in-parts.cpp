class Solution {
public:
    vector<ListNode*> splitListToParts(ListNode* head, int k) {
        int size = 0;
        ListNode* temp = head;
        while(temp){
            size++;
            temp = temp->next;
        }
        //let size = n, then size of each part = n / k or n/k +1
        vector<ListNode*> ans;
        int rem = size % k;     //we will add 1 extra node in starting chunks till extra remains 0
        int chunkLen = size/k;
        
        while(head){
            temp = head;
            int thisLen = chunkLen;
            if(rem) thisLen++;
            int prevLen = thisLen;
            
            ans.push_back(temp);  //ye bala chunk gya
            while(temp && thisLen-1){    
                temp = temp->next;
                thisLen--;
            }
            temp? head = temp->next : head = NULL;     //moving to next chunk
            temp? temp->next = NULL : temp = NULL;

            if(rem) rem--;
            k--;
        }
        //if k remain and size become zero
        while(k){
            k--;
            ans.push_back(NULL);
        }
        return ans;
    }
};