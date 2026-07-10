#include <bits/stdc++.h>
using namespace std;

class ListNode {
public:
    int val;
    ListNode* next;

    ListNode(int val) {
        this->val = val;
        this->next = NULL;
    }
};

vector<int> nodesBetweenCriticalPoints(ListNode* head) {
    int minIdx = -1;
    int maxIdx = -1;

    if (head == NULL || head->next == NULL || head->next->next == NULL)
        return {-1, -1};

    ListNode* a = head;
    ListNode* b = head->next;
    ListNode* c = head->next->next;

    int i = 1;
    int s = -1;
    int f = -1;
    int d = INT_MAX;

    while (c) {
        if ((b->val > a->val && b->val > c->val) ||
            (b->val < a->val && b->val < c->val)) {

            if (minIdx == -1)
                minIdx = i;
            else
                maxIdx = i;

            f = s;
            s = i;

            if (f != -1) {
                int k = s - f;
                d = min(d, k);
            }
        }

        a = a->next;
        b = b->next;
        c = c->next;
        i++;
    }

    if (maxIdx == -1)
        return {-1, -1};

    int maxd = maxIdx - minIdx;
    return {d, maxd};
}

int main() {
    // Manually linked list bana rahe hain
    ListNode* p = new ListNode(5);
    ListNode* q = new ListNode(3);
    ListNode* r = new ListNode(1);
    ListNode* s = new ListNode(2);
    ListNode* t = new ListNode(5);
    ListNode* u = new ListNode(1);
    ListNode* v = new ListNode(2);

    p->next = q;
    q->next = r;
    r->next = s;
    s->next = t;
    t->next = u;
    u->next = v;

    vector<int> ans = nodesBetweenCriticalPoints(p);

    cout << ans[0] << " " << ans[1];

    return 0;
}