#include "types.h"
#include "main/PokeParaCoreData.h"
#include "main/sub_main_00168E3C.h"
#include "main/sub_main_0016BCFC.h"
#include "main/sub_main_00168DCC.h"

//! 0x0014F430 sub_main_0014F430
extern "C" void sub_main_0014F430(Unk_main_vtable_005DE8C4 *accessor, u8 value)
{
    sub_main_00168E3C(accessor);
    sub_main_0016BCFC(accessor, 0)->region = value;
    sub_main_00168DCC(accessor);
}
