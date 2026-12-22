#include "types.h"
#include "main/PokeParaCoreData.h"
#include "main/sub_main_00168E3C.h"
#include "main/sub_main_0016BCFC.h"
#include "main/sub_main_00168DCC.h"

//! 0x004D2254 sub_main_004D2254
extern "C" u8 sub_main_004D2254(Unk_main_vtable_005DE8C4 *accessor)
{
    sub_main_00168E3C(accessor);
    u8 value = sub_main_0016BCFC(accessor, 0)->friendship;
    sub_main_00168DCC(accessor);
    return value;
}
