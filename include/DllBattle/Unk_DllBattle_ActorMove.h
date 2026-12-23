#ifndef DLLBATTLE_UNK_DLLBATTLE_ACTORMOVE_H
#define DLLBATTLE_UNK_DLLBATTLE_ACTORMOVE_H
#include "types.h"

struct Unk_sub_DllBattle_0005AD04_Arg0;

struct Unk_DllBattle_MoveVec {
    f32 x;
    f32 y;
    f32 z;
};

// actor object moved by the script command; only the called slots are typed
struct Unk_DllBattle_MoveActor {
    virtual void vf0();
    virtual void vf1();
    virtual u32 vf2();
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
    virtual void vf13();
    virtual void vf14();
    virtual void vf15();
    virtual void vf16();
    virtual void vf17();
    virtual void vf18();
    virtual const Unk_DllBattle_MoveVec *vf19();
    virtual void vf20();
    virtual void vf21();
    virtual void vf22(const Unk_DllBattle_MoveVec *v);
    virtual void vf23();
    virtual void vf24();
    virtual const Unk_DllBattle_MoveVec *vf25();
    virtual void vf26(const Unk_DllBattle_MoveVec *v);
    virtual void vf27();
    virtual void vf28();
    virtual void vf29();
    virtual void vf30();
    virtual void vf31();
    virtual void vf32();
    virtual void vf33();
    virtual void vf34(s32 v);
};

struct Unk_DllBattle_MoveOwner {
    u8 m_pad0[0x194];
    Unk_sub_DllBattle_0005AD04_Arg0 *m_194;
    u8 m_pad198[0x328 - 0x198];
    s32 m_328[10];
    Unk_DllBattle_MoveActor **m_350[10];
};

#endif
