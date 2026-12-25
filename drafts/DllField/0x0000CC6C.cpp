//@flags: fpreg
//! DllField:0x0000CC6C sub_DllField_0000CC6C
#include "types.h"
#include "DllField/Unk_DllFieldSlots.h"
#include "nw_ut_LinkIter.h"

extern "C" s32 sub_DllField_00093204(Unk_DllFieldSlots* view, const Unk_Key16_0016BD7C& key);
extern "C" void sub_DllField_000930BC(Unk_DllFieldSlots* view, const Unk_Key16_0016BD7C& key);
extern "C" void sub_DllField_00093014(Unk_DllFieldSlots* view, const Unk_Key16_0016BD7C& key, s32 a, int b, s32 c);
extern "C" void sub_DllField_00092BE0(Unk_DllFieldSlots* view, s32 id, u32 on);
extern Unk_DllFieldSlotRow data_DllField_000FD0D0[][10];

static inline Unk_DllFieldSlotEntry& EntryOf(nn::nex::ListNode* node) {
    return *Unk_DllFieldSlotEntry::FromNode(node);
}
static inline bool SameKey(const Unk_Key16_0016BD7C& a, Unk_Key16_0016BD7C b) {
    return sub_DllField_000006D8(&a, &b);
}

extern "C" bool sub_DllField_0000CC6C(Unk_DllFieldSlots* view, const Unk_Key16_0016BD7C& key, s32 value, u32 on) {
    Unk_DllField_LinkList<Unk_DllField_vtable_00106C74>& list = view->m_3920;
    for (nn::nex::ListNode* node = list.m_head.m_next; nw::ut::LinkIter<nn::nex::ListNode>(node) != nw::ut::LinkIter<nn::nex::ListNode>(&list.m_head); node = node->m_next) {
        Unk_DllFieldSlotEntry& entry = EntryOf(node);
        u32 used = entry.m_38_18 != 0;
        if (used && entry.m_38_30 != on) {
            if (SameKey(key, entry.m_08)) {
                if (on) {
                    s32 handle = sub_DllField_00093204(view, key);
                    sub_DllField_000930BC(view, key);
                    sub_DllField_00093014(view, key, value, 1, handle);
                } else {
                    EntryOf(node).m_38_30 = on;
                    if (EntryOf(node).m_38_19) {
                        Unk_DllFieldSlots* view_c = view;
                        s32 id = data_DllField_000FD0D0[view_c->m_391C][EntryOf(node).m_24].m_00;
                        sub_DllField_00092BE0(view_c, id, EntryOf(node).m_38_30);
                    }
                }
                return true;
            }
        }
    }
    return false;
}
