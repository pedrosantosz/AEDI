/**
 * Definition for singly-linked list.
 * struct ListNode {
 *     int val;
 *     struct ListNode *next;
 * };
 */
 
struct ListNode* mergeTwoLists(struct ListNode* list1, struct ListNode* list2) {

    struct ListNode *head, *no_atual;
    head = malloc(sizeof(struct ListNode));
    no_atual = head;

    while (list1 != NULL && list2 != NULL) {
        if (list1->val < list2->val) {
            no_atual->next = list1;
            no_atual = list1;
            list1 = list1->next;
        } else {
            no_atual->next = list2;
            no_atual = list2;
            list2 = list2->next;
        }
    }

    if (list1 != NULL) {
        no_atual->next = list1;
    } else {
        no_atual->next = list2;
    }

    no_atual = head->next;
    free(head);

    return no_atual;
}