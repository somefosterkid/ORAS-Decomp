#include "types.h"
#include "DllHologramMail/MailPage.h"

extern "C" void sub_DllHologramMail_00000210(void *res, u32 a, u32 id, u32 v);

//! DllHologramMail:0x000062A4 sub_DllHologramMail_000062A4
extern "C" void sub_DllHologramMail_000062A4(MailPage *p, u32 v)
{
    MailPageRes *r = p->m_unk88;
    sub_DllHologramMail_00000210(r->m_unk5c, 0, 0x72, v);
    sub_DllHologramMail_00000210(r->m_unk5c, 0, 0x78, v);
    sub_DllHologramMail_00000210(r->m_unk5c, 0, 0x7a, v);
    sub_DllHologramMail_00000210(r->m_unk5c, 0, 0x7d, v);
    r->m_unkcd = (u8)v;
}
