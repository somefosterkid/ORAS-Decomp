//! 0x003CAB34 sub_main_003CAB34
#include "types.h"
#include "main/sub_main_0014EA9C.h"
extern const u16 data_00581F52[];
extern "C" u16 sub_main_003CAB34(u32 index)
{
    if (index >= 30) {
        sub_main_0014EA9C(0, 0, 0);
        return 233;
    }
    return data_00581F52[index];
}
