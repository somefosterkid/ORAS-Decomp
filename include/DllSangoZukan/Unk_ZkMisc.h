#ifndef DLLSANGOZUKAN_UNK_ZKMISC_H
#define DLLSANGOZUKAN_UNK_ZKMISC_H

#include "types.h"
#include "DllSangoZukan/Unk_StepScreens.h"

// Small helper types of DllSangoZukan. Names guessed; only the offsets are the game's.

struct Unk_ZkStore {  // writes through two pointers
    u8 unk_0[8];
    u8* m_bytePtr;  // +0x08
    u32* m_wordPtr;  // +0x0C
};

struct Unk_ZkCounters {  // zeroed as a block
    u8 unk_0[8];
    u32 m_8;
    u32 m_c;
    u16 m_10;
    u16 m_12;
    u16 m_14;
    u16 m_16;
};

class Unk_ZkAnswer {
public:
    virtual void vf0();
    virtual int vf1(u32 a);
};

struct Unk_ZkHolderE0 {
    u8 unk_0[0xE0];
    Unk_ZkAnswer* m_answer;  // +0xE0
};

struct Unk_ZkFlagPair {  // two objects share their bit 0 at +0xB7
    u8 unk_0[0x4C];
    Unk_StepFlagTarget* m_second;  // +0x4C
    Unk_StepFlagTarget* m_first;  // +0x50
};

#endif
