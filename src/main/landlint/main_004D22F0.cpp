#include "types.h"
#include "main/PokeParaCoreData.h"
#include "main/sub_main_00168E3C.h"
#include "main/sub_main_0016BC00.h"
#include "main/sub_main_00168DCC.h"

//! 0x004D22F0 sub_main_004D22F0
extern "C" u32 sub_main_004D22F0(Unk_main_vtable_005DE8C4 *accessor)
{
    sub_main_00168E3C(accessor);
    u32 value = sub_main_0016BC00(accessor, 0)->trainerId;
    sub_main_00168DCC(accessor);
    return value;
}
