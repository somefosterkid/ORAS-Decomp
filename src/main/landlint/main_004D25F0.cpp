#include "types.h"
#include "main/PokeParaCoreData.h"
#include "main/sub_main_00168E3C.h"
#include "main/sub_main_0016BC7C.h"
#include "main/sub_main_00168DCC.h"

//! 0x004D25F0 sub_main_004D25F0
extern "C" u32 sub_main_004D25F0(Unk_main_vtable_005DE8C4 *accessor)
{
    sub_main_00168E3C(accessor);
    u32 value = (sub_main_0016BC7C(accessor, 0)->individual & POKEPARA_IS_EGG_MASK) >> POKEPARA_IS_EGG_SHIFT;
    sub_main_00168DCC(accessor);
    return value;
}
