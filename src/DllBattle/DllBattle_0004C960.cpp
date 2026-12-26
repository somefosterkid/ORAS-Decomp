//! DllBattle:0x0004C960 sub_DllBattle_0004C960
#include "types.h"
#include "DllBattle/Unk_DllBattle_vtable_000E5A48.h"
#include "DllBattle/sub_DllBattle_000004E8.h"
#include "DllBattle/sub_DllBattle_000004E0.h"
#include "DllBattle/sub_DllBattle_00000500.h"
#include "proto/sub_0011DA70.h"
#include "DllBattle/BtlLeafMisc.h"
#include "DllBattle/sub_DllBattle_0004C044.h"

extern "C" void sub_DllBattle_0004C960(Unk_DllBattle_vtable_000E5A48 *object) {
    s32 value;
    s32 value2;
    s32 value3;
    s32 value4;

    if (object->m_c0 != 0) {
        if ((object->m_dc != 0) && ((value = object->m_d4, value < 0) || (sub_DllBattle_000004E8(object->m_10.m_8, value) != 0))) {
            value2 = object->m_d8;
            if (object->m_d4 >= 0) {
                sub_DllBattle_000004E0(object->m_10.m_8, object->m_d4);
            }
            if (object->m_d4 != value2) {
                value3 = value2;
                sub_DllBattle_00000500(object->m_10.m_8, value3, 0);
                sub_0011DA70(object->m_10.m_8, value2, 1);
                sub_00111AF4(object->m_10.m_8, value2, 0.0f);
            }
            object->m_d4 = value2;
            object->m_dc = 0U;
        }
        switch (object->m_c8) {
        case 0:
            return;
        case 2:
            sub_DllBattle_0004C044(object);
            return;
        case 1:
            value4 = object->m_c4 - 1;
            object->m_c4 = value4;
            if (value4 < 0) {
                object->m_c8 = 2;
                object->m_cc = 0x78;
            }
            break;
        }
    }
}
