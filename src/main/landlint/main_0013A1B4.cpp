#include "types.h"
#include "main/PokeParaCoreData.h"
#include "main/sub_main_00168E3C.h"
#include "main/sub_main_0016BC7C.h"
#include "main/sub_main_00168DCC.h"

//! 0x0013A1B4 sub_main_0013A1B4
extern "C" void sub_main_0013A1B4(Unk_main_vtable_005DE8C4 *accessor, u32 value)
{
    sub_main_00168E3C(accessor);
    PokeParaBlockB *block = sub_main_0016BC7C(accessor, 1);
    block->individual = (block->individual & 0x7fffffff) | (value << POKEPARA_HAS_NICKNAME_SHIFT);
    sub_main_00168DCC(accessor);
}
