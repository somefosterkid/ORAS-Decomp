//! 0x004912EC _ZN24Unk_main_vtable_005E16E0D1Ev
#include "types.h"
#include "Unk_main_vtable_005E16E0.h"
extern "C" void sub_main_0044FD40(u32, int, int);
extern "C" void sub_main_00450470(u32, int);
extern "C" void sub_main_0048F5A4(Unk_main_vtable_005E16E0 *);
extern "C" void sub_main_004907B0(Unk_main_vtable_005E16E0 *);
static __forceinline void StopOne(u32 h, int fade, u8 stream)
{
    if (stream) sub_main_00450470(h, fade);
    else sub_main_0044FD40(h, fade, -1);
}
static __forceinline void Stop(Unk_main_vtable_005E16E0 *p, int fade)
{
    if (p->m_f9) StopOne(p->m_64, fade, p->m_f8);
}

Unk_main_vtable_005E16E0::~Unk_main_vtable_005E16E0()
{
    if (m_fa) {
        if (m_64) {
            Stop(this, 0);
        }
        sub_main_0048F5A4(this);
        sub_main_004907B0(this);
        u8 *f = &m_fa;
        *f = 0;
    }
}
