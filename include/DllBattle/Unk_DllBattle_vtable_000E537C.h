#ifndef DLLBATTLE_UNK_VTABLE_000E537C_H
#define DLLBATTLE_UNK_VTABLE_000E537C_H

#include "types.h"

// Unknown identity; slots proven only by the calls in the Unk_DllBattle_vtable_000E537C members.
struct Unk_000E537C_Flags {
    u8 m_pad[0x1ac];
    u8 m_flag1ac;
    u8 m_pad1ad[0x3f];
    u32 m_1ec;
};

struct Unk_000E537C_Vec3 {
    float x, y, z;
};

struct Unk_000E537C_Xform {
    float m[3][4];
    u32 m_30;
};

struct Unk_000E537C_Part {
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
    virtual void vf16(u32);
    virtual void vf17();
    virtual void vf18(u32);
    virtual void vf19();
    virtual void vf20();
    virtual void vf21();
    virtual void vf22();
    virtual u32 vf23(u32);
    virtual void vf24();
    virtual bool vf25(u32, Unk_000E537C_Xform*);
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
    virtual void vf51(s32 anime, f32 v);  // slot 0xCC
    virtual void vf52();
    virtual void vf53(s32 anime, f32 v);  // slot 0xD4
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
    virtual void vf64(u32 a1, s32 anime);  // slot 0x100
};

struct Unk_000E537C_Sub {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3(u32);
    virtual void vf4();
    virtual void vf5();
    virtual void vf6();
    virtual void vf7();
    virtual void vf8();
    virtual void vf9();
    virtual void vf10(u32);
    virtual void vf11();
    virtual void vf12();
    virtual void vf13();
    virtual void vf14();
    virtual void vf15();
    virtual void vf16();
    virtual void vf17();
    virtual void vf18();
    virtual void vf19();
    virtual void vf20();
    virtual void vf21();
    virtual void vf22(u32);
    virtual void vf23();
    virtual void vf24();
    virtual void vf25();
    virtual void vf26();
    virtual void vf27();
    virtual void vf28();
    virtual void vf29();
    virtual void vf30();
    virtual void vf31();
    virtual void vf32(u32);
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
    u8 m_pad4[0xf0];
    Unk_000E537C_Part* m_part;
};

struct Unk_DllBattle_vtable_000E537C {
    virtual void vf0();
    virtual void vf1();
    virtual u32 vf2();
    virtual void vf3(u32 a1);
    virtual void vf4(f32 a1, f32 a2, f32 a3);
    virtual void vf5();
    virtual void vf6(u32 a1);
    virtual void vf7(f32 f0, f32 f1, f32 f2);
    virtual u32 vf8();
    virtual void vf9(f32 a1);
    virtual void vf10(u32 a1);
    virtual void vf11();
    virtual void vf12(f32 f0);
    virtual void vf13(u32 a1);
    virtual void vf14(f32 f0, f32 f1, f32 f2);
    virtual void vf15();
    virtual void vf16(u32 a1);
    virtual void vf17(u32 a1, u32 a2);
    virtual void vf18(u32 a1);
    virtual u32 vf19();
    virtual void vf20();
    virtual void vf21(f32 f0, f32 f1, f32 f2);
    virtual void vf22(u32 a1);
    virtual void vf23(f32 f0);
    virtual void vf24(f32 f0);
    virtual void vf25();
    virtual void vf26(u32 a1);
    virtual void vf27(f32 f0);
    virtual void vf28(f32 f0);
    virtual void vf29(u32 a1);
    virtual void vf30(u32 a1);
    virtual s32 vf31();
    virtual void vf32(u32 a1);
    virtual void vf33();
    virtual void vf34(u32 a1);
    virtual bool vf35();
    virtual void vf36(u32);
    virtual void vf37();
    virtual bool vf38();
    virtual void vf39(u32 a1, u32 a2, u32 a3);
    virtual void vf40(u32 a1, u32 a2);
    virtual void vf41();
    virtual void vf42(u32 a1);
    virtual void vf43(u32 a1, u32 a2);
    virtual void vf44(u32 a1, u32 a2);
    virtual void vf45(u32 a1, u32 a2, u32 a3);
    virtual void vf46();
    virtual void vf47(s32 a1);
    virtual void vf48();
    virtual void vf49();
    virtual void vf50();
    virtual void vf51();
    virtual void vf52();
    virtual void vf53(u32 a1);
    virtual void vf54();
    virtual void vf55();
    virtual void vf56();
    virtual void vf57();
    virtual void vf58();
    virtual void vf59(u32 a1);
    Unk_000E537C_Vec3 m_pos;
    u8 m_pad10[0x3e];
    u8 m_flag4e;
    u8 m_pad4f[0x65];
    u8 m_flagb4;
    u8 m_padb5[3];
    Unk_000E537C_Flags* m_flags;
    u8 m_padbc[0x38];
    Unk_000E537C_Part* m_part;
    u8 m_padf8[0x68];
    float m_cur[2];
    float m_tgt[2];
    s32 m_count;
    u8 m_pad174[0x78];
    Unk_000E537C_Sub* m_sub;

    // slot 32 / 50 / 39
    void f_DllBattle_0002BF60(u32 enable);
    void f_DllBattle_0002C578();
    bool f_DllBattle_000CF830(u32 id, Unk_000E537C_Vec3* pos, Unk_000E537C_Vec3* rot);
};

#endif
