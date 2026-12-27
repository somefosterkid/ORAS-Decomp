//! 0x003F87A8 sub_main_003F87A8
#include "types.h"
#include "nw_ut_Flag_g6t897.h"
#include "main/Unk_main_003F88D8.h"
extern "C" void sub_main_0019C760(u8 *);
extern "C" void sub_main_003F88D8(Unk_main_003F88D8 *);
extern "C" void sub_main_003F9D74(Unk_main_003F88D8 *);
extern "C" void sub_main_003FA004(Unk_main_003F88D8 *);
extern "C" void sub_main_003FA3D4(Unk_main_003F88D8 *);
extern "C" void sub_main_003FA890(Unk_main_003F88D8 *);
using nw::ut::CheckFlag;
static inline void Held(Unk_main_003F88D8 *o) { u32 v = o->m_8b4->m_36b0; if (CheckFlag<u32>(v, 0x100)) sub_main_003FA3D4(o); }
extern "C" void sub_main_003F87A8(Unk_main_003F88D8 *o)
{
    o->m_a20 = 0;
    sub_main_003FA890(o);
    sub_main_003F9D74(o);
    u32 f = o->m_8;
    if (!CheckFlag<u32>(f, 0x200) && !CheckFlag<u32>(f, 8) && (CheckFlag<u32>(f, 0x10) || (!CheckFlag<u32>(f, 0x04000000) && (!CheckFlag<u32>(f, 0x1000) || CheckFlag<u32>(o->m_4, 0x800)) && (!CheckFlag<u32>(f, 0x800) || CheckFlag<u32>(o->m_4, 0x1000))))) {
        if (o->m_a14->vf4(o->m_8dc))
            o->m_a10->vf4(o->m_8c0);
    }
    if (CheckFlag<u32>(o->m_8, 0x200)) {
        o->m_a14->vf5(o->m_8dc);
        sub_main_0019C760(&o->m_8fc);
        o->m_a20 = 1;
    }
    sub_main_003FA004(o);
    Held(o);
    sub_main_003F88D8(o);
}
