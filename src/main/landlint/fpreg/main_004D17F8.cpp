//@flags: fpreg
//! 0x004D17F8 sub_main_004D17F8
#include "types.h"
#include "Unk_main_vtable_005DE8C4.h"
#include "main/PokeParaCoreData.h"
#include "main/sub_main_00139E40.h"
#include "main/sub_main_00168E3C.h"
#include "main/sub_main_0016BC7C.h"
#include "proto/sub_main_0014E278.h"
#include "proto/sub_main_00168DCC.h"
#include "nw_ut_Flag_g6t897.h"

extern "C" void sub_main_004D17F8(Unk_main_vtable_005DE8C4 *accessor, void *out, u32 size) {
    size = size > 0xDU ? 0xD : size;
    if (nw::ut::IsFlagBitOn<u32>(accessor->m_8->flags, 4, 2)) {
        Unk_Rec28_00139E40 name;
        sub_main_00139E40(&name, 0x2D2);
        sub_main_0014E278(out, &name, size);
        return;
    }
    sub_main_00168E3C(accessor);
    sub_main_0014E278(out, sub_main_0016BC7C(accessor, 0), size);
    sub_main_00168DCC(accessor);
}
