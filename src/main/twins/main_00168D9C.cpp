#include "types.h"
#include "main/PokeParaCoreData.h"
#include "main/sub_main_00168E3C.h"
#include "main/sub_main_0016BC7C.h"
#include "main/sub_main_00168DCC.h"
#include "proto/sub_main_0014E1A8.h"

//! 0x00168D9C sub_main_00168D9C
extern "C" void sub_main_00168D9C(Unk_main_vtable_005DE8C4 *accessor, void *value)
{
    sub_main_00168E3C(accessor);
    sub_main_0014E1A8(sub_main_0016BC7C(accessor, 1)->nickname, value);
    sub_main_00168DCC(accessor);
}
