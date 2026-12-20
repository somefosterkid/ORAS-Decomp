//! 0x003C8AA4 sub_main_003C8AA4
#include "types.h"
#include "main/sub_main_0014EA9C.h"
extern const u8 data_00586AE8[];
extern "C" u16 sub_main_003C8AA4(u32 index)
{
    if (index >= 3) {
        sub_main_0014EA9C(0, 0, 0);
        index = 0;
    }
    return *(const u16 *)(data_00586AE8 + index * 36);
}
