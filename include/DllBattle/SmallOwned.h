#ifndef DLLBATTLE_SMALLOWNED_H
#define DLLBATTLE_SMALLOWNED_H

#include "types.h"
#include "Unk_StructorLayouts.h"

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
// Inheritance (from the constructor chain): this -> Unk_DllBattle_vtable_000E5FC0 (ctor f_DllBattle_00063B34,
// fields up to +0x138) -> Unk_DllBattle_vtable_000E50C4 (ctor f_DllBattle_00064484: six 3-float vectors
// from +0x4, flags at +0x4c..+0x50, +0x60, +0xa4). Own fields start at +0x164 (the unk_c8 pad is base data).
struct Unk_DllBattle_vtable_000E5474 {
    Unk_DllBattle_vtable_000E5474();  // DllBattle:0x0002DDCC
    virtual ~Unk_DllBattle_vtable_000E5474();
    virtual const Vec3* vf2();  // slot 2: position source
    virtual void vf3(u32 a1);
    virtual void vf4(f32 f0, f32 f1, f32 f2);
    virtual void vf5();
    virtual void vf6(u32 a1);
    virtual void vf7(f32 f0, f32 f1, f32 f2);
    virtual void vf8();
    virtual void vf9(f32 f0);
    virtual void vf10(u32 a1);
    virtual void vf11(f32 f0, f32 f1, f32 f2);
    virtual void vf12(f32 f0);
    virtual void vf13(u32 a1);
    virtual void vf14(f32 f0, f32 f1, f32 f2);
    virtual void vf15();
    virtual void vf16(u32 a1);
    virtual void vf17(u32 a1, u32 a2);
    virtual void vf18(u32 a1);
    virtual void vf19();
    virtual f32 vf20();  // turn angle for sub_DllBattle_0007413C
    virtual void vf21();
    virtual void vf22(u32 a1);
    virtual void vf23(f32 f0);
    virtual void vf24(f32 f0);
    virtual void vf25();
    virtual void vf26(u32 a1);
    virtual void vf27(f32 f0);
    virtual void vf28(f32 f0);
    virtual void vf29(u32 a1);
    virtual void vf30(u32 a1);
    virtual void vf31();
    virtual void vf32(u32 a1);
    virtual void vf33();
    virtual void vf34(u32 a1);
    virtual void vf35();
    virtual void vf36(u32 a1);
    virtual void vf37();
    virtual bool vf38();
    virtual s32 vf39(const s32* table, Vec3* out, s32 a3);
    virtual void vf40(u32 a1, u32 a2);
    virtual void vf41();
    virtual void vf42(u32 a1);
    virtual void vf43(u32 a1, u32 a2);
    virtual void vf44(u32 a1, u32 a2);
    virtual void vf45(u32 a1, u32 a2, u32 a3);
    virtual void vf46();
    virtual void vf47(u32 a1);
    virtual void vf48();
    virtual void vf49();
    virtual void vf50();
    virtual void vf51();
    virtual void vf52();
    virtual void vf53();
    virtual void vf54();
    virtual void vf55(u32 a1);
    virtual void vf56(s32 a1);
    virtual void vf57();
    virtual void vf58();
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
    u8 unk_4[0x4a];
    u8 m_4e;
    u8 unk_4f[0x69];
    Unk_DllBattle_ActorB8* m_b8;
    u8 unk_bc[4];
    u32 m_c0;
    s32 m_c4;
    u8 unk_c8[0x9c];
    Unk_DllBattle_Child* m_child164;
    Unk_main_vtable_005DE60C* m_a;
    Unk_main_vtable_005DE60C* m_b;
    u16 m_170;
    u16 m_172;
    u8 unk_174[4];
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
