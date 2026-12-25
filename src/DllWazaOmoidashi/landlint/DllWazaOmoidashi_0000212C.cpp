//! DllWazaOmoidashi:0x0000212C sub_DllWazaOmoidashi_0000212C
#include "types.h"
#include "DllWazaOmoidashi/Unk_DllWazaOmoidashi_vtable_00006B14.h"
#include "DllWazaOmoidashi/sub_DllWazaOmoidashi_00000180.h"
#include "DllWazaOmoidashi/sub_DllWazaOmoidashi_00000328.h"
#include "DllWazaOmoidashi/sub_DllWazaOmoidashi_00000330.h"
#include "DllWazaOmoidashi/sub_DllWazaOmoidashi_00000340.h"
#include "DllWazaOmoidashi/sub_DllWazaOmoidashi_00000348.h"
#include "DllWazaOmoidashi/sub_DllWazaOmoidashi_00000350.h"
#include "DllWazaOmoidashi/sub_DllWazaOmoidashi_00000358.h"
#include "DllWazaOmoidashi/sub_DllWazaOmoidashi_00002D00.h"
#include "proto/sub_DllWazaOmoidashi_00000338.h"

extern "C" void sub_DllWazaOmoidashi_0000212C(Unk_DllWazaOmoidashi_vtable_00006B14 *self) {
    s32 iVar1;
    s32 iVar2;
    u32 uVar3;
    iVar1 = sub_DllWazaOmoidashi_00000180(self);
    if (iVar1 != 0) {
        iVar1 = sub_DllWazaOmoidashi_00000328(self->m_74.m_98);
        sub_DllWazaOmoidashi_00000330(self->m_74.m_9c, self->m_74.m_98);
        iVar2 = sub_DllWazaOmoidashi_00000338(self->m_74.m_98);
        if (iVar2 == 2) {
            self->m_74.m_b1 = 1;
        }
        switch (iVar1) {
        case 0: {
            sub_DllWazaOmoidashi_00000340(self->m_74.m_94, 1, 1);
            sub_DllWazaOmoidashi_00000348(self->m_74.m_94, 0x21, 1);
            sub_DllWazaOmoidashi_00000348(self->m_74.m_94, 0x22, 1);
            return;
        }
        break;
        case 5:
        case 6: {
            sub_DllWazaOmoidashi_00000340(self->m_74.m_94, 1, 0);
            sub_DllWazaOmoidashi_00000348(self->m_74.m_94, 0x21, 0);
            sub_DllWazaOmoidashi_00000348(self->m_74.m_94, 0x22, 0);
        }
        break;
        }
        if ((iVar1 == 7) && (self->m_74.m_8c != 0)) {
            uVar3 = sub_DllWazaOmoidashi_00000350(self->m_74.m_98);
            uVar3 = sub_DllWazaOmoidashi_00000358(self->m_74.m_88, uVar3);
            sub_DllWazaOmoidashi_00002D00(self, uVar3);
            Unk_DllWazaOmoidashi_Listener *piVar4 = self->m_74.m_8c;
            uVar3 = sub_DllWazaOmoidashi_00000350(self->m_74.m_98);
            uVar3 = sub_DllWazaOmoidashi_00000358(self->m_74.m_88, uVar3);
            u32 uVar3_t51 = uVar3;
            piVar4->Notify(uVar3_t51);
            return;
        }
    }
}
