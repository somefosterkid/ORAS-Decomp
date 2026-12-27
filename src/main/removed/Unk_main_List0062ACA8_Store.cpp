// setter armlink inlined at every call and removed: the game shows "mov r1, rX; mov r0, rY; str r0, [r1]" (0x00416524)
#include "types.h"

class Unk_main_vtable_005DF6F4;

//!removed Unk_main_List0062ACA8_SetOwner
extern "C" void Unk_main_List0062ACA8_SetOwner(Unk_main_vtable_005DF6F4 *value, Unk_main_vtable_005DF6F4 **dst)
{
    *dst = value;
}
