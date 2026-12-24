#include "types.h"
static __forceinline bool Over(u32 kind, int add, int force) {
    if (kind == 0xfc) {
        if (add > 0) return true;
    } else if (kind < 100) {
        return false;
    }
    return force == 0 && add > 0;
}
//! 0x00478878 sub_main_00478878
extern "C" u8 data_0047871C[];
extern "C" u32 sub_main_00478878(u32 param_1, int param_2, int param_3, int param_4)
{
    if (param_1 == 0) {
        if (param_3 < 0) return 0xffffffff;
    } else if (Over(param_1, param_3, param_4)) {
        return 0xffffffff;
    }
    if (0x1FE <= param_1 + param_2 && param_3 > 0) return 0xffffffff;
    param_1 = param_1 + param_3;
    if (param_3 > 0 && param_1 > 100 && param_4 == 0) {
        param_1 = 100;
    } else if ((int)param_1 < 0) {
        param_1 = 0;
    }
    if (0x1FE < param_1 + param_2) param_1 = 0x1FE - param_2;
    return param_1;
}
