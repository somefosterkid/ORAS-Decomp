#pragma once
#include "types.h"

// The proc's creation parameter and the objects it owns: only the offsets are the game's.
struct ShrineParam {
    u32 unk_0;
    void* m_heap;
    u32 unk_8;
    u32 unk_C;
    u32 m_10;
    u32 unk_14[4];
    u32 m_24;
    u32 unk_28;
    u32 m_2c;
};

struct ShrineOwned {
    virtual ~ShrineOwned();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
};

struct ShrineHolder {
    u32 unk_0[13];
    void* m_34;
};

void* f_DllUSShrine_00000180(ShrineParam* p);
#include "proto/f_DllUSShrine_00000188.h"
#include "proto/f_DllUSShrine_00000190.h"
#include "proto/f_DllUSShrine_00000198.h"
void* f_DllUSShrine_000001B0(u32 size, void* heap);
void* f_DllUSShrine_00000218(void* p, void* heap, u32 a, u32 b, const u32* c, u32 d);
void f_DllUSShrine_00000208(ShrineOwned* a, u32 b, u32 c);
u32 f_DllUSShrine_00000210(ShrineOwned* a);
void operator delete(void* p);
extern u32 data_DllUSShrine_00001000;

// base of the sequence: the members and the part of the constructor that runs before the vtable is set
struct ShrineSequence {
    ShrineSequence(ShrineParam* param) : m_param4(param), m_state(0) { m_param = param; }
    virtual ~ShrineSequence() {}
    ShrineParam* m_param4;
    ShrineParam* m_param;
    ShrineOwned* m_c;
    ShrineOwned* m_10;
    ShrineOwned* m_14;
    ShrineOwned* m_18;
    u32 m_state;
};

struct Unk_DllUSShrine_vtable_00001074 : public ShrineSequence {
    Unk_DllUSShrine_vtable_00001074(ShrineParam* param);
    virtual ~Unk_DllUSShrine_vtable_00001074();
    virtual u32 vf2();
    virtual u32 vf3();
    virtual u32 vf4();
    virtual u32 vf5();
    virtual u32 vf6();
    virtual u32 vf7();
    virtual u32 vf8();
    virtual u32 vf9();
    virtual u32 vf10();
    virtual u32 vf11();
    virtual u32 vf12();
    virtual void vf13();  // slot 13 (typeinfer: vtable of 14 slots in the binary)
};
