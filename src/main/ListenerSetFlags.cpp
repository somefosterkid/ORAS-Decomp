//@flags: fpreg
#include "types.h"
#include "main/Unk_ListenerSet.h"

//! 0x003903D4 sub_003903D4
void sub_003903D4(Unk_ListenerSet *a0, u32 a1, u32 flags)
{
    Unk_ListenerSlot *slot = a0->m_24 + a1;
    Unk_ListenerHead *head = slot->m_18;
    for (Unk_ListenerNode *n = head->m_20; n != (Unk_ListenerNode *)head->m_c; n = n->m_14) {
        if (n->m_0->vf17() == 0) {
            continue;
        }
        if (flags & 0x80) {
            n->m_0->vf8();
        }
        if (flags & 2) {
            n->m_0->vf10();
        }
        if (flags & 8) {
            n->m_0->vf11();
        }
        if (flags & 0x10) {
            n->m_0->vf12();
        }
        if (flags & 4) {
            n->m_0->vf13();
        }
        if ((flags & 0x40) && (flags & 2) && (flags & 0x10)) {
            n->m_0->vf14();
        }
    }
}
