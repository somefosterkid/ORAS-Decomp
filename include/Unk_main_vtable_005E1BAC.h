// typeinfer: was generated; edited by hand since, no longer regenerated (new fields only go into its pads)
#ifndef INCLUDE_UNK_MAIN_VTABLE_005E1BAC_H
#define INCLUDE_UNK_MAIN_VTABLE_005E1BAC_H

#include "types.h"
#include "main/Unk_main_vtable_005E1BF4.h"
#include "main/Unk_main_005E1C5C_Slot.h"
#include "main/Unk_main_DressUpPartTable.h"

void sub_0049E510(void *obj);

// helper type of members only known by the vtable slots called through them (offsets only)
struct Unk_main_vtable_005E1BAC_Poly {
    virtual void vf0();
    virtual void vf1();
};

// module code.bin; vtable of 8 slots
class Unk_main_vtable_005E1BAC : public Unk_main_vtable_005E1BF4 {
public:
    Unk_main_vtable_005E1BAC();  // ctor code.bin:0049E4E8 code.bin:004A58DC code.bin:004A5918 code.bin:004A5970 code.bin:004A59AC
    virtual ~Unk_main_vtable_005E1BAC();  // slots 0,1
    virtual void vf2(u32 a1, u32 a2);  // slot 2 (parameters: lower bound from code)
    virtual void vf3();  // slot 3
    virtual void vf4(u32 a1, u32 a2, u32 a3);  // slot 4 (parameters: lower bound from code)
    virtual void vf5();  // slot 5
    virtual void vf6();  // slot 6
    virtual void vf7();  // slot 7
    u32 m_4;  // +0x4, 3 fn
    Unk_main_DressUpPartTableB *m_8;  // +0x8
    u32 m_c;  // +0xc, 3 fn
    u32 m_10;  // +0x10, 3 fn
    u32 m_14;  // +0x14, 4 fn
    u32 m_18;  // +0x18, 2 fn
    u32 m_1c;  // +0x1c, 2 fn
    u8 m_20;  // +0x20, 2 fn
    u8 unk_21[0x3];
    void * m_24;  // +0x24, 3 fn
    Unk_main_vtable_005E1BAC_Poly *m_28;  // +0x28, 3 fn, slots called 0x4
    Unk_main_005E1C5C_Slot m_2C[13];  // torn down by code.bin 0x0049A010 (twin of 0x004A0BD8)
    u32 m_12a8;  // +0x12a8, 3 fn
    u32 m_12ac;  // +0x12ac, 3 fn
    s16 m_12B0[16];  // +0x12b0: part id per kind slot (twin of Unk_main_vtable_005E1C5C::m_141C)
    u32 m_12d0;  // +0x12d0, 3 fn
    u32 m_12d4;  // +0x12d4, 3 fn
    u32 m_12d8;  // +0x12d8, 3 fn
    u32 m_12dc;  // +0x12dc, 3 fn
    u32 m_12e0;  // +0x12e0, 3 fn
    u32 m_12e4;  // +0x12e4, 3 fn
    u32 m_12e8;  // +0x12e8, 3 fn
    u8 m_12ec;  // +0x12ec, 4 fn
    u8 m_12ed;  // +0x12ed, 3 fn
    u8 unk_12EE[0x2];
    Unk_main_005E1C5C_Command m_12F0[32];  // +0x12f0: command ring (twin of Unk_main_vtable_005E1C5C::m_145C)
    s8 m_1DF0;  // ring head
    s8 m_1DF1;  // ring count
    u8 unk_1DF2[0x242];
    u32 m_2034;  // +0x2034, 1 fn
    u32 m_2038;  // +0x2038, 1 fn
    u32 m_203c;  // +0x203c, 1 fn
    u32 m_2040;  // +0x2040, 1 fn
    u32 m_2044;  // +0x2044, 1 fn
    u32 m_2048;  // +0x2048, 1 fn
    u32 m_204c;  // +0x204c, 1 fn
    u32 m_2050;  // +0x2050, 1 fn
};

// allocated with size 0x2054 at 2 constructor call site(s) (32-bit layout)
#if !defined(__LP64__) && !defined(_WIN64)  /* 32-bit layouts only; armcc 4.1 has no static_assert */
typedef char Unk_main_vtable_005E1BAC_size_check[(sizeof(Unk_main_vtable_005E1BAC) == 0x2054) ? 1 : -1];  /* object size from the allocation sites */
#endif
class Unk_main_vtable_005E1930;
extern "C" void sub_main_0049ABA8(Unk_main_vtable_005E1BAC *self, s32 a1, Unk_main_vtable_005E1930 *a2, s32 part, s32 kind);
extern "C" void sub_main_0049B378(Unk_main_vtable_005E1BAC *self, s32 a1, Unk_main_vtable_005E1930 *a2, s32 id, s32 a4, s32 part, s32 kind, s32 kind2);
extern "C" s32 sub_main_0049D034(Unk_main_vtable_005E1BAC *self);
extern "C" s32 sub_main_0049D4AC(Unk_main_vtable_005E1BAC *self);
extern "C" s32 sub_main_0049DA2C(Unk_main_vtable_005E1BAC *self);
extern "C" s32 sub_main_0049A658(Unk_main_vtable_005E1BAC *self);
extern "C" s32 sub_main_0049ADEC(Unk_main_vtable_005E1BAC *self);
#endif
