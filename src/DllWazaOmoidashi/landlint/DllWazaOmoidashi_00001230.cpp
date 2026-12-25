//! DllWazaOmoidashi:0x00001230 sub_DllWazaOmoidashi_00001230
#include "types.h"
#include "DllWazaOmoidashi/Unk_DllWazaOmoidashi_struct_00000E60.h"
#include "DllWazaOmoidashi/sub_DllWazaOmoidashi_00000268.h"
#include "DllWazaOmoidashi/sub_DllWazaOmoidashi_00000270.h"
#include "DllWazaOmoidashi/sub_DllWazaOmoidashi_00000278.h"
#include "DllWazaOmoidashi/sub_DllWazaOmoidashi_00000280.h"
#include "DllWazaOmoidashi/sub_DllWazaOmoidashi_00003604.h"
#include "DllWazaOmoidashi/sub_DllWazaOmoidashi_00003704.h"
#include "DllWazaOmoidashi/sub_DllWazaOmoidashi_00003774.h"
#include "DllWazaOmoidashi/sub_DllWazaOmoidashi_000037F0.h"
#include "DllWazaOmoidashi/sub_DllWazaOmoidashi_00003894.h"

extern Unk_DllWazaOmoidashi_Table_00006000 data_DllWazaOmoidashi_00006000;

extern "C" s32 sub_DllWazaOmoidashi_00001230(Unk_DllWazaOmoidashi_struct_00000E60 *arg0, s32 *arg1) {
    switch (*arg1) {
    case 0: {
        FieldWorld *w;
        if (arg0->m_40->m_90 == 0) {
            w = sub_DllWazaOmoidashi_00000270(sub_DllWazaOmoidashi_00000268(arg0->m_40->m_7c));
        } else {
            w = sub_DllWazaOmoidashi_00000270(sub_DllWazaOmoidashi_00000268(arg0->m_40->m_84));
        }
        sub_DllWazaOmoidashi_00000278(w, 0, arg0->m_3c->m_4);
        sub_DllWazaOmoidashi_00003894(arg0->m_40, 0x1F, 0, 0);
        sub_DllWazaOmoidashi_000037F0(arg0->m_40, 1);
        *arg1 = 1;
    }
    case 1:
        if (sub_DllWazaOmoidashi_00003774(arg0->m_40) != 0) {
            *arg1 = 2;
        }
        break;
    case 2:
        sub_DllWazaOmoidashi_00003704(arg0->m_40);
        *arg1 = 3;
    case 3: {
        s32 r = sub_DllWazaOmoidashi_00003604(arg0->m_40);
        if (r == 0) {
            *arg1 = 4;
            break;
        }
        if (r != 1) {
            break;
        }
        arg0->m_44->m_34 = data_DllWazaOmoidashi_00006000.m_60;
        return 1;
    }
    case 4: {
        FieldWorld *w;
        FieldWorld *w2;
        if (arg0->m_40->m_90 == 0) {
            w = sub_DllWazaOmoidashi_00000270(sub_DllWazaOmoidashi_00000268(arg0->m_40->m_7c));
        } else {
            w = sub_DllWazaOmoidashi_00000270(sub_DllWazaOmoidashi_00000268(arg0->m_40->m_84));
        }
        sub_DllWazaOmoidashi_00000278(w, 0, arg0->m_3c->m_4);
        if (arg0->m_40->m_90 == 0) {
            w2 = sub_DllWazaOmoidashi_00000270(sub_DllWazaOmoidashi_00000268(arg0->m_40->m_7c));
        } else {
            w2 = sub_DllWazaOmoidashi_00000270(sub_DllWazaOmoidashi_00000268(arg0->m_40->m_84));
        }
        sub_DllWazaOmoidashi_00000280(w2, 1, arg0->m_3c->m_12);
        sub_DllWazaOmoidashi_00003894(arg0->m_40, 0x24, 1, 0);
        sub_DllWazaOmoidashi_000037F0(arg0->m_40, 1);
        *arg1 = 5;
    }
    case 5:
        if (sub_DllWazaOmoidashi_00003774(arg0->m_40) == 0) {
            break;
        }
        sub_DllWazaOmoidashi_000037F0(arg0->m_40, 0);
        arg0->m_3c->m_10 = 1;
        return 1;
    default:
        sub_DllWazaOmoidashi_00000238(0, 0, 0);
        break;
    }
    return 0;
}
