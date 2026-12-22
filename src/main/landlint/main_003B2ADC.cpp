#include "types.h"
#include "main/PokeParaCoreData.h"
#include "main/sub_main_00168E3C.h"
#include "main/sub_main_0016BCFC.h"
#include "main/sub_main_00168DCC.h"
#include "proto/sub_main_0014E1A8.h"

//! 0x003B2ADC sub_main_003B2ADC
extern "C" void sub_main_003B2ADC(Unk_main_vtable_005DE8C4 *accessor, void *value)
{
    sub_main_00168E3C(accessor);
    sub_main_0014E1A8(sub_main_0016BCFC(accessor, 1)->trainerName, value);
    sub_main_00168DCC(accessor);
}
