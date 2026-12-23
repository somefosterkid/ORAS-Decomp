//! 0x003BABA4 sub_main_003BABA4
#include "types.h"
typedef u16 (*Unk_ShortCodec)(u16);
extern u8 data_0062F728;
extern Unk_ShortCodec data_005BF6FC[];
extern "C" void sub_main_003BABA4(s32 unused, u8 **stream, u32 key, u16 value) {
    u8 g = data_0062F728;
    u16 in = value;
    value = data_005BF6FC[(g ^ key) + 2](in);
    (*(void (**)(u8 **, u16 *, s32))(*stream + 4))(stream, &value, 2);
}
