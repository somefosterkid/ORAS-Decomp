// typeinfer: was generated; edited by hand since, no longer regenerated (new fields only go into its pads)
#ifndef INCLUDE_UNK_MAIN_VTABLE_005E1BAC_H
#define INCLUDE_UNK_MAIN_VTABLE_005E1BAC_H

#include "types.h"
#include "main/Unk_main_vtable_005E1BF4.h"
#include "main/Unk_main_005E1C5C_Slot.h"
#include "main/Unk_main_DressUpPartTable.h"
#include "Unk_StructorLayouts.h"

void sub_0049E510(void *obj);

// helper type of members only known by the vtable slots called through them (offsets only)
struct Unk_main_vtable_005E1BAC_Poly {
    virtual void vf0();
    virtual void vf1();
};

// result slots filled by command type 5, one set per part kind
struct Unk_main_005E1BAC_Textures {
    void *m_0[8];
    void *m_20[8];
    void *m_40[8];
};

// result slots filled by command type 6
struct Unk_main_005E1BAC_Model {
    void *m_0;
    void *m_4;
    void *m_8;
    s32 m_c;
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
    s8 m_4;
    s8 m_5;
    u8 unk_6[0x2];
    Unk_main_DressUpPartTableB *m_8;  // +0x8
    Unk_main_vtable_005DE60C *m_c;    // +0xc: twin of Unk_main_vtable_005E1C5C::m_c
    Unk_main_vtable_005DE60C *m_10;
    s32 m_14;
    s32 m_18;
    s32 m_1c;
    u8 m_20;
    u8 unk_21[0x3];
    void * m_24;  // +0x24, 3 fn
    Unk_main_vtable_005E1BAC_Poly *m_28;  // +0x28, 3 fn, slots called 0x4
    Unk_main_005E1C5C_Slot m_2C[13];  // torn down by code.bin 0x0049A010 (twin of 0x004A0BD8)
    u32 m_12a8;  // +0x12a8, 3 fn
    Unk_main_DressUpParam m_12AC;  // +0x12ac (twin of Unk_main_vtable_005E1C5C::m_1418)
    u8 m_12ec;  // param copied
    u8 m_12ed;  // load state
    u8 unk_12EE[0x2];
    Unk_main_005E1C5C_Command m_12F0[32];  // +0x12f0: command ring (twin of Unk_main_vtable_005E1C5C::m_145C)
    s8 m_1DF0;  // ring head
    s8 m_1DF1;  // ring count
    u8 unk_1DF2[0x2];
    Unk_main_005E1BAC_Textures m_1DF4[6];
    Unk_main_005E1BAC_Model m_2034[2];  // +0x2034
};

// allocated with size 0x2054 at 2 constructor call site(s) (32-bit layout)
#if !defined(__LP64__) && !defined(_WIN64)  /* 32-bit layouts only; armcc 4.1 has no static_assert */
typedef char Unk_main_vtable_005E1BAC_size_check[(sizeof(Unk_main_vtable_005E1BAC) == 0x2054) ? 1 : -1];  /* object size from the allocation sites */
#endif
class Unk_main_vtable_005E1930;
extern "C" void sub_main_0049ABA8(Unk_main_vtable_005E1BAC *self, Unk_main_vtable_005DE60C *a1, Unk_main_vtable_005DE60C *a2, s32 part, s32 kind);
extern "C" void sub_main_0049B378(Unk_main_vtable_005E1BAC *self, Unk_main_vtable_005DE60C *a1, Unk_main_vtable_005DE60C *a2, s32 id, s32 a4, s32 part, s32 kind, s16 slotNo);
extern "C" s32 sub_main_0049D034(Unk_main_vtable_005E1BAC *self, Unk_main_005E1C5C_Command *cmd);
extern "C" s32 sub_main_0049D4AC(Unk_main_vtable_005E1BAC *self, Unk_main_005E1C5C_Command *cmd);
extern "C" s32 sub_main_0049DA2C(Unk_main_vtable_005E1BAC *self, Unk_main_005E1C5C_Command *cmd);
extern "C" s32 sub_main_0049A658(Unk_main_vtable_005E1BAC *self, Unk_main_005E1C5C_Command *cmd);
extern "C" s32 sub_main_0049ADEC(Unk_main_vtable_005E1BAC *self, Unk_main_005E1C5C_Command *cmd);
#endif
