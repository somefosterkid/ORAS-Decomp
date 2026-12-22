#include "types.h"
#include "main/PokeParaCoreData.h"
#include "main/sub_main_00168E3C.h"
#include "main/sub_main_00176E84.h"
#include "main/sub_main_00168DCC.h"

//! 0x004D1FDC sub_main_004D1FDC
extern "C" s32 sub_main_004D1FDC(Unk_main_vtable_005DE8C4 *accessor)
{
    sub_main_00168E3C(accessor);
    s32 value = sub_main_00176E84(accessor, 1)->isHandled != 0;
    sub_main_00168DCC(accessor);
    return value;
}
