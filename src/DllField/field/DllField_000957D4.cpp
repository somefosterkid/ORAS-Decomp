//! DllField:0x000957D4 sub_DllField_000957D4
#include "types.h"
#include "DllField/FieldScriptCalls.h"
#include "DllField/FieldRandom.h"
#include "DllField/sub_DllField_00003758.h"

extern "C" s32 sub_DllField_000957D4(s32 value, FieldScriptArgs *fieldScriptArgs) {
    s32 value2;
    s32 value3;
    u16 value4;
    u16 value5;
    FieldScriptUnit64 *unit;

    value4 = (u16) fieldScriptArgs->m_word[1];
    value5 = value4;
    unit = sub_DllField_00001048()->m_0c->m_64;
    if (unit->m_af0 == 0) {
        if (value5 == 0) {
            value2 = 0;
        } else {
            value2 = 1;
        }
        if (unit->m_838 != value2) {
            sub_DllField_00000330(0, 0, 0);
        }
        switch (value5) {                          /* irregular */
        case 1:
            value3 = sub_DllField_00000BF8(0x32);
            break;
        case 0:
        case 2:
            value3 = sub_DllField_00000BF8(0x14) + 0x32;
            break;
        case 3:
            value3 = sub_DllField_00000BF8(0x28) + 0x5A;
            break;
        default:
            value3 = sub_DllField_00000BF8(0x3C) + 0x82;
            break;
        }
        sub_DllField_00003758(unit, 0, value3);
    }
    return 0;
}
