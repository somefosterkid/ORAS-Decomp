//! 0x004936BC sub_main_004936BC
#include "main/Unk_main_vtable_005E1940.h"
extern "C" void sub_main_004936BC(void *self, s32 count, Unk_main_00497144_Entry *entries) {
    for (s16 i = 0; i < count; ++i) {
        entries[i].m_0 = 0;
        entries[i].m_4 = 0;
        entries[i].m_8 = 0;
        entries[i].m_C[0] = 0;
        entries[i].m_1C[0] = 0;
        entries[i].m_C[1] = 0;
        entries[i].m_1C[1] = 0;
        entries[i].m_C[2] = 0;
        entries[i].m_1C[2] = 0;
        entries[i].m_C[3] = 0;
        entries[i].m_1C[3] = 0;
        s16 j = 0;
        do {
            entries[i].m_2C[j] = 0;
            entries[i].m_4C[j] = 0;
            entries[i].m_6C[j] = 0;
            entries[i].m_8C[j] = 0;
            j += 1;
        } while ((s32)j < 8);
    }
}
