#ifndef UNK_MAIN_VTABLE_005DDFFC_H
#define UNK_MAIN_VTABLE_005DDFFC_H

#include "types.h"
#include "main/Unk_Obj17C.h"

struct Unk_main_vtable_005DDF40;
struct Unk_Env_00488A38;
struct Unk_Gfx_00488A38;
struct Unk_Rec8_00396570;

// The class, its functions and names are guesses.
struct Unk_main_vtable_005DDFFC {
    virtual ~Unk_main_vtable_005DDFFC();
    // slots 2..18, typed from the calls of code.bin 0x00488A38 (slots 4 and 18); the others are placeholders
    virtual void vf2();
    virtual void vf3();
    virtual void vf4(const Unk_Env_00488A38 *env, Unk_Gfx_00488A38 *gfx, u32 res, u32 a4, Unk_Rec8_00396570 *rec);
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
    virtual void vf16();
    virtual void vf17();
    virtual void vf18(u32 a1);
    void sub_0039AED4();
    void sub_0039B9CC();
    u8 unk_4[0x1c];
    u32 m_20;
    s32 m_24;
    u32 m_28;
    u32 m_2c;
    u8 unk_30[0x38];
    u32 m_68;
    u32 m_6c;
    u8 unk_70[0x8];
    u32 m_78;
    u32 m_7c;
    u32 m_80;
    Unk_Mtx34 m_84;
    Unk_Mtx34 m_b4;
    u32 m_e4;
    f32 m_e8;
    f32 m_ec;
    f32 m_f0;
    f32 m_f4;
    f32 m_f8;
    f32 m_fc;
    Unk_Mtx34 m_100;
    f32 m_130;
    f32 m_134;
    f32 m_138;
    u32 m_13c;
    Unk_main_vtable_005DDF40* m_140;  // the manager it is bound to
    u32 m_144;
    u32 m_148;
    u8 m_14c;
    u32 m_150;
    u32 m_154;
    u32 m_158;
    u32 m_15c;
};

#endif
