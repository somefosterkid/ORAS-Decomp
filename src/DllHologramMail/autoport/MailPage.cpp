#include "types.h"
#include "proto/sub_DllHologramMail_00000210.h"
#include "DllHologramMail/MailPage.h"


//! DllHologramMail:0x000062A4 sub_DllHologramMail_000062A4
extern "C" void sub_DllHologramMail_000062A4(MailPage *p, u32 v)
{
    MailPageRes *r = p->m_88;
    sub_DllHologramMail_00000210(r->m_5c, 0, 0x72, v);
    sub_DllHologramMail_00000210(r->m_5c, 0, 0x78, v);
    sub_DllHologramMail_00000210(r->m_5c, 0, 0x7a, v);
    sub_DllHologramMail_00000210(r->m_5c, 0, 0x7d, v);
    r->m_cd = (u8)v;
}
