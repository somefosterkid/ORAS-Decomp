//! DllHologramMail:0x000069E4 sub_DllHologramMail_000069E4
#include "types.h"
#include "DllHologramMail/Unk_DllHologramMail_000069E4.h"

extern "C" void sub_DllHologramMail_00000210(void *res, u32 a, u32 id, u32 v);
extern "C" s32 sub_DllHologramMail_000008F0(Unk_DllHologramMail_000069E4 *, s32);
extern "C" s32 sub_DllHologramMail_000008F8(void *, s32);
extern "C" void sub_DllHologramMail_00000940(void *, s32, u8, bool);

static __forceinline void SetButtons(Unk_DllHologramMail_000069E4 *p, u8 v)
{
    sub_DllHologramMail_00000210(p->m_5c, 0, 0x2D, v);
    sub_DllHologramMail_00000210(p->m_5c, 0, 0x33, v);
}
static __forceinline void SetPage(Unk_DllHologramMail_000069E4 *const &p, s32 page, u8 first)
{
    bool has = page != 0;
    p->m_ce = first;
    p->m_cc = has;
    sub_DllHologramMail_00000940(p->m_5c, page, p->m_ce, has);
}
static __forceinline void SetArrows(Unk_DllHologramMail_000069E4 *p, s32 v)
{
    sub_DllHologramMail_00000210(p->m_5c, 0, 0x72, v);
    sub_DllHologramMail_00000210(p->m_5c, 0, 0x78, v);
    sub_DllHologramMail_00000210(p->m_5c, 0, 0x7A, v);
    sub_DllHologramMail_00000210(p->m_5c, 0, 0x7D, v);
    p->m_cd = v;
}

extern "C" void sub_DllHologramMail_000069E4(Unk_DllHologramMail_000069E4 *p, s32 arg1, s32 arg2)
{
    s32 arg2_l = arg2;
    SetButtons(p, 0);
    SetArrows(p, 1);
    SetPage(p, arg2_l, 0);
    sub_DllHologramMail_000008F8(p->m_5c, sub_DllHologramMail_000008F0(p, arg1));
    SetArrows(p, 1);
}
