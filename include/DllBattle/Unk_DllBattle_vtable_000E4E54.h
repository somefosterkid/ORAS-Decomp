// typeinfer: was generated; edited by hand since, no longer regenerated (new fields only go into its pads)
#ifndef INCLUDE_UNK_DLLBATTLE_VTABLE_000E4E54_H
#define INCLUDE_UNK_DLLBATTLE_VTABLE_000E4E54_H

#include "types.h"
#include "DllBattle/Unk_DllBattle_vtable_000E4E14.h"
#include "Unk_main_vtable_005DD490.h"
extern "C" void sub_DllBattle_00000298(void *p);
struct Unk_main_Heap;

// helper type of members only known by the vtable slots called through them (offsets only)
struct Unk_DllBattle_vtable_000E4E54_Poly {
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
    virtual int vf11();
    virtual void vf12();
    virtual void vf13();
};

// module DllBattle; vtable of 6 slots
class Unk_DllBattle_vtable_000E4E54 {
public:
    explicit Unk_DllBattle_vtable_000E4E54(u32 context);  // inline in the factory, DllBattle:000024D8
    virtual ~Unk_DllBattle_vtable_000E4E54();  // slots 0,1
    void ReleaseStates();  // the body of vf4, which the destructor has inline
    virtual void vf2();  // slot 2
    virtual bool vf3();  // slot 3
    virtual void vf4();  // slot 4
    virtual void vf5();  // slot 5
    Unk_DllBattle_vtable_000E4E54 *m_4;  // +0x4, itself
    Unk_DllBattle_vtable_000E4E54_Poly *m_8;  // +0x8, 4 fn, slots called 0x24,0x2c,0x34
    u32 m_c;  // +0xc, what the factory passes in
    Unk_DllBattle_vtable_000E4E14 *m_10;  // +0x10, 4 fn, slots called 0x4,0x10
    Unk_DllBattle_vtable_000E4E14 *m_14;  // +0x14, 5 fn, slots called 0x4,0x8
    u8 m_18;  // +0x18, 1 fn
    u8 m_19;  // +0x19, 3 fn
    u8 unk_1A[0x2];
    Unk_main_vtable_005DD490 m_1c;  // +0x1c, its field_4 (+0x20) is the heap
    void *m_34;  // +0x34, what sub_0010E080 returns
    void *m_38;  // +0x38
    void *m_3c;  // +0x3c
    void *m_40;  // +0x40, 3 fn
};

// 32-bit layout: at least 0x44 bytes (highest member seen); allocation sites disagree or are absent
#include "proto/sub_001235A8.h"
void sub_003A3498(float a, float b);
void *sub_0012FA94(void *heap, u32 idx);
bool sub_003717E0(void *heap, void *obj);
void sub_00175A58(void *obj);
void sub_003A4734();
void f_DllBattle_0007B940(Unk_DllBattle_vtable_000E4E54_Poly *p);
void f_DllBattle_0007B8AC(Unk_DllBattle_vtable_000E4E54_Poly *p);
#endif
