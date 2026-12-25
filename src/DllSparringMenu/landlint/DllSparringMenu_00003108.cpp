//@flags: fpregO2
//! DllSparringMenu:0x00003108 sub_DllSparringMenu_00003108
#include "types.h"
#include "Unk_DllSparringMenu_vtable_00006ACC.h"
#include "Unk_DllSparringMenu_vtable_00006ACC_28.h"
#include "DllSparringMenu/sub_DllSparringMenu_00000190.h"
#include "DllSparringMenu/sub_DllSparringMenu_00000198.h"
#include "DllSparringMenu/sub_DllSparringMenu_00000318.h"
#include "DllSparringMenu/sub_DllSparringMenu_00000320.h"

static inline void SparringPair(Unk_DllSparringMenu_vtable_00006ACC_28_0 *iVar2, int a, int b) {
    sub_DllSparringMenu_00000190(iVar2->m_4, a, b, 0);
    sub_DllSparringMenu_00000198(iVar2->m_4, a, b, 1, 1);
}

extern "C" void sub_DllSparringMenu_00003108(Unk_DllSparringMenu_vtable_00006ACC *param_1, u32 param_2, u32 param_3, u32 param_4) {
    Unk_DllSparringMenu_vtable_00006ACC_28_0 *iVar2;
    iVar2 = param_1->m_28->m_0;
    if (0 != param_2) {
        SparringPair(iVar2, 1, 5);
        iVar2 = param_1->m_28->m_0;
        SparringPair(iVar2, 3, 6);
        iVar2 = param_1->m_28->m_0;
        SparringPair(iVar2, 4, 1);
    } else {
        iVar2 = param_1->m_28->m_0;
        SparringPair(iVar2, 1, 4);
        iVar2 = param_1->m_28->m_0;
        SparringPair(iVar2, 3, 5);
        iVar2 = param_1->m_28->m_0;
        SparringPair(iVar2, 4, 0);
    }
    sub_DllSparringMenu_00000318(param_1->m_28->m_0->m_c, param_2 ^ 1);
    sub_DllSparringMenu_00000320(param_1->m_28->m_4->m_18, param_2 ^ 1);
}
