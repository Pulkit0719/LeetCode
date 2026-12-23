
class Solution {
public:
    vector<int> nodesBetweenCriticalPoints(ListNode* head) {
        int first = -1, prev = -1;
        int minDist = INT_MAX;
        int pos = 1;

        ListNode* curr = head->next;
        ListNode* before = head;

        while (curr && curr->next) {
            int a = before->val;
            int b = curr->val;
            int c = curr->next->val;

            if ((b > a && b > c) || (b < a && b < c)) {
                if (first == -1)
                    first = pos;
                
                if (prev != -1)
                    minDist = min(minDist, pos - prev);

                prev = pos;
            }

            before = curr;
            curr = curr->next;
            pos++;
        }

        if (first == -1 || first == prev)
            return {-1, -1};

        return {minDist, prev - first};
    }
};
