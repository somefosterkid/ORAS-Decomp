//! DllFieldEventSecretBaseMyBasePc:0x00004684 sub_DllFieldEventSecretBaseMyBasePc_00004684
#include "types.h"
extern "C" u8 *sub_DllFieldEventSecretBaseMyBasePc_00000248(u32 size, void *heap);
extern s32 data_DllFieldEventSecretBaseMyBasePc_0000745C;
extern "C" void sub_DllFieldEventSecretBaseMyBasePc_00004684(u8 *arg0) {
    u8 *obj = sub_DllFieldEventSecretBaseMyBasePc_00000248(0xB4, *(void **)(arg0 + 0x78));
    u8 *objs = obj;
    if (obj != 0) {
        ((void **)obj)[0] = &data_DllFieldEventSecretBaseMyBasePc_0000745C;
        ((u8 **)objs)[1] = arg0;
    }
}
