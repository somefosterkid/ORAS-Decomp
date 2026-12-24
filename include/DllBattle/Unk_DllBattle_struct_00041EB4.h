#ifndef DLLBATTLE_UNK_DLLBATTLE_STRUCT_00041EB4_H
#define DLLBATTLE_UNK_DLLBATTLE_STRUCT_00041EB4_H
#include "types.h"
#include "DllBattle/SmallOwned.h"
#include "main/Unk_sub_00491A50_Arg0.h"

struct Unk_DllBattle_00041EB4_Target;

struct Unk_DllBattle_00041EB4_Obj128 {
    u8 unk_0[0x141];
    u8 m_141;
};

struct Unk_DllBattle_00041EB4_Obj19C {
    u8 unk_0[0x10];
    Unk_sub_00491A50_Arg0 *m_10;
    u8 unk_14[0x8];
    u8 m_1c;
    u8 unk_1d[0x8];
    u8 m_25;
};

struct Unk_DllBattle_00041EB4_Sub4C0 {
    u8 unk_0[0x14];
    Unk_DllBattle_00041EB4_Target *m_14;
    u8 unk_18[0xa4];
    u8 m_bc;
};

struct Unk_DllBattle_00041EB4_Obj190 {
    u8 unk_0[0x4c0];
    Unk_DllBattle_00041EB4_Sub4C0 m_4c0;
};

struct Unk_DllBattle_struct_00041EB4 {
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
    virtual void vf13();
    virtual void vf14();
    virtual void vf15();
    virtual u32 vf16(u8 index);
    virtual void vf17();
    virtual void vf18();
    virtual void vf19();
    virtual void vf20();
    virtual void vf21();
    virtual void vf22();
    virtual void vf23();
    virtual void vf24();
    virtual void vf25();
    virtual void vf26();
    virtual void vf27();
    virtual void vf28();
    virtual void vf29();
    virtual void vf30();
    virtual void vf31();
    virtual void vf32();
    virtual void vf33();
    virtual void vf34();
    virtual void vf35();
    virtual void vf36();
    virtual void vf37();
    virtual void vf38();
    virtual void vf39();
    virtual void vf40();
    virtual void vf41();
    virtual void vf42();
    virtual void vf43();
    virtual void vf44();
    virtual void vf45();
    virtual void vf46();
    virtual void vf47();
    virtual void vf48();
    virtual void vf49();
    virtual void vf50();
    virtual void vf51();
    virtual void vf52();
    virtual void vf53();
    virtual void vf54();
    virtual void vf55();
    virtual void vf56();
    virtual void vf57();
    virtual void vf58();
    virtual void vf59();
    virtual void vf60();
    virtual void vf61();
    virtual void vf62();
    virtual void vf63();
    virtual void vf64();
    virtual void vf65();
    virtual void vf66();
    virtual void vf67();
    virtual void vf68();
    virtual void vf69();
    virtual void vf70();
    virtual void vf71();
    virtual void vf72();
    virtual void vf73();
    virtual void vf74();
    virtual void vf75();
    virtual void vf76();
    virtual void vf77();

    u8 unk_4[0x90];
    u8 m_94;
    u8 unk_95[0x6b];
    Unk_DllBattle_vtable_000E5474 *m_100[10];
    Unk_DllBattle_00041EB4_Obj128 *m_128;
    u8 unk_12c[0x28];
    Unk_DllBattle_vtable_000E5474 *m_154[6];
    u8 unk_16c[0x24];
    Unk_DllBattle_00041EB4_Obj190 *m_190;
    u8 unk_194[0x8];
    Unk_DllBattle_00041EB4_Obj19C *m_19c;
    u8 unk_1a0[0x128];
    s32 m_2c8;
    u8 unk_2cc[0x3ec];
    s32 m_6b8;
    u32 m_6bc;
};
#endif
