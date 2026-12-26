#ifndef DLLBATTLE_SMALLOWNED_H
#define DLLBATTLE_SMALLOWNED_H

#include "types.h"
#include "Unk_StructorLayouts.h"
#include "DllBattle/Unk_DllBattle_vtable_000E5FC0.h"

// Unknown pointee and allocator identities; destruction dispatches through slot 1.
struct Unk_DllBattle_Owned {
    virtual ~Unk_DllBattle_Owned();
};
struct Unk_DllBattle_Heap;
struct Unk_DllBattle_Child;
bool sub_0046FCA0(Unk_DllBattle_Child*);
bool sub_004722A8(Unk_DllBattle_Child*);
float sub_004708F8(Unk_DllBattle_Child*);
void sub_00478204(Unk_DllBattle_Child*, u32);
float sub_00477E6C(Unk_DllBattle_Child*);
void sub_00476980(Unk_DllBattle_Child*, float);
void sub_00477E8C(Unk_DllBattle_Child*, float);
void sub_0046FDF8(Unk_DllBattle_Child*, u32, u32);
void f_DllBattle_00062E60(struct Unk_DllBattle_vtable_000E5474*);
void f_DllBattle_00062D88(struct Unk_DllBattle_vtable_000E5474*, u32, u32);
#include "proto/f_DllBattle_000001B8.h"
struct Vec3;
struct Unk_DllBattle_ActorB8;
void f_DllBattle_00000B58(void*, Unk_DllBattle_Heap*);

struct Unk_DllBattle_vtable_000E518C {
    virtual ~Unk_DllBattle_vtable_000E518C();
    virtual void vf2(u32 a1, u32 a2);
    u32 unk_4;
    Unk_DllBattle_Owned* m_child;
    void* m_buffer;
    u8 unk_10[0x9f8];  // typeinfer: highest offset the code touches
};

// Unknown class; the relocated table has 73 slots, with destructors first.
// Inheritance (from the constructor chain): this : Unk_DllBattle_vtable_000E5FC0 (ctor f_DllBattle_00063B34,
// fields up to +0x138) -> Unk_DllBattle_vtable_000E50C4 (ctor f_DllBattle_00064484: six 3-float vectors
// from +0x4, flags at +0x4c..+0x50, +0x60, +0xa4). Own fields start at +0x164 (the unk_c8 pad is base data).
struct Unk_DllBattle_vtable_000E5474 : public Unk_DllBattle_vtable_000E5FC0 {
    Unk_DllBattle_vtable_000E5474(u32 a1, u32 index);  // DllBattle:0x0002DDCC
    virtual ~Unk_DllBattle_vtable_000E5474();
    virtual void vf59(u32 a1);
    virtual void vf60(u32 a1, u32 a2, u32 a3);
    virtual void vf61(u32 a1, u32 a2);
    virtual void vf62(u32 a1, u32 a2);
    virtual void vf63();
    virtual void vf64(f32 f0);
    virtual void vf65();
    virtual f32 vf66();
    virtual void vf67(f32 f0);
    virtual void vf68(u32 a1, u32 a2);
    virtual void vf69(u32 a1);
    virtual void vf70(u32 a1);
    virtual void vf71();
    virtual void vf72();
    bool f_0002CB68();
    bool f_0002CBA0();
    float f_0002CA6C();
    void f_0002D09C(u32 a);
    float f_0002DD50();
    void f_0002CEC0(u8 a);
    void f_0002D11C(u8 a);
    void f_0002CBD4(float a);
    void f_0002DD88(float a);
    void f_0002C720(u8 a, u8 b);
    f32 f_0002D0E0();
    void f_0002C778(u32 a, u32 b);
    Unk_DllBattle_Child* m_child164;
    Unk_main_vtable_005DE60C* m_a;
    Unk_main_vtable_005DE60C* m_b;
    u16 m_170;
    u16 m_172;
    u32 m_174;
    f32 m_178;
    u8 m_17c;
    u8 unk_17d;
    u8 m_17e;
    u8 unk_17f[0x9];
    f32 m_188;  // +0x188 (sub_DllBattle_0002D8CC)
    f32 m_18c;  // +0x18c
    u8 m_190;
    u8 unk_191;
    u8 m_192;
    u8 unk_193;
    u8 m_194;
    u8 m_195;
    u8 unk_196[6];
    void* m_allocation;
    Unk_DllBattle_Heap* m_heap;
    u8 unk_1A4[0x864];  // typeinfer: highest offset the code touches
};

#endif
