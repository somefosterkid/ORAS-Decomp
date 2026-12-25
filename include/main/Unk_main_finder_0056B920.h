#ifndef INCLUDE_UNK_MAIN_FINDER_0056B920_H
#define INCLUDE_UNK_MAIN_FINDER_0056B920_H

#include "types.h"
#include "Unk_PairArray_004E56B0.h"

// Names are guesses; offsets are the game's (0x0056B920 and its callees).
typedef long long __attribute__((aligned(4))) Unk_Time_0056B920;
struct Unk_Record_0056B920 {
    u32 m_0[5];
    Unk_Time_0056B920 m_14;
    Unk_Time_0056B920 m_1c;
    u32 m_24;
    u32 m_28;          // +0x28: bit 0 read by 0x004E6AF0
    u32 m_2c;           // +0x2c: bit fields read by 0x004E6AE4 / 0x004E6BC8
};

class Unk_Entry_0056B920 {
public:
    virtual const Unk_Record_0056B920 *GetRecord();  // slot 0
};

struct Unk_Table_0056B920;  // +0x98 bytes per record
// passed to 0x004E5624
struct Unk_Source_0056B920 {
    u8 unk_0[0x98];
    Unk_PairArray_004E56B0 m_98;
};

// 0x24 bytes, passed by value.
struct Unk_Filter_0056B920 {
    Unk_Source_0056B920 *m_0;
    const Unk_PairArray_004E56B0 *m_4;
    const s64 *m_8;   // from
    const s64 *m_c;   // to
    u8 m_10;
    u8 m_11;
    u16 m_12;
    u8 m_14;
    s32 m_18;         // min
    s32 m_1c;         // max
    s8 m_20;
};

struct Unk_Finder_0056B920 {
    Unk_Source_0056B920 *m_0;
    u8 m_4;  // one bit per value of sub_004E60C0 found
    u8 m_5;  // one bit per value of sub_004E60B0 found
    Unk_PairArray_004E56B0 m_8;
};

extern "C" {
u64 *sub_main_00410C78(u64 *self);
void sub_main_0056B2CC(Unk_PairArray_004E56B0 *self, u32 count, u64 value);
void sub_main_0056B3D8(Unk_PairArray_004E56B0 *self);
Unk_Entry_0056B920 *sub_004E5624(Unk_Source_0056B920 *source, const Unk_Pair_004E56B0 *id);
u32 sub_004E60C0(const Unk_Pair_004E56B0 *id);
u32 sub_004E60B0(const Unk_Pair_004E56B0 *id);
s32 sub_main_004E69E4(const Unk_Record_0056B920 *record);
u32 sub_004E6AE4(const Unk_Record_0056B920 *record);
u32 sub_004E6BC8(const Unk_Record_0056B920 *record);
const Unk_Table_0056B920 *sub_main_004E600C(Unk_Entry_0056B920 *entry);
s32 sub_main_004E62A0(const Unk_Table_0056B920 *table);
}

#endif
