#include "types.h"
#include "gdata/main.h"

extern void sub_0014EA9C(u32, u32, u32);

//! code.bin:0x003F1918 sub_003F1918
u8 sub_003F1918(u32 index) {
    if (index < 8u) {
        return data_00581CA0[index];
    }
    sub_0014EA9C(0, 0, 0);
    return 1;
}
