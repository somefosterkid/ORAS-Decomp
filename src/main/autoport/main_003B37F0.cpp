#include "types.h"
#include "main/PokeParaCoreData.h"
#include "main/sub_main_00168E3C.h"
#include "main/sub_main_00176E84.h"
#include "main/sub_main_00168DCC.h"

//! 0x003B37F0 sub_main_003B37F0
extern "C" void sub_main_003B37F0(Unk_main_vtable_005DE8C4 *accessor, u8 value)
{
    sub_main_00168E3C(accessor);
    sub_main_00176E84(accessor, 1)->handlerFriendship = value;
    sub_main_00168DCC(accessor);
}
