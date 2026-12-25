//@flags: fpreg
//! DllWazaOmoidashi:0x000015C8 sub_DllWazaOmoidashi_000015C8
#include "types.h"
#include "DllWazaOmoidashi/Unk_DllWazaOmoidashi_struct_00000E60.h"
#include "DllWazaOmoidashi/sub_DllWazaOmoidashi_00000268.h"
#include "DllWazaOmoidashi/sub_DllWazaOmoidashi_00000270.h"
#include "DllWazaOmoidashi/sub_DllWazaOmoidashi_00000278.h"
#include "DllWazaOmoidashi/sub_DllWazaOmoidashi_00000280.h"
#include "DllWazaOmoidashi/sub_DllWazaOmoidashi_00000288.h"
#include "DllWazaOmoidashi/sub_DllWazaOmoidashi_00000290.h"
#include "DllWazaOmoidashi/sub_DllWazaOmoidashi_00000298.h"
#include "DllWazaOmoidashi/sub_DllWazaOmoidashi_000002A0.h"
#include "DllWazaOmoidashi/sub_DllWazaOmoidashi_000002A8.h"
#include "DllWazaOmoidashi/sub_DllWazaOmoidashi_000034D0.h"
#include "DllWazaOmoidashi/sub_DllWazaOmoidashi_00003604.h"
#include "DllWazaOmoidashi/sub_DllWazaOmoidashi_00003704.h"
#include "DllWazaOmoidashi/sub_DllWazaOmoidashi_00003774.h"
#include "DllWazaOmoidashi/sub_DllWazaOmoidashi_000037F0.h"
#include "DllWazaOmoidashi/sub_DllWazaOmoidashi_00003894.h"

extern Unk_DllWazaOmoidashi_Table_00006000 data_DllWazaOmoidashi_00006000;

extern "C" s32 sub_DllWazaOmoidashi_000015C8(Unk_DllWazaOmoidashi_struct_00000E60 *object, s32 *ptr) {
    switch (*ptr) {
    case 0: {
        sub_DllWazaOmoidashi_000034D0(object->m_40, 1);
        FieldWorld *w;
        if (object->m_40->m_90 == 0) {
            w = sub_DllWazaOmoidashi_00000270(sub_DllWazaOmoidashi_00000268(object->m_40->m_7c));
        } else {
            w = sub_DllWazaOmoidashi_00000270(sub_DllWazaOmoidashi_00000268(object->m_40->m_84));
        }
        sub_DllWazaOmoidashi_00000280(w, 0, object->m_3c->m_12);
        sub_DllWazaOmoidashi_00003894(object->m_40, 0x1C, 0, 0);
        sub_DllWazaOmoidashi_000037F0(object->m_40, 1);
        *ptr = 1;
        break;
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
            *ptr = 4;
            break;
        }
        if (r != 1) {
            break;
        }
        sub_DllWazaOmoidashi_000034D0(object->m_40, 0);
        sub_DllWazaOmoidashi_000037F0(object->m_40, 0);
        object->m_44->m_34 = data_DllWazaOmoidashi_00006000.m_30;
        return 1;
    }
    case 4:
        if (sub_DllWazaOmoidashi_00000288(object->m_3c->m_4) == 4) {
        object->m_44->m_34 = data_DllWazaOmoidashi_00006000.m_60;
            return 1;
        }
        *ptr = 5;
        break;
    case 5: {
        FieldWorld *w;
        FieldWorld *w2;
        if (object->m_40->m_90 == 0) {
            w = sub_DllWazaOmoidashi_00000270(sub_DllWazaOmoidashi_00000268(object->m_40->m_7c));
        } else {
            w = sub_DllWazaOmoidashi_00000270(sub_DllWazaOmoidashi_00000268(object->m_40->m_84));
        }
        sub_DllWazaOmoidashi_00000278(w, 0, object->m_3c->m_4);
        if (object->m_40->m_90 == 0) {
            w2 = sub_DllWazaOmoidashi_00000270(sub_DllWazaOmoidashi_00000268(object->m_40->m_7c));
        } else {
            w2 = sub_DllWazaOmoidashi_00000270(sub_DllWazaOmoidashi_00000268(object->m_40->m_84));
        }
        sub_DllWazaOmoidashi_00000280(w2, 1, object->m_3c->m_12);
        sub_DllWazaOmoidashi_00003894(object->m_40, 0x20, 1, 0);
        sub_DllWazaOmoidashi_00000290(object->m_3c->m_4, object->m_3c->m_12);
        Unk_main_vtable_005DE8D4 *mon = object->m_3c->m_4;
        u16 waza = object->m_3c->m_12;
        sub_DllWazaOmoidashi_000002A0(0x20A, sub_DllWazaOmoidashi_00000298(mon), waza, 0);
        sub_DllWazaOmoidashi_000002A8(0x31, waza, mon, 0, 0, 0);
        *ptr = 6;
        break;
    }
    case 6:
        if (sub_DllWazaOmoidashi_00003774(object->m_40) != 0) {
            object->m_3c->m_10 = 2;
            return 1;
        }
        break;
    default:
        sub_DllWazaOmoidashi_00000238(0, 0, 0);
        break;
    }
    return 0;
}
