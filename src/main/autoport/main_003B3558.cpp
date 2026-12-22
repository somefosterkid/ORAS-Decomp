#include "types.h"
#include "main/PokeParaCoreData.h"
#include "main/sub_main_00168E3C.h"
#include "main/sub_main_00176E84.h"
#include "main/sub_main_00168DCC.h"
#include "proto/sub_main_0014E1A8.h"

//! 0x003B3558 sub_main_003B3558
extern "C" void sub_main_003B3558(Unk_main_vtable_005DE8C4 *accessor, void *value)
{
    sub_main_00168E3C(accessor);
    sub_main_0014E1A8(sub_main_00176E84(accessor, 1)->handlerName, value);
    sub_main_00168DCC(accessor);
}
