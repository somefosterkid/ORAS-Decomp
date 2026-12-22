#include "types.h"
#include "main/PokeParaCoreData.h"
#include "main/sub_main_00168E3C.h"
#include "main/sub_main_00176E84.h"
#include "main/sub_main_00168DCC.h"

//! 0x004D2168 sub_main_004D2168
extern "C" u16 sub_main_004D2168(Unk_main_vtable_005DE8C4 *accessor)
{
    sub_main_00168E3C(accessor);
    u16 value = sub_main_00176E84(accessor, 0)->unk_28;
    sub_main_00168DCC(accessor);
    return value;
}
