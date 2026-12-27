//! DllField:0x0000C7B8 sub_DllField_0000C7B8
#include "types.h"
#include "DllField/Unk_DllFieldSlots.h"
#include "DllField/Unk_DllField_0000EDBC.h"
#include "nw_ut_LinkIter.h"

static inline Unk_DllFieldSlotEntry& EntryOf(nn::nex::ListNode* node) {
    return *Unk_DllFieldSlotEntry::FromNode(node);
}
static inline bool SameKey(const Unk_Key16_0016BD7C& a, Unk_Key16_0016BD7C b) {
    return sub_DllField_000006D8(&a, &b);
}

extern "C" void sub_DllField_0000C7B8(Unk_DllField_0000EDBC_View* view, const Unk_Key16_0016BD7C& key, bool a2, bool a3) {
    Unk_DllField_LinkList<Unk_DllField_vtable_00106C74>& list = view->m_3920;  // needed for the match
    for (nn::nex::ListNode* node = list.m_head.m_next; nw::ut::LinkIter<nn::nex::ListNode>(node) != nw::ut::LinkIter<nn::nex::ListNode>(&list.m_head); node = node->m_next) {
        if (EntryOf(node).m_38_18) {
            const Unk_DllFieldSlotArg& found = EntryOf(node);
            if (SameKey(key, found.m_08)) {
                Unk_DllFieldSlotEntry& e = EntryOf(node);
                e.m_38_16 = a2;
                e.m_38_17 = a3;
                break;
            }
        }
    }
}
