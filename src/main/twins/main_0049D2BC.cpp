//! 0x0049D2BC sub_main_0049D2BC
// twin of 0x004A4370 sub_main_004A4370 (tools/g6/twinxfer.py, distance 3)
#include "types.h"
#include "main/Unk_main_vtable_005E1C5C.h"

// clears COUNT slots (self is unused)
extern "C" void sub_main_0049D2BC(Unk_main_vtable_005E1C5C *self, s32 count, Unk_main_005E1C5C_Slot *slots) {
    for (s16 i = 0; i < count; i++) {
        slots[i].m_0 = 0;
        slots[i].m_4 = 0;
        for (s16 j = 0; j < 4; j++) {
            slots[i].m_8[j] = 0;
            slots[i].m_18[j] = 0;
        }
        for (s16 j = 0; j < 8; j++) {
            slots[i].m_28[j] = 0;
            slots[i].m_48[j] = 0;
            slots[i].m_68[j] = 0;
            slots[i].m_88[j] = -1;
            slots[i].m_98[j] = -1;
            slots[i].m_A8[j] = 0;
            slots[i].m_C8[j] = 0;
            slots[i].m_E8[j] = 0;
            slots[i].m_108[j] = 0;
            slots[i].m_128[j] = 0;
            slots[i].m_148[j] = 0;
        }
        slots[i].m_168 = -1;
    }
}