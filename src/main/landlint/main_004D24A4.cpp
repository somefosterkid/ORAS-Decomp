//! 0x004D24A4 sub_main_004D24A4
#include "types.h"
#include "main/PokeParaCoreData.h"
#include "main/sub_main_00168E3C.h"
#include "main/sub_main_00176E84.h"
#include "proto/sub_main_00168DCC.h"

extern "C" u8 sub_main_004D24A4(Unk_main_vtable_005DE8C4 *self) {
    if (self->m_4 == 0) {
        return 0;
    }
    sub_main_00168E3C(self);
    u32 value = sub_main_00176E84(self, 0)->m_37;
    sub_main_00168DCC(self);
    return value;
}
