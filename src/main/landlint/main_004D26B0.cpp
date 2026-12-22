#include "types.h"
#include "main/PokeParaCoreData.h"
#include "main/sub_main_00168E3C.h"
#include "main/sub_main_0016BCFC.h"
#include "main/sub_main_00168DCC.h"

//! 0x004D26B0 sub_main_004D26B0
extern "C" u32 sub_main_004D26B0(Unk_main_vtable_005DE8C4 *accessor)
{
    sub_main_00168E3C(accessor);
    u32 value = sub_main_0016BCFC(accessor, 0)->trainerGender;
    sub_main_00168DCC(accessor);
    return value;
}
