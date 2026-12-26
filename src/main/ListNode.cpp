//~ 0x002B8170 sub_main_002B8170
#include "types.h"
#include "main/Unk_ListNode_002B8170.h"


extern "C" void sub_main_002B8170(Unk_ListNode_002B8170 *n, void *a, void *b) {
    n->p4.b = 0;
    n->self = n;
    n->pc = Unk_ListPair_002B8170(a, b);
    n->p4 = Unk_ListPair_002B8170(n, b);
}
