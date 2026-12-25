//! DllKawaigariArrange:0x000051A8 sub_DllKawaigariArrange_000051A8
#include "types.h"
#include "DllKawaigariArrange/Unk_DllKawaigariArrange_struct_00000648.h"
#include "DllKawaigariArrange/Unk_DllKawaigariArrange_struct_00000648_34.h"
#include "DllKawaigariArrange/Unk_DllKawaigariArrange_struct_00000648_34_C.h"
#include "DllKawaigariArrange/Unk_DllKawaigariArrange_struct_00000648_34_C_2C.h"

static inline int WrapIndex(const Unk_DllKawaigariArrange_struct_00000648_34_C *a) { int i = a->m_40; int n = a->m_42; if (i < 0) i += n; else if (n <= i) i -= n; return i; }

extern "C" void sub_DllKawaigariArrange_000051A8(Unk_DllKawaigariArrange_struct_00000648 *param_1)
{
    Unk_DllKawaigariArrange_struct_00000648_34 *p = param_1->m_34;
    if (p->m_3b == 0) {
        p->m_3c = (char)WrapIndex(p->m_c);
        p->m_3f = (char)p->m_c->m_2c->m_0;
        return;
    }
    p->m_3d = (char)WrapIndex(p->m_c);
}
