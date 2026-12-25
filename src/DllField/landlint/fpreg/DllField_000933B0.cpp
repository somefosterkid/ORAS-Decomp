//@flags: fpreg
//! DllField:0x000933B0 sub_DllField_000933B0
#include "types.h"
#include "DllField/Unk_DllFieldSlots.h"
#include "DllField/sub_DllField_00000498.h"
#include "DllField/Unk_DllField_0000EDBC.h"
#include "nw_ut_LinkIter.h"

extern s32 data_DllField_000FD418[][10];

static inline Unk_DllFieldSlotEntry& EntryOf(nn::nex::ListNode* node) {
    return *Unk_DllFieldSlotEntry::FromNode(node);
}
static inline bool SameKey(const Unk_Key16_0016BD7C& a, Unk_Key16_0016BD7C b) {
    return sub_DllField_000006D8(&a, &b);
}

extern "C" void sub_DllField_000933B0(Unk_DllField_0000EDBC_View* view, const Unk_Key16_0016BD7C& key, bool on) {
    Unk_DllField_LinkList<Unk_DllField_vtable_00106C74>& list = view->m_3920;  // needed for the match
    for (nn::nex::ListNode* node = list.m_head.m_next; nw::ut::LinkIter<nn::nex::ListNode>(node) != nw::ut::LinkIter<nn::nex::ListNode>(&list.m_head); node = node->m_next) {
        if (EntryOf(node).m_38_18) {
            const Unk_DllFieldSlotArg& found = EntryOf(node);
            if (SameKey(key, found.m_08)) {
                if (on) {
                    Unk_DllFieldSlotEntry& entry = EntryOf(node);
                    {  // needed for the match
                        void **ptr = &view->m_08;  // needed for the match
                        if ((*ptr) != 0 && entry.m_38_22) {
                            u16 slot = entry.m_32;
                            if (slot < 10) {
                                s32 id = data_DllField_000FD418[view->m_391C][slot];
                                sub_DllField_00000498(view->m_08, view->m_28, id, 0);
                                view->m_38C2[slot] = 0;
                            }
                        }
                        entry.m_32 = 0;
                        entry.m_38_22 = 0;
                    }
                }
                Unk_DllFieldSlotEntry& e = EntryOf(node);
                e.m_38_14 = on;
                break;
            }
        }
    }
}
