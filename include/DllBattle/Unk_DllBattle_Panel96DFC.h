#ifndef UNK_DLLBATTLE_PANEL96DFC_H
#define UNK_DLLBATTLE_PANEL96DFC_H
#include "types.h"
#include "DllBattle/Unk_DllBattle_PokeParam.h"
// Battle status panel of one monster. Only the members read by DllBattle:0x00096DFC are named.
struct Unk_DllBattle_Panel96DFC {
    void *m_0;
    u8 m_4[0x18];
    s32 m_1c;
    u8 m_20[0xC];
    u32 m_2c;
    u8 m_30[0xA4];
    Unk_DllBattle_PokeParam *m_d4;
    u8 m_d8[4];
    u8 m_dc;
    u8 m_dd[0xB];
    u32 m_e8;
};
#endif
