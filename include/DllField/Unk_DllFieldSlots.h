#ifndef INCLUDE_UNK_DLLFIELDSLOTS_H
#define INCLUDE_UNK_DLLFIELDSLOTS_H

#include "types.h"

// module DllField: slot owner touched by sub_DllField_0000A930
class Unk_DllFieldSlots {
public:
    u8 unk_00[8];
    void *m_08;
    u8 unk_0C[4];
    s32 m_10;
    u8 unk_14[8];
    void *m_1C;
    u8 unk_20[8];
    s32 m_28;
    u8 unk_2C[0x14];
    s32 m_40;
    u8 unk_44[0x384C];
    u8 m_3890[10];
    u8 unk_389A[0x14];
    u8 m_38AE[10];
    u8 unk_38B8[0x32];
    u8 m_38EA;
    u8 unk_38EB[5];
    s32 m_38F0[10];
    u8 unk_3918[4];
    u8 m_391C;
};

// argument block: slot id (+0x24) and flag word (+0x38)
class Unk_DllFieldSlotArg {
public:
    u8 unk_00[0x24];
    u16 m_24;
    u8 unk_26[8];
    s16 m_2E;
    u8 unk_30[8];
    u32 m_38;
};

struct Unk_DllFieldSlotRow {
    s32 m_00;
    s32 m_04;
    s32 m_08;
    s32 m_0C;
};

struct Unk_DllFieldSlotRow5 {
    s32 m_00;
    s32 m_04;
    s32 m_08;
    s32 unk_0C[2];
};

#endif
