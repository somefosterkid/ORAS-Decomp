//! DllWazaOmoidashi:0x0000145C sub_DllWazaOmoidashi_0000145C
#include "types.h"
#include "DllWazaOmoidashi/Unk_DllWazaOmoidashi_struct_00000E60.h"
#include "DllWazaOmoidashi/sub_DllWazaOmoidashi_00000268.h"
#include "DllWazaOmoidashi/sub_DllWazaOmoidashi_00000270.h"
#include "DllWazaOmoidashi/sub_DllWazaOmoidashi_00000278.h"
#include "DllWazaOmoidashi/sub_DllWazaOmoidashi_000034D0.h"
#include "DllWazaOmoidashi/sub_DllWazaOmoidashi_00003604.h"
#include "DllWazaOmoidashi/sub_DllWazaOmoidashi_00003704.h"
#include "DllWazaOmoidashi/sub_DllWazaOmoidashi_00003774.h"
#include "DllWazaOmoidashi/sub_DllWazaOmoidashi_000037F0.h"
#include "DllWazaOmoidashi/sub_DllWazaOmoidashi_00003894.h"

extern Unk_DllWazaOmoidashi_Table_00006000 data_DllWazaOmoidashi_00006000;

extern "C" s32 sub_DllWazaOmoidashi_0000145C(Unk_DllWazaOmoidashi_struct_00000E60 *object, s32 *ptr) {
    switch (*ptr) {
    case 0: {
        sub_DllWazaOmoidashi_000034D0(object->m_40, 1);
        FieldWorld *w;
        if (object->m_40->m_90 == 0) {
            w = sub_DllWazaOmoidashi_00000270(sub_DllWazaOmoidashi_00000268(object->m_40->m_7c));
        } else {
            w = sub_DllWazaOmoidashi_00000270(sub_DllWazaOmoidashi_00000268(object->m_40->m_84));
        }
        sub_DllWazaOmoidashi_00000278(w, 0, object->m_3c->m_4);
        sub_DllWazaOmoidashi_00003894(object->m_40, 0x1F, 0, 0);
        sub_DllWazaOmoidashi_000037F0(object->m_40, 1);
        *ptr = 1;
    }
    case 1:
        if (sub_DllWazaOmoidashi_00003774(object->m_40) != 0) {
            *ptr = 2;
        }
        break;
    case 2:
        sub_DllWazaOmoidashi_00003704(object->m_40);
        *ptr = 3;
    case 3: {
        s32 r = sub_DllWazaOmoidashi_00003604(object->m_40);
        if (r == 0) {
            object->m_3c->m_10 = 1;
            sub_DllWazaOmoidashi_000037F0(object->m_40, 0);
            return 1;
        }
        if (r != 1) {
            break;
        }
        sub_DllWazaOmoidashi_000037F0(object->m_40, 0);
        sub_DllWazaOmoidashi_000034D0(object->m_40, 0);
        object->m_44->m_34 = data_DllWazaOmoidashi_00006000.m_30;
        return 1;
    }
    default:
        sub_DllWazaOmoidashi_00000238(0, 0, 0);
        break;
    }
    return 0;
}
