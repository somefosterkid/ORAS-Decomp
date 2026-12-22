#include "types.h"
#include "main/PokeParaCoreData.h"
#include "main/sub_main_00168E3C.h"
#include "main/sub_main_0016BC00.h"
#include "main/sub_main_00168DCC.h"

//! 0x00168EF0 sub_main_00168EF0
extern "C" void sub_main_00168EF0(Unk_main_vtable_005DE8C4 *accessor, u32 value)
{
    sub_main_00168E3C(accessor);
    sub_main_0016BC00(accessor, 1)->exp = value;
    sub_main_00168DCC(accessor);
}
