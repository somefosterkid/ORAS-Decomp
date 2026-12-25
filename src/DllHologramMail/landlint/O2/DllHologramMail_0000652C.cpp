//@flags: O2
//! DllHologramMail:0x0000652C sub_DllHologramMail_0000652C
#include "types.h"
#include "Vec3.h"
#include "DllHologramMail/Unk_DllHologramMail_Sheet652C.h"
extern "C" bool sub_DllHologramMail_000008A0(void *);
extern "C" Vec3Copy sub_DllHologramMail_00000860(void *, int, int);
extern "C" void sub_DllHologramMail_00000930(void *, Vec3Copy);
extern "C" void sub_DllHologramMail_0000652C(Unk_DllHologramMail_Owner652C *self, s8 on)
{
    Unk_DllHologramMail_Page652C *page = self->m_88;
    page->m_CE = on;
    if (on != 0 && page->m_B8 != 0 && !sub_DllHologramMail_000008A0(page->m_B8)) {
        Vec3Copy pos = sub_DllHologramMail_00000860(page->m_5C, 0, 0x7c);
        sub_DllHologramMail_00000930(page->m_B8, pos);
    }
}
