#ifndef DLLFIELD_UNK_DLLFIELD_SPAWNTABLE_H
#define DLLFIELD_UNK_DLLFIELD_SPAWNTABLE_H

#include "types.h"
#include "DllField/Unk_DllField_EffectSys48Holder_1C.h"

// g6t4859: the model spawn records (0x30 bytes each) DllField 00050C10 and 00051238 search by id
struct Unk_MoveModel_Spawn {
    u16 m_0;
    u16 m_2;
    u8 unk_4[2];
    u16 m_6;
    u16 m_8;          // +0x08: event flag that keeps it out (0x003F8358)
    u8 unk_a[0x26];
};
struct Unk_DllField_EffectSys48Holder_1C_1C {
    u8 unk_0[4];
    u16 m_4;
    u8 unk_6[0xa];
    Unk_MoveModel_Spawn *m_10;
};
struct Unk_DllField_EffectSys48Holder_1C_28 {
    u8 unk_0[0xc];
    u16 m_c;
};

#endif
