#ifndef UNK_DLLSANGOZUKAN_VTABLE_00030FAC_H
#define UNK_DLLSANGOZUKAN_VTABLE_00030FAC_H
#include "types.h"

#include "Unk_ZukanLink.h"

// Guessed class: only the offsets are the game's. Slots 0 and 1 are the destructors.
struct Unk_DllSangoZukan_vtable_00030FAC {
    virtual ~Unk_DllSangoZukan_vtable_00030FAC();
    virtual int vf2();
    virtual int vf3();
    virtual int vf4();
    virtual int vf5();
    virtual int vf6();
    virtual int vf7();
    virtual int vf8();
    virtual int vf9();
    virtual int vf10();
    virtual int vf11();
    virtual int vf12();
    virtual int vf13();
    virtual int vf14();
    virtual int vf15();
    virtual int vf16();
    u8 m_index;  // +4: steps through twelve values
    u8 unk_5[0x27F];
    Unk_ZukanLink* m_link284;  // +0x284
    u8 unk_288[0x70];
    u32 m_clear2F8;  // +0x2F8
    u8 unk_2FC[0x5c];  // typeinfer: highest offset the code touches
};

#endif
