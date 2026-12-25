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
    s32 value;
    s32 value2;
    u32 index;
    value = sub_DllWazaOmoidashi_00000180(self);
    if (value != 0) {
        value = sub_DllWazaOmoidashi_00000328(self->m_74.m_98);
        sub_DllWazaOmoidashi_00000330(self->m_74.m_9c, self->m_74.m_98);
        value2 = sub_DllWazaOmoidashi_00000338(self->m_74.m_98);
        if (value2 == 2) {
            self->m_74.m_b1 = 1;
        }
        switch (value) {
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
        if ((value == 7) && (self->m_74.m_8c != 0)) {
            index = sub_DllWazaOmoidashi_00000350(self->m_74.m_98);
            index = sub_DllWazaOmoidashi_00000358(self->m_74.m_88, index);
            sub_DllWazaOmoidashi_00002D00(self, index);
            Unk_DllWazaOmoidashi_Listener *listener = self->m_74.m_8c;
            index = sub_DllWazaOmoidashi_00000350(self->m_74.m_98);
            index = sub_DllWazaOmoidashi_00000358(self->m_74.m_88, index);
            u32 value3 = index;  // needed for the match
            listener->Notify(value3);
            return;
        }
    }
}
