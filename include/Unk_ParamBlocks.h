#ifndef UNK_PARAMBLOCKS_H
#define UNK_PARAMBLOCKS_H

#include "types.h"

// Small parameter blocks; names and layouts are guesses.
struct Unk_FloatScale {
    u8 m_00;
    u8 m_01[3];
    float m_04;
    u8 m_08[8];
    float m_10;
    float Get() const;
};

struct Unk_ParamInit {
    float m_00;
    float m_04;
    s32 m_08;
    u8 m_0c;
    u8 m_0d;
    u8 m_0e;
    void Init();
};

// Four-word hash state starting at 4 (the usual 0x67452301 ... init words).
struct Unk_Sha1Ctx {
    u32 m_00;
    u32 m_04;
    u32 m_08;
    u32 m_0c;
    u32 m_10;
    u32 m_14;
    void Init();
};

struct Unk_BitRange {
    u8 m_00[0x310];
    u32 m_310;
    u32 m_314;
    u8 m_318[4];
    u32 m_31c;
    u8 m_320;
    u8 m_321[0x2B];
    u32 m_34c;
    u32 m_350;
    u32 m_354;
    void Update();
};

struct Unk_SlotTarget {
    u8 m_00[0x68];
    void *m_68;
};
void sub_001870BC(void *p);
void sub_00190C44(void *p);

struct Unk_SlotHolder {
    u8 m_00[0x15DC];
    Unk_SlotTarget *m_15dc[0x18];
    void Process();
    void ProcessOne(Unk_SlotTarget *t);
    void Process2();
    void ProcessOne2(Unk_SlotTarget *t);
};

#endif
