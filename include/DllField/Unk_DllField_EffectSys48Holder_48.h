// shared layout: what a member of Unk_DllField_EffectSys48Holder points to / holds, fields at the offsets the code touches (g6t1154 landlint)
#ifndef INCLUDE_UNK_DLLFIELD_EFFECTSYS48HOLDER_48_H
#define INCLUDE_UNK_DLLFIELD_EFFECTSYS48HOLDER_48_H

#include "types.h"
struct FieldCmdsBEntTable;
struct Unk_DllField_Obj_0001E110;
struct Unk_DllField_EffectSys48Holder_48_164;
struct Unk_DllField_EffectSys48Holder_48_1A0;
struct Unk_DllField_EffectSys48Holder_48_60;
struct Unk_DllField_EffectSys48Holder_48_174;

struct Unk_DllField_EffectSys48Holder_48 {
    u8 pad_0[0x24];
    s32 m_24;  // +0x24, read by DllField 0005E388
    u8 pad_28[0x38];
    Unk_DllField_EffectSys48Holder_48_60 *m_60;  // +0x60, landlint_m2c owner fold
    u8 pad_64[0x9c];
    u8 *m_100;  // +0x100, landlint_m2c owner fold
    s32 m_104;  // +0x104, landlint_m2c owner fold
    Unk_DllField_Obj_0001E110 *m_108;
    u8 *m_10c;  // +0x10c, landlint_m2c owner fold
    u8 pad_110[0x54];
    Unk_DllField_EffectSys48Holder_48_164 *m_164;  // +0x164, landlint_m2c owner fold
    u8 pad_168[0x4];
    s32 m_16c;  // +0x16c, landlint_m2c owner fold
    s32 m_170;  // +0x170, landlint_m2c owner fold
    Unk_DllField_EffectSys48Holder_48_174 *m_174;  // +0x174, landlint_m2c owner fold
    u8 pad_178[0x24];
    FieldCmdsBEntTable *m_19c;  // +0x19c, landlint_m2c owner fold
    Unk_DllField_EffectSys48Holder_48_1A0 *m_1a0;  // +0x1a0, landlint_m2c owner fold
};

#endif
