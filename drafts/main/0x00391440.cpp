//! 0x00391440 sub_main_00391440
#include "types.h"
#include "main/Unk_main_KeyTrack_00391440.h"

static inline void Part_sub_main_00391440(Unk_main_KeyTrack_00391440 *self, s32 mode, Unk_main_KeyNode_00391440 *fromNode, Unk_main_KeyList_00391440 *srcList, const Unk_main_Key_00391440 *it) {
    Unk_main_KeyList_00391440 *dstList = &fromNode->m_data4->m_list8;
    switch (mode) {
    case 0:
        sub_main_0038F9B4(self, dstList, srcList);
        break;
    case 1:
        {
            const Unk_main_Key_00391440 *end = srcList->m_keys4.m_End;
            for (; it != end; ++it) {
                Unk_main_Key_00391440 v;
                v.Assign(*it);
                Unk_main_Key_00391440 *slot = dstList->m_keys4.m_End;
                dstList->m_keys4.m_End = slot + 1;
                if (slot != 0) {
                    slot->Assign(v);
                }
            }
        }
        break;
    case 2:
        sub_main_0039155C(self, dstList, srcList);
        break;
    case 3:
        {
            const Unk_main_Key_00391440 *end = srcList->m_keys4.m_End;
            for (; it != end; ++it) {
                Unk_main_Key_00391440 v;
                v.Assign(*it);
                Unk_main_Key_00391440 *slot = dstList->m_keys4.m_End;
                dstList->m_keys4.m_End = slot + 1;
                if (slot != 0) {
                    slot->Assign(v);
                }
            }
        }
        sub_main_00375D60(self->m_sink40, fromNode);
        break;
    }
}
static __forceinline void Step1(s32 to, s32 from, Unk_main_KeyTrack_00391440 *self, s32 mode) {
    if (from == to) {
        return;
    }
    if (from < 0 || self->m_count20 <= from) {
        return;
    }
    if (to < 0 || self->m_count20 <= to) {
        return;
    }
    Unk_main_KeyNode_00391440 *toNode = self->m_slots30[to].m_node0;
    Unk_main_KeyNode_00391440 *fromNode = self->m_slots30[from].m_node0;
    Unk_main_KeyList_00391440 *srcList = &toNode->m_data4->m_list8;
    const Unk_main_Key_00391440 *it = srcList->m_keys4.m_Elements;
    Part_sub_main_00391440(self, mode, fromNode, srcList, it);
}
extern "C" void sub_main_00391440(Unk_main_KeyTrack_00391440 *self, s32 from, s32 to, s32 mode)
{
    Step1(to, from, self, mode);
}
