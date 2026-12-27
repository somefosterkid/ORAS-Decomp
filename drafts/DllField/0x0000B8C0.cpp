//! DllField:0x0000B8C0 sub_DllField_0000B8C0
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

extern "C" void sub_DllField_0000B8C0(Unk_DllField_0000EDBC_View* view, const Unk_Key16_0016BD7C& key) {
    Unk_DllField_LinkList<Unk_DllField_vtable_00106C74>& list = view->m_3920;
    for (nn::nex::ListNode* node = list.m_head.m_next; nw::ut::LinkIter<nn::nex::ListNode>(node) != nw::ut::LinkIter<nn::nex::ListNode>(&list.m_head); node = node->m_next) {
        if (EntryOf(node).m_38_18) {
            const Unk_DllFieldSlotArg& found = EntryOf(node);
            Unk_Key16_0016BD7C k;
            k.m_0 = found.m_08.m_0;
            k.m_4 = found.m_08.m_4;
            k.m_8 = found.m_08.m_8;
            if (sub_DllField_000006D8(&key, &k)) {
                Unk_DllFieldSlotEntry& e = EntryOf(node);
                e.m_38_13 = 1;
                break;
            }
        }
    }
}
