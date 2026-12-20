#ifndef G6_UNK_DLLFIELD_EFFECTHOST_H
#define G6_UNK_DLLFIELD_EFFECTHOST_H
#include "types.h"
// g6t900: DllField 0x000A8194 builds an Unk_EffectCreateDesc from its model (+0x10) and keeps the created
// 0x80-byte effect at +0xf8 (+0xfc its state byte, cleared): the model record and the owner fields it reads.
class Unk_DllField_HostedEffect;
struct Unk_DllField_EffectHostRes {
    u32 m_00;
    u32 m_heap;     // +0x4
    u32 m_08;
    u32 m_0c;
};
struct Unk_DllField_EffectHostModel {
    u32 m_00;
    Unk_DllField_EffectHostRes *m_res;  // +0x4
};
struct Unk_DllField_EffectHost {
    u8 m_pad0[0x10];
    Unk_DllField_EffectHostModel *m_model;  // +0x10
    u8 m_pad14[0x20];
    u32 m_34;
    u8 m_pad38[0xc0];
    Unk_DllField_HostedEffect *m_effect;    // +0xf8
    u8 m_fc;
};
#endif
