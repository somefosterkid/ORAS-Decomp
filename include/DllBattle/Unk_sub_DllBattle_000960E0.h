#ifndef DLLBATTLE_UNK_SUB_DLLBATTLE_000960E0_H
#define DLLBATTLE_UNK_SUB_DLLBATTLE_000960E0_H
#include "types.h"
#include "DllBattle/Unk_DllBattle_vtable_000E5BC8.h"
#include "Unk_Tiny65.h"
#include "gfl/grp/RenderTargetController.h"

// the object at 0x20: only slot 13 is called
class Unk_DllBattle_000960E0_Child {
public:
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
    virtual void vf12();
    virtual void *vf13();
};

struct Unk_sub_DllBattle_000960E0_Arg0 {
    u8 pad_0[0x20];
    Unk_DllBattle_000960E0_Child *m_20;
    u8 pad_24[0xb2];
    u8 m_d6;
    u8 pad_d7;
    gfl::grp::RenderTargetController *m_d8;
    u32 pad_dc;
    Unk_DllBattle_vtable_000E5BC8_Poly *m_e0;
    Unk_Tiny65_E *m_e4;
    s8 m_e8;
    s8 m_e9;
    u8 m_ea;
};

struct Unk_DllBattle_000D809C_Entry {
    u8 unk_0;
    u8 pad_1[7];
    u32 unk_8;
    u8 pad_c[2];
    u8 unk_E;
    u8 pad_f[9];
};

#endif
