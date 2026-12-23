#ifndef UNK_LISTNODE_002B8170_H
#define UNK_LISTNODE_002B8170_H
// A list head as sub_main_002B8170 sets it up: the self pointer and two pairs.
struct Unk_ListPair_002B8170 {
    void *a;
    void *b;
    Unk_ListPair_002B8170() {}
    Unk_ListPair_002B8170(void *x, void *y) : a(x), b(y) {}
};
struct Unk_ListNode_002B8170 {
    void *self;
    Unk_ListPair_002B8170 p4;
    Unk_ListPair_002B8170 pc;
};
#endif
