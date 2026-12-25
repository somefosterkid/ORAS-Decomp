//! 0x004D2460 sub_main_004D2460
#include "types.h"
#include "Unk_main_vtable_005DE8C4.h"
#include "main/PokeParaCoreData.h"
#include "main/sub_main_00168E3C.h"
#include "main/sub_main_00176E84.h"
#include "proto/sub_main_00168DCC.h"

extern "C" u8 sub_main_004D2460(Unk_main_vtable_005DE8C4 *accessor) {
    if (accessor->m_4 == 0) {
        return 0;
    }
    sub_main_00168E3C(accessor);
    u32 value = sub_main_00176E84(accessor, 0)->fullness;
    sub_main_00168DCC(accessor);
    return value;
}
