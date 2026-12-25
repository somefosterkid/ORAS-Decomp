//! DllWazaOmoidashi:0x000043A4 sub_DllWazaOmoidashi_000043A4
#include "types.h"
#include "DllWazaOmoidashi/Unk_DllWazaOmoidashi_struct_00002A70.h"
#include "DllWazaOmoidashi/sub_DllWazaOmoidashi_00000180.h"
#include "DllWazaOmoidashi/sub_DllWazaOmoidashi_00000328.h"
#include "DllWazaOmoidashi/sub_DllWazaOmoidashi_00000330.h"
#include "DllWazaOmoidashi/sub_DllWazaOmoidashi_00000340.h"
#include "DllWazaOmoidashi/sub_DllWazaOmoidashi_00000348.h"
#include "DllWazaOmoidashi/sub_DllWazaOmoidashi_00000350.h"
#include "DllWazaOmoidashi/sub_DllWazaOmoidashi_00000358.h"
#include "DllWazaOmoidashi/sub_DllWazaOmoidashi_00002A9C.h"
#include "proto/sub_DllWazaOmoidashi_00000338.h"

extern "C" void sub_DllWazaOmoidashi_000043A4(Unk_DllWazaOmoidashi_struct_00002A70 *self) {
    s32 value;
    s32 value2;
    u32 index;
    value = sub_DllWazaOmoidashi_00000180(self);
    if (value != 0) {
        value = sub_DllWazaOmoidashi_00000328(self->m_94);
        sub_DllWazaOmoidashi_00000330(self->m_98, self->m_94);
        value2 = sub_DllWazaOmoidashi_00000338(self->m_94);
        if (value2 == 2) {
            self->m_ad = 1;
        }
        switch (value) {
        case 0: {
            sub_DllWazaOmoidashi_00000340(self->m_90, 1, 1);
            sub_DllWazaOmoidashi_00000348(self->m_90, 0x21, 1);
            sub_DllWazaOmoidashi_00000348(self->m_90, 0x23, 1);
            return;
        }
        break;
        case 5:
        case 6: {
            sub_DllWazaOmoidashi_00000340(self->m_90, 1, 0);
            sub_DllWazaOmoidashi_00000348(self->m_90, 0x21, 0);
            sub_DllWazaOmoidashi_00000348(self->m_90, 0x23, 0);
        }
        break;
        }
        if ((value == 7) && (self->m_8c != 0)) {
            index = sub_DllWazaOmoidashi_00000350(self->m_94);
            index = sub_DllWazaOmoidashi_00000358(self->m_88, index);
            sub_DllWazaOmoidashi_00002A9C(self, index);
            Unk_DllWazaOmoidashi_Listener *listener = self->m_8c;
            index = sub_DllWazaOmoidashi_00000350(self->m_94);
            index = sub_DllWazaOmoidashi_00000358(self->m_88, index);
            u32 value3 = index;  // needed for the match
            listener->Notify(value3);
            return;
        }
    }
}
