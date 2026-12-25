//@flags: fpregO2
//! DllKawaigariArrange:0x000025AC sub_DllKawaigariArrange_000025AC
#include "types.h"
#include "DllKawaigariArrange/Unk_DllKawaigariArrange_struct_00000648.h"
#include "DllKawaigariArrange/Unk_DllKawaigariArrange_struct_00000648_34.h"
#include "DllKawaigariArrange/Unk_DllKawaigariArrange_struct_00000648_34_C.h"
#include "DllKawaigariArrange/sub_DllKawaigariArrange_00000248.h"

static inline u32 Last(Unk_DllKawaigariArrange_struct_00000648 *p, u32 n, u32 i) { const int kF = 0xf; if (n == 0) return 0; if (n - 1 <= i) { u32 r = sub_DllKawaigariArrange_00000248(p->m_14) % kF; if (r == 0) return kF; return r; } return kF; }
static inline int Wrap(const Unk_DllKawaigariArrange_struct_00000648_34_C *a) { int i = a->m_40; int n = a->m_42; if (i < 0) i += n; else if (n <= i) i -= n; return i; }

extern "C" bool sub_DllKawaigariArrange_000025AC(Unk_DllKawaigariArrange_struct_00000648 *param_1)
{
    u32 uVar1;
    u32 uVar3;
    Unk_DllKawaigariArrange_struct_00000648_34 *pvVar4;
    u32 uVar5;
    pvVar4 = param_1->m_34;
    uVar5 = Wrap(pvVar4->m_c);
    Unk_DllKawaigariArrange_struct_00000648 *param_1_in = param_1;
    uVar1 = sub_DllKawaigariArrange_00000248(param_1_in->m_14);
    uVar3 = uVar1 / 0xf;
    if (uVar1 % 0xf != 0) {
        uVar3 = uVar3 + 1;
    }
    return Last(param_1_in, uVar3, uVar5) > pvVar4->m_31;
}
