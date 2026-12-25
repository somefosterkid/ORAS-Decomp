#include "types.h"
#include "DllColosseum/Unk_DllColosseum_vtable_00006998.h"
#include "proto/sub_DllColosseum_00000260.h"
#include "DllColosseum/sub_DllColosseum_00000268.h"
#include "proto/sub_DllColosseum_00000270.h"
#include "DllColosseum/sub_DllColosseum_00000300.h"
#include "DllColosseum/sub_DllColosseum_000030A0.h"

extern "C" void sub_DllColosseum_000002D0(void *p);
extern "C" void sub_DllColosseum_000002D8(Unk_DllColosseum_vtable_000069C4 *view, int a);
extern "C" void sub_DllColosseum_00000328(u64 *out);
extern "C" void sub_DllColosseum_00003038(Unk_DllColosseum_vtable_000069C4 *view, int a);

static inline void Set_2744(Unk_DllColosseum_vtable_000069C4 *v, const u32 *list) { bool r; if (list != 0) { r = true; } else { r = false; sub_DllColosseum_000002D0(v->m_10); } sub_DllColosseum_000002D8(v, r); }
//! DllColosseum:0x00002744 f_DllColosseum_00002744
bool Unk_DllColosseum_vtable_00006998::f_DllColosseum_00002744()
{
    if (m_c->m_1d != 1)
        return false;
    m_28->m_0 = 0;
    Unk_DllColosseum_vtable_000069C4 *v = m_8;  // needed for the match
    sub_DllColosseum_00000270(sub_DllColosseum_00000268(v), 2, 4, 0);
    sub_DllColosseum_00000270(sub_DllColosseum_00000268(v), 2, 0xe, 0);
    sub_DllColosseum_00000270(sub_DllColosseum_00000268(v), 2, 0x1f, 0);
    sub_DllColosseum_00000270(sub_DllColosseum_00000268(v), 2, 0x26, 0);
    sub_DllColosseum_00000270(sub_DllColosseum_00000268(v), 2, 0x10f, 0);
    sub_DllColosseum_000030A0(v, 6);
    sub_DllColosseum_00000300(sub_DllColosseum_00000268(v), 3, 1);
    sub_DllColosseum_00003038(v, 2);
    sub_DllColosseum_00000260(v, 3, 0, 0x1f);
    Set_2744(m_8, 0);
    {  // needed for the match
      u64 t;
      sub_DllColosseum_00000328(&t);
      m_90 = t;
    }
    m_2c = 0x14;
    return true;
}
