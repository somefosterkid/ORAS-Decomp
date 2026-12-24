// typeinfer: was generated; edited by hand since, no longer regenerated (new fields only go into its pads)
#ifndef INCLUDE_UNK_DLLFIELD_VTABLE_00107254_H
#define INCLUDE_UNK_DLLFIELD_VTABLE_00107254_H

#include "types.h"
#include "DllField/Unk_DllField_vtable_0010A848.h"
#include "DllField/Unk_DllField_CCameraGameTargetInterface.h"


// What DllField:0x0008A7D8 takes its grid position from (the fields it reads; the rest unknown).
struct Unk_DllField_GridSrc_6F8 {
    u8 m_0;
    u8 unk_1[7];
    u16 m_8;
    u8 unk_A[2];
    f32 m_c;
    f32 m_10;
    f32 m_14;
    f32 m_18;
    u8 unk_1C[0x1c];
};

// module DllField; vtable of 11 slots
// RTTI: field::PlayerGrid
//   base field::FieldUnit at +0x0 (Unk_DllField_vtable_0010A848)
//   base (long name, see classgraph.json) at +0x698
// secondary vptr at +0x4 (vtable DllField:00107270, 1 slots)
class Unk_DllField_vtable_00107254 : public Unk_DllField_vtable_0010A848, public Unk_DllField_CCameraGameTargetInterface {
public:
    virtual s32 vf0(u32 command);  // slot 0: whether the unit takes this stick command (0x00029530)
    virtual void vf1();  // slot 1
    virtual void vf2();  // slot 2 (overrides the base)
    virtual void vf3(u32 a1, u32 a2);  // slot 3 (overrides the base)
    virtual void vf4(u32 a1, u32 a2);  // slot 4 (overrides the base)
    virtual void vf6();  // slot 6 (overrides the base)
    virtual void vf7();  // slot 7
    virtual void vf8();  // slot 8
    virtual void vf9();  // slot 9
    virtual void vf10();  // slot 10
    void * m_69c;  // +0x69c, 2 fn
    void * m_6a0;  // +0x6a0, 2 fn
    void * m_6a4;  // +0x6a4, 3 fn
    u8 unk_6A8[0x4];
    u32 m_6ac;  // +0x6ac, 1 fn
    f32 m_6b0;  // +0x6b0, 1 fn
    f32 m_6b4;  // +0x6b4, 1 fn
    u32 m_6b8;  // +0x6b8, 2 fn
    u8 m_6bc;  // +0x6bc, 2 fn
    u8 m_6bd;  // +0x6bd, 2 fn
    u8 m_6be;  // +0x6be, 1 fn
    u8 m_6bf;  // +0x6bf, 2 fn
    u8 unk_6C0[0x38];
    Unk_DllField_GridSrc_6F8 m_6f8;  // +0x6f8, read by DllField:0x0008A7D8
    u32 m_730;  // +0x730, 1 fn
    u8 m_734;  // +0x734, 1 fn
    u8 unk_735[0x3];
    u32 m_738;  // +0x738, 1 fn
    u32 m_73c;  // +0x73c, 1 fn
    u8 m_740;  // +0x740, 1 fn
    u8 unk_741[0x7];
    f32 m_748;  // +0x748, 1 fn
    f32 m_74c;  // +0x74c, 1 fn
    u32 m_750;  // +0x750, 1 fn
    u32 m_754;  // +0x754, 1 fn
    u32 m_758;  // +0x758, 1 fn
    f32 m_75c;  // +0x75c, 1 fn
    f32 m_760;  // +0x760, 1 fn
    u32 m_764;  // +0x764, 1 fn
    u32 m_768;  // +0x768, 1 fn
    f32 m_76c;  // +0x76c, 1 fn
    f32 m_770;  // +0x770, 1 fn
    u32 m_774;  // +0x774, 1 fn
    u32 m_778;  // +0x778, 1 fn
    u8 m_77c;  // +0x77c, 1 fn
    u8 unk_77D[0x7];
    f32 m_784;  // +0x784, 1 fn
    f32 m_788;  // +0x788, 1 fn
    u32 m_78c;  // +0x78c, 1 fn
    u32 m_790;  // +0x790, 1 fn
    u32 m_794;  // +0x794, 1 fn
    f32 m_798;  // +0x798, 1 fn
    f32 m_79c;  // +0x79c, 1 fn
    u32 m_7a0;  // +0x7a0, 1 fn
    u32 m_7a4;  // +0x7a4, 1 fn
    f32 m_7a8;  // +0x7a8, 1 fn
    f32 m_7ac;  // +0x7ac, 1 fn
    u32 m_7b0;  // +0x7b0, 1 fn
    u32 m_7b4;  // +0x7b4, 1 fn
    u32 m_7b8;  // +0x7b8, 1 fn
    u8 unk_7BC[0x5];
    s8 m_7c1;  // +0x7c1, 3 fn
    u8 m_7c2;  // +0x7c2, 2 fn
    u8 m_7c3;  // +0x7c3, 2 fn
    u32 m_7c4;  // +0x7c4, 2 fn
    u32 m_7c8;  // +0x7c8, 2 fn
    u32 m_7cc;  // +0x7cc, 2 fn
    u8 m_7d0;  // +0x7d0, 2 fn
    u8 m_7d1;  // +0x7d1, 2 fn
    u8 unk_7D2[0x2];
    u32 m_7d4;  // +0x7d4, 1 fn
    u8 m_7d8;  // +0x7d8, 1 fn
    u8 m_7d9;  // +0x7d9, 1 fn
    u8 unk_7DA[0x2];
    u32 m_7dc;  // +0x7dc, 1 fn
    u8 m_7e0;  // +0x7e0, 1 fn
    u8 unk_7E1[0x3];
    u32 m_7e4;  // +0x7e4, 1 fn
    u8 unk_7E8[0x1];
    u8 m_7e9;  // +0x7e9, 1 fn
    u8 m_7ea;  // +0x7ea, 2 fn
};

// 32-bit layout: at least 0x7eb bytes (highest member seen); allocation sites disagree or are absent
#endif
