//! 0x003CC6F4 sub_main_003CC6F4
#include "types.h"
#include "main/sub_main_0014EA9C.h"
extern const u16 data_00581F8E[];
extern "C" u16 sub_main_003CC6F4(u32 index)
{
    if (index >= 30) {
        sub_main_0014EA9C(0, 0, 0);
        return 237;
    }
    return data_00581F8E[index];
}
