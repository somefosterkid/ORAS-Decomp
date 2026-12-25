// typeinfer: was generated; edited by hand since, no longer regenerated (new fields only go into its pads)
#ifndef INCLUDE_UNK_MAIN_VTABLE_005DC048_H
#define INCLUDE_UNK_MAIN_VTABLE_005DC048_H

#include "types.h"
#include "nw/lyt/Pane.h"
struct Unk_main_vtable_005DC048_104;
namespace nw { namespace lyt { class DrawInfo; } }

// what the text box holds at +0x100: polymorphic (slot 0), a flags byte at +0x4D (name guessed)
struct Unk_main_vtable_005DC048_Poly {
    virtual void vf0();
    u8 unk_4[0xc];
    u32 m_10[2];
    u8 unk_18[0x35];
    u8 m_4d;
};

// module code.bin; vtable of 35 slots
// RTTI: nw::lyt::TextBox
//   base nw::lyt::Pane at +0x0
class Unk_main_vtable_005DC048 : public nw::lyt::Pane {
public:
    virtual ~Unk_main_vtable_005DC048();  // slots 0,1
    virtual void Slot6C();
    virtual void Slot70();
    virtual void Slot74();
    virtual void Slot78(nw::lyt::DrawInfo *drawInfo);  // +0x78
    virtual void Slot7C(void *a1, u32 a2);             // +0x7C
    u8 unk_D0[4];
    u16 *m_d4;  // +0xd4, 5 fn
    u32 m_d8;  // +0xd8, 1 fn
    u32 m_dc;  // +0xdc, 1 fn
    void *m_e0;  // +0xe0, 2 fn  // fieldinfer: was u32, 6 fn (asm)
    f32 m_e4;  // +0xe4, 3 fn
    f32 m_e8;  // +0xe8, 3 fn
    f32 m_ec;  // +0xec, 2 fn
    f32 m_f0;  // +0xf0, 2 fn
    u32 m_f4;  // +0xf4, 2 fn
    u16 m_f8;  // +0xf8, 4 fn
    u16 m_fa;  // +0xfa, 5 fn
    u8 m_fc;  // +0xfc, 3 fn
    u8 m_fd;  // +0xfd, 2 fn
    u8 m_fe;  // +0xfe, 1 fn
    u8 unk_FF[0x1];
    Unk_main_vtable_005DC048_Poly *m_100;  // +0x100, 6 fn, slots called 0x0
    Unk_main_vtable_005DC048_104 *m_104;  // +0x104, 5 fn
};

// 32-bit layout: at least 0x108 bytes (highest member seen); allocation sites disagree or are absent
#endif
