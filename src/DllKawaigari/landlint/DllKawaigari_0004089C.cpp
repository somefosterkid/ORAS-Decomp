//! DllKawaigari:0x0004089C sub_DllKawaigari_0004089C
#include "types.h"
#include "Unk_DllKawaigari_Root.h"
extern "C" s32 sub_DllKawaigari_0004089C(s32 unused, Unk_KawaigariMsg *msg) {
    Unk_KawaigariSlotObj *first;
    Unk_KawaigariSlotObj *second;
    Unk_KawaigariSlotTable *table = &data_DllKawaigari_0010CD64.m_10->m_5c;
    if (table->m_s[0].m_4 != 0) {
        Unk_KawaigariSlot *slot = &table->m_s[msg->m_4];
        first = slot[1].m_0;
        if (first != 0) {
            first->m_1c = msg->m_8;
            second = slot[1].m_4;
            if (second != 0) {
                second->m_1c = msg->m_8;
            }
        }
    }
    return 1;
}
