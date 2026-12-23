#ifndef INCLUDE_DLLPUZZLE_UNK_DLLPUZZLE_000033E4_H
#define INCLUDE_DLLPUZZLE_UNK_DLLPUZZLE_000033E4_H
#include "types.h"
#include "DllTrialHouseResult/../main/Unk_DemoCameraDesc.h"
struct Unk_DemoCameraDesc;
// fields at the offsets sub_DllPuzzle_000033E4 touches; names are guesses
struct Unk_DllPuzzle_000033E4_Kind {
    u8 m_0;
    u8 m_1;
};
struct Unk_DllPuzzle_000033E4_Setup {
    u8 pad_0[0xC];
    u32 m_c;
    u8 pad_10[0x2C - 0x10];
    Unk_DllPuzzle_000033E4_Kind *m_2c;
};
// the camera: only slot 12 is used here
struct Unk_DllPuzzle_000033E4_Camera {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    virtual void vf6();
    virtual void vf7();
    virtual void vf8();
    virtual void vf9();
    virtual void vf10();
    virtual void vf11();
    virtual void vf12(u32 arg, const Unk_DemoCameraDesc *desc);
};
struct Unk_DllPuzzle_000033E4_This {
    u8 pad_0[0x34];
    Unk_DllPuzzle_000033E4_Setup *m_34;
    u8 pad_38[4];
    void *m_3c;
    Unk_DllPuzzle_000033E4_Camera *m_40;
};
#endif
