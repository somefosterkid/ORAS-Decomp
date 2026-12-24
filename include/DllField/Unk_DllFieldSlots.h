#ifndef INCLUDE_UNK_DLLFIELDSLOTS_H
#define INCLUDE_UNK_DLLFIELDSLOTS_H

#include "types.h"
#include "Unk_Key16_0016BD7C.h"
#include "main/IntrusiveList.h"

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
    u8 m_38B8[10];
    u8 m_38C2[10];
    u8 m_38CC[10];
    u8 m_38D6[10];
    u8 unk_38E0[0xA];
    u8 m_38EA;
    u8 unk_38EB[5];
    s32 m_38F0[10];
    u8 unk_3918[4];
    u8 m_391C;
    u8 unk_391D[3];
    nn::nex::IntrusiveList m_3920;  // the entries: Unk_DllFieldSlotEntry
};

// argument block: one entry of the view's list. The key (+8), the slot ids of its effects and a flag word (+0x38).
class Unk_DllFieldSlotArg {
public:
    u8 unk_00[8];
    Unk_Key16_0016BD7C m_08;
    u8 unk_18[0xC];
    u16 m_24;
    u16 m_26;
    u8 unk_28[6];
    u16 m_2E;
    u16 m_30;
    u16 m_32;
    u16 m_34;
    u8 unk_36[2];
    u32 m_38_0 : 8;
    u32 m_38_8 : 1;
    u32 m_38_9 : 1;
    u32 m_38_10 : 1;
    u32 m_38_11 : 1;
    u32 m_38_12 : 1;
    u32 m_38_13 : 1;
    u32 m_38_14 : 1;
    u32 m_38_15 : 1;
    u32 m_38_16 : 2;
    u32 m_38_18 : 1;  // in use
    u32 m_38_19 : 1;
    u32 m_38_20 : 1;
    u32 m_38_21 : 1;
    u32 m_38_22 : 1;
    u32 m_38_23 : 1;
    u32 m_38_24 : 3;
    u32 m_38_27 : 1;
    u32 m_38_28 : 2;
    u32 m_38_30 : 1;
    u32 m_38_31 : 1;
    u8 unk_3C[0xC];
};

class Unk_DllFieldSlotEntry : public Unk_DllFieldSlotArg, public nn::nex::ListNode {
};

extern "C" bool sub_DllField_000006D8(const Unk_Key16_0016BD7C* a, const Unk_Key16_0016BD7C* b);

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
