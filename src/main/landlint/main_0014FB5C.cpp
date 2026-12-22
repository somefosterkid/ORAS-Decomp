#include "types.h"
#include "main/PokeParaCoreData.h"
#include "main/sub_main_00168E3C.h"
#include "main/sub_main_0016BC00.h"
#include "main/sub_main_00168DCC.h"

//! 0x0014FB5C sub_main_0014FB5C
extern "C" void sub_main_0014FB5C(Unk_main_vtable_005DE8C4 *accessor, u16 value)
{
    sub_main_00168E3C(accessor);
    sub_main_0016BC00(accessor, 1)->species = value;
    sub_main_00168DCC(accessor);
}
