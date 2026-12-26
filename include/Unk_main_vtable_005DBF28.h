// typeinfer: was generated; edited by hand since, no longer regenerated
#ifndef INCLUDE_UNK_MAIN_VTABLE_005DBF28_H
#define INCLUDE_UNK_MAIN_VTABLE_005DBF28_H

#include "types.h"
#include "nw/lyt/Material.h"
#include "nw/lyt/Pane.h"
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

// module code.bin; vtable of 35 slots
// RTTI: nw::lyt::Window
//   base nw::lyt::Pane at +0x0 (Unk_main_vtable_005DBE20)
class Unk_main_vtable_005DBF28 : public nw::lyt::Pane {
public:
    virtual ~Unk_main_vtable_005DBF28();  // slots 0,1
    // slots 2 to 26 are nw::lyt::Pane's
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
    u8 unk_D0[0x4];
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
