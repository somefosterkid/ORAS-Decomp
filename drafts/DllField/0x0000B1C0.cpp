//@flags: fpreg
//! DllField:0x0000B1C0 sub_DllField_0000B1C0
#include "types.h"
#include "DllField/Unk_DllFieldSlots.h"
#include "DllField/sub_DllField_00000498.h"
#include "DllField/sub_DllField_00000508.h"
#include "nw_ut_LinkIter.h"

extern s32 data_DllField_000FD580[][10];

static inline Unk_DllFieldSlotEntry& EntryOf(nn::nex::ListNode* node) {
    return *Unk_DllFieldSlotEntry::FromNode(node);
}
static inline bool SameKey(const Unk_Key16_0016BD7C& a, Unk_Key16_0016BD7C b) {
    return sub_DllField_000006D8(&a, &b);
}

extern "C" void sub_DllField_0000B1C0(Unk_DllFieldSlots* view, const Unk_Key16_0016BD7C& key, u32 value) {
  Unk_DllFieldSlots* view_l = view;
    Unk_DllField_LinkList<Unk_DllField_vtable_00106C74>& list = view_l->m_3920;
    for (nn::nex::ListNode* node = list.m_head.m_next; nw::ut::LinkIter<nn::nex::ListNode>(node) != nw::ut::LinkIter<nn::nex::ListNode>(&list.m_head); node = node->m_next) {
        if (EntryOf(node).m_38_18) {
            const Unk_DllFieldSlotArg& found = EntryOf(node);
            if (SameKey(key, found.m_08)) {
                if (value != 0) {
                    Unk_DllFieldSlotEntry& entry = EntryOf(node);
                    { void * *g_8 = &view_l->m_08; if (view_l->m_08 != 0 && entry.m_38_27) {
                        u16 slot = entry.m_26;
                        if (slot < 10) {
                            s32 id = data_DllField_000FD580[view_l->m_391C][slot];
                            { void * *g_8 = &view_l->m_08; sub_DllField_00000498((*g_8), view_l->m_28, id, 0);
                            sub_DllField_00000508(view_l->m_08, view_l->m_28, slot + view_l->m_10 * 10 + 0x19A, 0);
                            view_l->m_38D6[slot] = 0; }
}
                    }
                    entry.m_26 = 0;
                    entry.m_38_27 = 0; }
}
                EntryOf(node).m_38_0 = value;
                break;
            }
        }
    }
}
