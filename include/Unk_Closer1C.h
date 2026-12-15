#ifndef UNK_CLOSER1C_H
#define UNK_CLOSER1C_H

#include "types.h"

// The classes and their fields are guesses.
struct Unk_Closer1C {
    u8 unk_00[4];
    s32 m_04;
    u8 unk_08[0x14];
    void* m_1c;
    u8 unk_20[4];
    void* m_24;

    int CloseA();
    int CloseBoth();
};

struct Unk_Disposable1C {
    virtual void vf0();
    virtual void vf1();
};

struct Unk_Teardown04 {
    u8 unk_00[4];
    u8 m_04;
    u8 unk_05[0xb];
    u32 m_10;
    u32 m_14;
    u32 m_18;
    Unk_Disposable1C* m_1c;
    u8 unk_20[0x6c];
    u32 m_8c;

    int Teardown();
};

#endif
