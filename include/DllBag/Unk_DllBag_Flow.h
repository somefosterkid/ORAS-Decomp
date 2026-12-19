#ifndef INCLUDE_DLLBAG_UNK_DLLBAG_FLOW_H
#define INCLUDE_DLLBAG_UNK_DLLBAG_FLOW_H

#include "types.h"

// Guessed layouts: only the offsets and slots are the game's.
struct Unk_DllBag_FlowChild {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    virtual void vf6();
    virtual void vf7();
    virtual void vf8();   // slot 8 (+0x20)
    u8 unk_4[0x88 - 4];
    u32 m_state;          // +0x88
};

struct Unk_DllBag_Flow {
    u8 unk_0[4];
    void* m_4;
    u8 unk_8[4];
    u32 m_c;   // a handle, passed as u32 to sub_004C86EC
    u8 unk_10[4];
    void* m_14;
    void* m_18;
    u8 unk_1c[4];
    u8 m_20;
    u8 unk_21[3];
    Unk_DllBag_FlowChild* m_24;
};

#endif
