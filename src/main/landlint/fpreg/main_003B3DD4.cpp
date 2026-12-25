//@flags: fpreg
//! 0x003B3DD4 sub_main_003B3DD4
#include "types.h"
#include "Unk_main_vtable_005DE8D4.h"
#include "main/sub_main_003B3DD4.h"
#include "main/sub_main_00153318.h"
#include "main/sub_main_004D1934.h"
#include "main/sub_main_0014EB68.h"
#include "proto/sub_main_001532E0.h"
#include "main/sub_main_0014EB40.h"
#include "main/sub_main_003B3E38.h"
#include "main/sub_main_004D2650.h"

extern "C" s32 sub_main_003B3DD4(Unk_main_vtable_005DE8D4 *mon) {
    s32 value;
    s32 value2;
    s32 value3;
    s32 value4;

    value4 = sub_main_00153318(mon->m_c);
    value = sub_main_004D1934(reinterpret_cast<Unk_main_vtable_005DE8C4 *>(mon->m_c));
    value2 = (value4 - 0x100) - 0xED;
    value3 = value2 == 0;
    if (value2 == 0) {
        value3 = value == 0x79;
    }
    if (!value3) {
        sub_main_0014EB68(value4, sub_main_001532E0(mon->m_c));
        return (u8) sub_main_0014EB40(6);
    }
    return sub_main_003B3E38(sub_main_004D2650(reinterpret_cast<Unk_main_vtable_005DE8C4 *>(mon->m_c)));
}
