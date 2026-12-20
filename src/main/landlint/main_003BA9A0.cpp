//! 0x003BA9A0 sub_main_003BA9A0
#include "types.h"
typedef u8 (*Unk_ByteCodec)(u8);
extern u8 data_0062F728;
extern Unk_ByteCodec data_005BF6FC[];
extern "C" void sub_main_003BA9A0(s32 unused, u8 **stream, u32 key, u8 value) {
    u8 g = data_0062F728;
    u8 in = value;
    value = data_005BF6FC[g ^ key](in);
    (*(void (**)(u8 **, u8 *, s32))(*stream + 4))(stream, &value, 1);
}
