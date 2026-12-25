// typeinfer: was generated; edited by hand since, no longer regenerated
#ifndef INCLUDE_UNK_MAIN_VTABLE_005DBF28_H
#define INCLUDE_UNK_MAIN_VTABLE_005DBF28_H

#include "types.h"
#include "nw/lyt/Material.h"
#include "nw/lyt/WindowFrame.h"
#include "main/TexCoordArray.h"
#include "MathTypes.h"
#include "main/Vec2.h"

// helper type of members only known by the vtable slots called through them (offsets only)
struct Unk_main_vtable_005DBF28_Poly {
    virtual void vf0(u32 a1);
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    virtual void vf6();
    virtual void vf7();
    virtual void vf8();
    virtual void vf9();
    virtual void vf10(u32 a1, u32 a2, u32 a3);
};

// the base class (nw::lyt::Pane): only its destructor (code.bin:00323038) is used here
class Unk_sub_main_00323038 {
public:
    virtual ~Unk_sub_main_00323038();  // slots 0,1
};

// module code.bin; vtable of 35 slots
// RTTI: nw::lyt::Window
//   base nw::lyt::Pane at +0x0 (Unk_main_vtable_005DBE20)
class Unk_main_vtable_005DBF28 : public Unk_sub_main_00323038 {
public:
    virtual ~Unk_main_vtable_005DBF28();  // slots 0,1
    virtual void vf2();  // slot 2
    virtual void vf3(u32 a1, u32 a2);  // slot 3 (parameters: lower bound from code)
    virtual void vf4(u32 a1, u32 a2);  // slot 4 (parameters: lower bound from code)
    virtual void vf5(u32 a1);  // slot 5 (parameters: lower bound from code)
    virtual void vf6(u32 a1, u32 a2);  // slot 6 (parameters: lower bound from code)
    virtual void vf7(u32 a1);  // slot 7 (parameters: lower bound from code)
    virtual void vf8(u32 a1, u32 a2);  // slot 8 (parameters: lower bound from code)
    virtual void vf9();  // slot 9
    virtual void vf10(u32 a1);  // slot 10 (parameters: lower bound from code)
    virtual void vf11(u32 a1, u32 a2);  // slot 11 (parameters: lower bound from code)
    virtual void vf12(u32 a1, u32 a2);  // slot 12 (parameters: lower bound from code)
    virtual void vf13(u32 a1, u32 a2);  // slot 13 (parameters: lower bound from code)
    virtual void vf14(u32 a1, u32 a2);  // slot 14 (parameters: lower bound from code)
    virtual void vf15(u32 a1);  // slot 15 (parameters: lower bound from code)
    virtual void vf16(u32 a1);  // slot 16 (parameters: lower bound from code)
    virtual void vf17(u32 a1);  // slot 17 (parameters: lower bound from code)
    virtual void vf18(u32 a1);  // slot 18 (parameters: lower bound from code)
    virtual void vf19(u32 a1, u32 a2);  // slot 19 (parameters: lower bound from code)
    virtual void vf20(u32 a1);  // slot 20 (parameters: lower bound from code)
    virtual void vf21(u32 a1);  // slot 21 (parameters: lower bound from code)
    virtual void vf22();  // slot 22
    virtual void vf23(u32 a1);  // slot 23 (parameters: lower bound from code)
    virtual void vf24(u32 a1, u32 a2, u32 a3);  // slot 24 (parameters: lower bound from code)
    virtual void vf25(u32 a1, u32 a2, u32 a3);  // slot 25 (parameters: lower bound from code)
    virtual void vf26(u32 a1);  // slot 26 (parameters: lower bound from code)
    virtual void vf27(u32 a1);  // slot 27 (parameters: lower bound from code)
    virtual void vf28(u32 a1);  // slot 28 (parameters: lower bound from code)
    virtual void vf29(u32 a1, u32 a2, u32 a3);  // slot 29 (parameters: lower bound from code)
    virtual void vf30(void *drawInfo);  // slot 30: before the content and frame (code.bin 0x00326240)
    // slot 31: the content quad at base, size is what 0x004BD3C8 returns for the frames
    virtual void vf31(void *drawInfo, const nw::lyt::Vec2 &base, const Vec4 &size, u8 alpha);
    // slots 32 to 34: the frame, one of them by m_168 (1, 4 or 8 frame parts)
    virtual void vf32(void *drawInfo, const nw::lyt::Vec2 &base, nw::lyt::WindowFrame *frames, const Vec4 &size, u8 alpha);
    virtual void vf33(void *drawInfo, const nw::lyt::Vec2 &base, nw::lyt::WindowFrame *frames, const Vec4 &size, u8 alpha);
    virtual void vf34(void *drawInfo, const nw::lyt::Vec2 &base, nw::lyt::WindowFrame *frames, const Vec4 &size, u8 alpha);
    u8 unk_4[0x8];
    u32 m_c;  // +0xc, 1 fn
    u8 unk_10[0x4];
    void * m_14;  // +0x14, 10 fn
    u8 unk_18[0x8];
    void * m_20;  // +0x20, 2 fn
    u8 unk_24[0x4];
    u32 m_28;  // +0x28, 1 fn
    u32 m_2c;  // +0x2c, 1 fn
    u32 m_30;  // +0x30, 1 fn
    f32 m_34;  // +0x34, 1 fn
    f32 m_38;  // +0x38, 1 fn
    f32 m_3c;  // +0x3c, 1 fn
    f32 m_40;  // +0x40, 1 fn
    f32 m_44;  // +0x44, 1 fn
    f32 m_48;  // +0x48, 5 fn
    f32 m_4c;  // +0x4c, 5 fn
    f32 m_50;  // +0x50, 1 fn
    f32 m_54;  // +0x54, 1 fn
    f32 m_58;  // +0x58, 1 fn
    u32 m_5c;  // +0x5c, 1 fn
    f32 m_60;  // +0x60, 1 fn
    f32 m_64;  // +0x64, 1 fn
    f32 m_68;  // +0x68, 1 fn
    u32 m_6c;  // +0x6c, 1 fn
    f32 m_70;  // +0x70, 1 fn
    f32 m_74;  // +0x74, 1 fn
    f32 m_78;  // +0x78, 1 fn
    u32 m_7c;  // +0x7c, 1 fn
    u8 unk_80[0x34];
    u8 m_b4;  // +0xb4, 3 fn
    u8 m_b5;  // +0xb5, 4 fn
    u8 m_b6;  // +0xb6, 1 fn
    u8 m_b7;  // +0xb7, 4 fn
    u32 m_b8;  // +0xb8, 1 fn
    u8 unk_BC[0x18];
    u32 m_d4;  // +0xd4, 1 fn
    u8 unk_D8[0x60];
    f32 m_138;  // +0x138, 2 fn
    f32 m_13c;  // +0x13c, 2 fn
    f32 m_140;  // +0x140, 2 fn
    f32 m_144;  // +0x144, 2 fn
    u8 unk_148[0x10];
    nw::lyt::TexCoordArray m_158;  // +0x158
    nw::lyt::WindowFrame * m_160;  // +0x160, the frame parts
    nw::lyt::Material *m_164;  // +0x164, the content material
    u8 m_168;  // +0x168, 6 fn
    u8 m_169;  // +0x169, 1 fn
};

// 32-bit layout: at least 0x16a bytes (highest member seen); allocation sites disagree or are absent
#endif
