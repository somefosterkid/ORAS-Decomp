#ifndef DLLBATTLE_UNK_DLLBATTLE_0008F474_H
#define DLLBATTLE_UNK_DLLBATTLE_0008F474_H
#include "types.h"
#include "DllBattle/Unk_sub_DllBattle_0005AD04_Arg0.h"
#include "DllBattle/Unk_DllBattle_struct_0000DBA8_C8_2D4_0.h"

struct Unk_DllBattle_0008F474_Entity;

struct Unk_DllBattle_0008F474_Node {
    u32 m_0;
    u32 m_4;
    u32 m_8;
    s32 m_c;
};

struct Unk_DllBattle_0008F474_Item {
    virtual ~Unk_DllBattle_0008F474_Item();
    u8 m_pad4[0xb0 - 4];
    Unk_DllBattle_0008F474_Node m_b0;
    u8 m_padc0[0x158 - 0xc0];
    Unk_DllBattle_0008F474_Item** m_158;
};

struct Unk_DllBattle_0008F474_Params {
    u32 m_0;
    u32 m_4;
    u32 m_8;
    u32 m_c;
};

struct Unk_DllBattle_0008F474_Desc {
    u32 m_0;
    Unk_DllBattle_0008F474_Params m_4;
};

struct Unk_DllBattle_0008F474_Ctx {
    Unk_DllBattle_struct_0000DBA8_C8_2D4_0* m_0;
    u32 m_4;
    u32 m_8;
};

struct Unk_DllBattle_0008F474_Obj {
    virtual void vf0(); virtual void vf1(); virtual void vf2(); virtual void vf3(); virtual void vf4(); virtual void vf5(); virtual void vf6(); virtual void vf7();
    virtual void vf8(); virtual void vf9(); virtual void vf10(); virtual void vf11(); virtual void vf12(); virtual void vf13(); virtual void vf14(); virtual void vf15();
    virtual void vf16(); virtual void vf17(); virtual void vf18(); virtual void vf19(); virtual void vf20(); virtual void vf21(); virtual void vf22(); virtual void vf23();
    virtual void vf24(); virtual void vf25(); virtual void vf26(); virtual void vf27(); virtual void vf28(); virtual void vf29(); virtual void vf30(); virtual void vf31();
    virtual void vf32(); virtual void vf33(); virtual void vf34(); virtual void vf35(); virtual void vf36(); virtual void vf37(); virtual void vf38(); virtual void vf39();
    virtual void vf40(); virtual void vf41(); virtual void vf42(); virtual void vf43(); virtual void vf44(); virtual void vf45(); virtual void vf46(); virtual void vf47();
    virtual void vf48(); virtual void vf49(); virtual void vf50(); virtual void vf51(); virtual void vf52(); virtual void vf53(); virtual void vf54(); virtual void vf55();
    virtual void vf56(); virtual void vf57(); virtual void vf58(); virtual void vf59(); virtual void vf60(); virtual void vf61(); virtual void vf62(); virtual void vf63();
    virtual void vf64(); virtual void vf65(); virtual void vf66(); virtual void vf67(); virtual void vf68(); virtual void vf69(); virtual void vf70(); virtual void vf71();
    virtual void vf72(); virtual void vf73(); virtual void vf74(); virtual void vf75(); virtual void vf76(); virtual void vf77(); virtual void vf78(); virtual void vf79();
    virtual void vf80(); virtual void vf81(); virtual void vf82(); virtual void vf83(); virtual void vf84(); virtual void vf85(); virtual void vf86(); virtual void vf87();
    virtual void vf88(); virtual void vf89(); virtual void vf90(); virtual void vf91(); virtual void vf92(); virtual void vf93(); virtual void vf94(); virtual void vf95();
    virtual u32 vf96();
    u8 m_pad4[0x1c - 4];
    void* m_1c;
    u8 m_pad20[0xd4 - 0x20];
    u32 m_d4;
    u8 m_padd8[0x1a0 - 0xd8];
    u32 m_1a0;
    u8 m_pad1a4[0x2d4 - 0x1a4];
    Unk_DllBattle_0008F474_Ctx* m_2d4;
    s32 m_2d8[10];
    Unk_DllBattle_0008F474_Item** m_300[10];
    u8 m_pad328[0x6e8 - 0x328];
    u16 m_6e8;
};

#endif
