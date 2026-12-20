//! 0x003B3F3C sub_main_003B3F3C
#include "types.h"
#include "main/sub_main_0014EA9C.h"
extern const u16 data_005B3E8E[];
extern "C" u16 sub_main_003B3F3C(u32 index)
{
    if (index >= 6) {
        sub_main_0014EA9C(0, 0, 0);
        return 0;
    }
    return data_005B3E8E[index];
}
