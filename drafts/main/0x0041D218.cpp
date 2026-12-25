//@flags: fpreg
//! 0x0041D218 sub_main_0041D218
#include "types.h"
#include "main/sub_main_00346D34.h"
#include "main/sub_main_00354B68.h"
extern "C" bool sub_main_0041D218(u8 *self, u32 a, u32 b, u32 c, u32 d)
{
    if (sub_main_00346D34(*(void **)(self + 0xc), a)) {
        sub_main_00354B68(*(void **)(self + 0xc), a, b, c, d);
        return true;
    }
    return false;
}
