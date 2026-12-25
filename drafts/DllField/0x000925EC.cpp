//@flags: fpreg
//! DllField:0x000925EC sub_DllField_000925EC
#include "types.h"
#include "DllField/Unk_DllFieldSlots.h"
#include "DllField/sub_DllField_00000498.h"
#include "DllField/sub_DllField_00000508.h"
#include "nw_ut_LinkIter.h"

extern s32 data_DllField_000FD490[][10];

static inline Unk_DllFieldSlotEntry& EntryOf(nn::nex::ListNode* node) {
    return *Unk_DllFieldSlotEntry::FromNode(node);
}
static inline bool SameKey(const Unk_Key16_0016BD7C& a, Unk_Key16_0016BD7C b) {
    return sub_DllField_000006D8(&a, &b);
}

static inline void SetSlotId(Unk_DllFieldSlots* view, s32 id) {
    sub_DllField_00000508(view->m_08, view->m_28, id, 0);
}
extern "C" void sub_DllField_000925EC(Unk_DllFieldSlots* view, const Unk_Key16_0016BD7C& key, bool on, bool sub) {
  Unk_DllFieldSlots* view_l = view;
  bool sub_l = sub;
    Unk_DllField_LinkList<Unk_DllField_vtable_00106C74>& list = view_l->m_3920;
    nn::nex::ListNode* node = list.m_head.m_next;
    for (nn::nex::ListNode* node = list.m_head.m_next; nw::ut::LinkIter<nn::nex::ListNode>(node) != nw::ut::LinkIter<nn::nex::ListNode>(&list.m_head); node = node->m_next) {
        if (EntryOf(node).m_38_18) {
            const Unk_DllFieldSlotArg& found = EntryOf(node);
            if (SameKey(key, found.m_08)) {
                nn::nex::ListNode * node_in = node;
                if (on) {
                    Unk_DllFieldSlotEntry& entry = EntryOf(node_in);
                    if (view_l->m_08 != 0 && entry.m_38_20) {
                        u16 slot = entry.m_2E;
                        if (slot < 10) {
                            s32 id = data_DllField_000FD490[view_l->m_391C][slot];
                            sub_DllField_00000498(view_l->m_08, view_l->m_28, id, 0);
                            view_l->m_38AE[slot] = 0;
                            SetSlotId(view_l, slot + view_l->m_10 * 10 + 0x122);
                        }
                    }
                    entry.m_2E = 0;
                    entry.m_38_20 = 0;
                }
                EntryOf(node).m_38_8 = on;
                EntryOf(node).m_38_9 = sub_l;
                break;
            }
        }
    }
}
