#ifndef INCLUDE_DLLCONTEST_UNK_CONTESTBATCH_H
#define INCLUDE_DLLCONTEST_UNK_CONTESTBATCH_H
#include "types.h"
#include "Vec3.h"

// One 0x18-byte record (DllContest:00000994).
struct Unk_ContestRecord {
    u16 m_0;
    u8 unk_2[2];
    u8 m_4;
    u8 m_5;
    u8 unk_6[2];
    s32 m_8;
    s32 m_c;
    f32 m_10;
    u8 unk_14[4];
};
struct Unk_ContestRecordSet {
    Unk_ContestRecord m_0[4];
};

// What the viewer's pointers at +0x100 lead to (DllContest:0000E7BC): a position number.
struct Unk_ContestPosEntry {
    u8 unk_0[0x17C];
    u8 m_17c;
};

// The guard words of the three position tables below (they follow two other words).
struct Unk_ContestPosGuards {
    u32 unk_0[2];
    u32 m_guard[3];
};
extern Vec3 data_DllContest_000000D8[3];
extern Vec3 data_DllContest_000000FC[3];
extern Vec3 data_DllContest_00000120[3];
extern Unk_ContestPosGuards data_DllContest_00019BF8;
extern s32 data_DllContest_00019C00;
extern s32 data_DllContest_00019C04;
extern s32 data_DllContest_00019C08;

extern const u8 data_DllContest_0001409C[][3];
extern const s32 data_DllContest_00014AD4[4];
extern const f32 data_DllContest_00014648[];

#endif
