//! 0x00123040 sub_main_00123040
#include "types.h"
#include "Unk_main_vtable_005DAE24.h"
#include "main/sub_main_0012EDC8.h"
#include "main/Unk_sub_main_00409D7C.h"
extern "C" const u8 data_005F4528[];
extern "C" void sub_main_00123040(Unk_main_vtable_005DAE24 *param_1)
{
    u32 auStack_48[16];
    sub_main_0012EDC8(auStack_48, data_005F4528);
    sub_main_00300CDC(param_1, auStack_48, 0x40);
}
