#ifndef UNK_MAIN_VTABLE_005DE1A0_H
#define UNK_MAIN_VTABLE_005DE1A0_H

#include "types.h"
#include "gfl_anim_ReleaseAnimation.h"

// Typed by g6w179 from the methods of vtable slots; only the offsets are the game's, names are guesses.
// Slot N sits at vtable +4*N.

// a runtime type node: the chain of parents is walked to test a class
struct Unk_main_Rtti {
    const Unk_main_Rtti *m_parent;
};

class Unk_main_Owner {
public:
    virtual ~Unk_main_Owner();  // slots 0,1
    virtual const Unk_main_Rtti *GetRtti();  // slot 2
    virtual void vf3();
    virtual void vf4();
    nw::os::IAllocator *m_Allocator;  // +0x4
};

typedef float (*Unk_main_TweenFn)(float a, float b, float t, void *ctx);   // nw::anim play policy

// the object the owner is cast to (a value tweened between two ends by a callback)
class Unk_main_Tween : public Unk_main_Owner {
public:
    virtual void vf5();
    virtual void vf6();
    virtual void vf7();
    virtual void vf8();
    virtual void vf9(u32 a1);  // slot 9
    u8 m_pad08[0x30];
    float m_cur;          // 0x38
    float m_prev;         // 0x3c
    float m_40;
    float m_from;         // 0x44
    float m_to;           // 0x48
    Unk_main_TweenFn m_fn; // 0x4c
    void *m_ctx;          // 0x50
    u8 m_54[4];
    u8 m_dirty;           // 0x58
};

class Unk_main_vtable_005DE1A0 {
public:
    virtual ~Unk_main_vtable_005DE1A0();  // slots 0,1: 0x0039FEFC, 0x0039FE28
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5(float t);
    virtual float vf6();
    virtual void vf7(float v);
    virtual float vf8();
    virtual void vf9(float f0);
    virtual float vf10();
    virtual void vf11(float f0);
    virtual float vf12();
    virtual void vf13();
    virtual void vf14();
    virtual void vf15();
    virtual bool vf16();
    virtual void vf17();
    virtual void vf18(u32 a1);
    virtual void vf19();
    virtual void vf20();

    u8 unk_4[0x4];
    u32 m_8;
    u32 m_c;
    u8 unk_10[0xd];
    u8 m_state;           // 0x1d
    u8 m_1e;
    u8 unk_1f[0x1];
    u32 m_20;
    u32 m_24;
    u32 m_28;
    void *m_2c;           // 0x2c, freed with operator delete
    Unk_main_Owner *m_owner; // 0x30
    u32 m_34;             // non-zero: m_owner is bound
};

#endif
