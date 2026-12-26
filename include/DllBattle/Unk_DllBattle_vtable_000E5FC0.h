#ifndef INCLUDE_UNK_DLLBATTLE_VTABLE_000E5FC0_H
#define INCLUDE_UNK_DLLBATTLE_VTABLE_000E5FC0_H
#include "Vec3.h"

#include "types.h"
#include "DllBattle/Unk_DllBattle_Anchors.h"

// Unk_DllBattle_vtable_000E5FC0 (module DllBattle, as-rev2 vtable): generated from the code of its 59 vtable slots and its constructor/destructor.
// Offsets are the game's; names and types are guesses from access widths, pointer use and vtable calls.

class Unk_DllBattle_vtable_000E625C;
class Unk_main_vtable_005DD6AC;
class Unk_main_vtable_005E1930;
struct Unk_DllBattle_ActorB8;

class Unk_DllBattle_vtable_000E5FC0 {
public:
    Unk_DllBattle_vtable_000E5FC0(u32 a1, u32 a2);  // constructor, DllBattle:00063B34
    virtual ~Unk_DllBattle_vtable_000E5FC0() {}  // slots 0 and 1, DllBattle:000CFCD8/000CFCD4
    virtual const Vec3 *vf2();  // slot 2, DllBattle:000D0F10
    virtual void vf3(const Vec3 *pos);  // slot 3, DllBattle:00012ED4
    virtual void vf4(f32 f0, f32 f1, f32 f2);  // slot 4, DllBattle:00012EEC
    virtual const Vec3 *vf5();  // slot 5, DllBattle:000D0F38
    virtual void vf6(u32 a1);  // slot 6, DllBattle:000135B0
    virtual void vf7(f32 f0, f32 f1, f32 f2);  // slot 7, DllBattle:000135C8
    virtual void vf8();  // slot 8, DllBattle:000D0F18
    virtual void vf9(f32 f0);  // slot 9, DllBattle:000134E8
    virtual void vf10(u32 a1);  // slot 10, DllBattle:000134D0
    virtual void vf11(f32 f0, f32 f1, f32 f2);  // slot 11, DllBattle:00013500
    virtual void vf12(f32 f0);  // slot 12, DllBattle:00013550
    virtual void vf13(u32 a1);  // slot 13, DllBattle:00013514
    virtual void vf14(f32 f0, f32 f1, f32 f2);  // slot 14, DllBattle:00013580
    virtual void vf15();  // slot 15, DllBattle:0001328C
    virtual void vf16(u32 a1);  // slot 16, DllBattle:000CF7A4
    virtual void vf17(u32 a1, u32 a2);  // slot 17, DllBattle:000CF71C
    virtual void vf18(u32 a1);  // slot 18, DllBattle:00012F00
    virtual void vf19();  // slot 19, DllBattle:000D0F40
    virtual f32 vf20();  // slot 20, DllBattle:000D0F00
    virtual void vf21(f32 f0, f32 f1, f32 f2);  // slot 21, DllBattle:000135F4
    virtual void vf22(const Vec3 *pos);  // slot 22, DllBattle:000135DC
    virtual void vf23(f32 f0);  // slot 23, DllBattle:00012EAC
    virtual void vf24(f32 f0);  // slot 24, DllBattle:000132E4
    virtual s32 vf25();  // slot 25, DllBattle:00013300
    virtual void vf26(u32 a1);  // slot 26, DllBattle:00013324
    virtual void vf27(f32 f0);  // slot 27, DllBattle:000133BC
    virtual void vf28(f32 f0);  // slot 28, DllBattle:000134A4
    virtual void vf29(u32 a1);  // slot 29, DllBattle:00013144
    virtual void vf30(u32 a1);  // slot 30, DllBattle:000CFC58
    virtual void vf31();  // slot 31, DllBattle:000D0F08
    virtual void vf32(u32 a1);  // slot 32, DllBattle:000CF638
    virtual void vf33();  // slot 33, DllBattle:000D0F30
    virtual void vf34(u32 a1);  // slot 34, DllBattle:000135A8
    virtual void vf35();  // slot 35, DllBattle:000D0F28
    virtual void vf36(u32 a1);  // slot 36, DllBattle:00012ECC
    virtual void vf37();  // slot 37, DllBattle:000134C0
    virtual bool vf38();  // slot 38, DllBattle:000D0F20
    virtual s32 vf39(const s32* table, Vec3* out, s32 a3);  // slot 39, DllBattle:000CF830
    virtual void vf40(u32 a1, u32 a2);  // slot 40, DllBattle:000131A0
    virtual void vf41();  // slot 41, DllBattle:000133CC
    virtual void vf42(u32 a1);  // slot 42, DllBattle:000131BC
    virtual void vf43(u32 a1, u32 a2);  // slot 43, DllBattle:0001333C
    virtual void vf44(u32 a1, u32 a2);  // slot 44, DllBattle:00013244
    virtual void vf45(u32 a1, u32 a2, u32 a3);  // slot 45, DllBattle:000132C4
    virtual void vf46();  // slot 46, DllBattle:00012F5C
    virtual void vf47(u32 a1);  // slot 47, DllBattle:000CF704
    virtual void vf48();  // slot 48, DllBattle:000CF6AC
    virtual void vf49();  // slot 49, DllBattle:000CF6BC
    virtual void vf50();  // slot 50, DllBattle:00063028
    virtual void vf51();  // slot 51, DllBattle:000CF964
    virtual void vf52();  // slot 52, DllBattle:000CF9A0
    virtual void vf53();  // slot 53, DllBattle:000CF6C0
    virtual void vf54();  // slot 54, DllBattle:000CF7EC
    virtual void vf55(u32 a1);  // slot 55, DllBattle:000CF99C
    virtual void vf56(s32 a1);  // slot 56, DllBattle:000CF6A8
    virtual void vf57();  // slot 57, DllBattle:000CF714
    virtual void vf58();  // slot 58, DllBattle:000CF70C
    f32 m_4;  // typeinfer: +0x4, 3 fn  // fieldinfer: was u32, 1 fn (asm)
    f32 m_8;  // typeinfer: +0x8, 3 fn  // fieldinfer: was u32, 1 fn (asm)
    Vec3 m_c;  // fieldinfer: +0xc, 1 fn (asm, moved as one)
    f32 m_18;  // typeinfer: +0x18, 1 fn  // fieldinfer: was u32, 1 fn (asm)
    f32 m_1c;  // typeinfer: +0x1c, 2 fn
    f32 m_20;  // typeinfer: +0x20, 4 fn
    f32 m_24;  // typeinfer: +0x24, 3 fn  // fieldinfer: was u32, 1 fn (asm)
    f32 m_28;  // typeinfer: +0x28, 1 fn
    f32 m_2c;  // typeinfer: +0x2c, 3 fn
    Vec3 m_30;  // fieldinfer: +0x30, 1 fn (asm, moved as one)
    f32 m_3c;
    Vec3 m_40;  // colour, DllBattle:0x000CF71C
    s8 m_4c;  // typeinfer: +0x4c, 22 fn
    s8 m_4d;  // typeinfer: +0x4d, 2 fn
    u8 m_4e;  // +0x4e, 1 fn
    s8 m_4f;  // typeinfer: +0x4f, 2 fn
    u8 m_50;  // typeinfer: +0x50, 2 fn
    u8 unk_51[0x3];
    f32 m_54;  // typeinfer: +0x54, 2 fn
    f32 m_58;  // typeinfer: +0x58, 2 fn
    f32 m_5c;  // typeinfer: +0x5c, 2 fn
    Unk_DllBattle_Anchor60 *m_60;  // +0x60: the object this one follows
    u8 m_64;  // typeinfer: +0x64, 1 fn
    u8 unk_65[0x3];
    u32 m_68;  // fieldinfer: +0x68, 1 fn (asm)
    u8 unk_6C[0x18];
    u8 m_84;  // typeinfer: +0x84, 3 fn
    u8 unk_85[0x3];
    u32 m_88;  // typeinfer: +0x88, 4 fn
    f32 m_8c;  // typeinfer: +0x8c, 3 fn
    f32 m_90;  // typeinfer: +0x90, 3 fn
    f32 m_94;  // typeinfer: +0x94, 3 fn
    f32 m_98;  // typeinfer: +0x98, 3 fn
    f32 m_9c;  // typeinfer: +0x9c, 3 fn
    f32 m_a0;  // typeinfer: +0xa0, 3 fn
    Unk_DllBattle_AnchorA4 *m_a4;  // +0xa4
    u32 m_a8;  // typeinfer: +0xa8, 1 fn
    u8 m_ac;  // typeinfer: +0xac, 3 fn
    u8 unk_AD[0x7];
    u8 m_b4;  // +0xb4, 2 fn
    u8 unk_B5[0x3];
    Unk_DllBattle_ActorB8 *m_b8;  // +0xb8, 3 fn
    u32 m_bc;  // typeinfer: +0xbc, 1 fn
    u32 m_c0;
    s32 m_c4;  // typeinfer: +0xc4, 1 fn
    void * m_c8;  // typeinfer: +0xc8, 1 fn
    Unk_main_vtable_005E1930 *m_cc;  // fieldinfer: +0xcc, 2 fn (asm)
    u32 m_d0;  // fieldinfer: +0xd0, 1 fn (asm)
    u32 m_d4;  // fieldinfer: +0xd4, 1 fn (asm)
    Unk_main_vtable_005DD6AC *m_d8;  // fieldinfer: +0xd8, 3 fn (asm)
    u32 m_dc;  // fieldinfer: +0xdc, 1 fn (asm)
    u32 m_e0;  // fieldinfer: +0xe0, 1 fn (asm)
    u8 unk_E4[0x4];
    u32 m_e8;  // fieldinfer: +0xe8, 1 fn (asm)
    u8 unk_EC[0x8];
    Unk_DllBattle_vtable_000E625C *m_f4;  // +0xf4, 3 fn  // fieldinfer: was u32, 6 fn (asm)
    u32 m_f8;  // typeinfer: +0xf8, 1 fn
    void *m_fc;  // fieldinfer: +0xfc, 1 fn (asm)
    void *m_100;  // +0x100, 1 fn  // fieldinfer: was u32, 4 fn (asm)
    u8 m_104;  // typeinfer: +0x104, 1 fn
    u8 unk_105[0x3];
    u32 m_108;  // typeinfer: +0x108, 1 fn
    u8 unk_10C[0xc];
    f32 m_118;  // typeinfer: +0x118, 1 fn
    f32 m_11c;  // typeinfer: +0x11c, 1 fn
    f32 m_120;  // typeinfer: +0x120, 1 fn
    f32 m_124;  // typeinfer: +0x124, 1 fn
    void *m_128;  // fieldinfer: +0x128, 3 fn (asm)
    void *m_12c;  // +0x12c, 1 fn
    u8 m_130;  // typeinfer: +0x130, 1 fn
    u8 unk_131[0x3];
    void * m_134;  // typeinfer: +0x134, 1 fn
    u8 unk_138[0xd];
    u8 m_145;  // typeinfer: +0x145, 1 fn
    u8 m_146;  // typeinfer: +0x146, 1 fn
    u8 unk_147[0x1d];
};

// 32-bit build: the object is at least 0x130 bytes (highest member seen).
#endif
