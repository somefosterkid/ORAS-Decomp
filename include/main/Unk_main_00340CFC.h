#ifndef MAIN_UNK_MAIN_00340CFC_H
#define MAIN_UNK_MAIN_00340CFC_H
#include "types.h"
#include "main/Unk_Rec28_004E7328.h"
// Field and class names are guesses (only the touched fields).
struct Unk_main_00340CFC_Self {
    u8 m_00[0x7c];
    void *m_7c;
    u8 m_80[0xc];
    u32 m_8c;
    u16 m_90[16][0x40];
    u16 m_890[16][0x40];
    u8 m_1090[0x8];
    Unk_HeapOwner_00340E18 *m_1098;
};
struct Unk_main_00340CFC_Owner {
    u8 m_00[8];
    void *m_08;
};
struct Unk_main_00340CFC_Data {
    u8 m_00[0xc];
    void *m_0c;
};
struct Unk_main_00340CFC_Game {
    u8 m_00[0x1c];
    Unk_main_00340CFC_Data *m_1c;
};
#endif
