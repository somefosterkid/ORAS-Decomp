#ifndef INCLUDE_MAIN_UNK_ANIMCURVES_00337C00_H
#define INCLUDE_MAIN_UNK_ANIMCURVES_00337C00_H
#include "nw_gfx_Model_g6t888.h"
// Animation resource walked by code.bin 0x00337C00 and 0x00337CA0; names are ours.

struct Unk_AnimMemberRes_00337C00 {
    u32 m_00;
    s32 m_nameOffset;
    u32 m_type;            // +0x8: 7 = curves
};

struct Unk_AnimRes_00337C00 {
    u8 m_00[0x18];
    s32 m_count;           // +0x18
    s32 m_dicOffset;       // +0x1c: self-relative
    nw::gfx::ResDicData *Dic() { return nw::gfx::ResOffsetOr<nw::gfx::ResDicData>(&m_dicOffset, 0); }
    Unk_AnimMemberRes_00337C00 *Member(s32 i)
    {
        nw::gfx::ResDicData *dic = Dic();
        return dic != 0 ? dic->ValuePtr<Unk_AnimMemberRes_00337C00>(i) : 0;
    }
};

// handles of the two resources, one word each
struct Unk_AnimMember_00337C00 {
    Unk_AnimMemberRes_00337C00 *m_res;
    explicit Unk_AnimMember_00337C00(Unk_AnimMemberRes_00337C00 *res) : m_res(res) {}
};

struct Unk_Anim_00337C00 {
    Unk_AnimRes_00337C00 *m_res;
};
#endif
