#include "types.h"
#include "main/PokeParaCoreData.h"
#include "main/sub_main_00168E3C.h"
#include "main/sub_main_0016BC00.h"
#include "main/sub_main_00168DCC.h"

//! 0x004D2650 sub_main_004D2650
extern "C" u16 sub_main_004D2650(Unk_main_vtable_005DE8C4 *accessor)
{
    sub_main_00168E3C(accessor);
    u16 value = sub_main_0016BC00(accessor, 0)->heldItem;
    sub_main_00168DCC(accessor);
    return value;
}
