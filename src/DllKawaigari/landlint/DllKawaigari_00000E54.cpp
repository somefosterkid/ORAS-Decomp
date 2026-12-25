//! DllKawaigari:0x00000E54 sub_DllKawaigari_00000E54
#include "types.h"
#include "DllKawaigari/Unk_DllKawaigari_EntryTable_00000E54.h"

extern "C" void sub_DllKawaigari_00000E54(Unk_DllKawaigari_EntryCopy_00000E54 *dst, const Unk_DllKawaigari_EntryTable_00000E54 *src) {
    if (src == 0) {
        return;
    }
    dst->m_num = src->m_num;
    for (s32 i = 0; i < src->m_num; i++) {
        dst->m_entries[i].m_0 = src->m_entries[i].m_0;
        dst->m_entries[i].m_2 = src->m_entries[i].m_2;
        dst->m_entries[i].m_4 = src->m_entries[i].m_4;
        dst->m_entries[i].m_6 = src->m_entries[i].m_6;
        dst->m_entries[i].m_8 = src->m_entries[i].m_8;
        dst->m_entries[i].m_A = src->m_entries[i].m_A;
        dst->m_entries[i].m_C = src->m_entries[i].m_C;
        dst->m_entries[i].m_E = src->m_entries[i].m_E;
        dst->m_entries[i].m_10 = src->m_entries[i].m_10;
        dst->m_entries[i].m_12 = src->m_entries[i].m_12;
        dst->m_entries[i].m_14 = src->m_entries[i].m_14;
    }
}
