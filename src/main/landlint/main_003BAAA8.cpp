//! 0x003BAAA8 sub_main_003BAAA8
#include "types.h"
#include "Unk_main_vtable_005DEA9C.h"
#include "main/TextStreamSource.h"
typedef u16 (*Unk_HalfCodec)(u16);
extern u8 data_0062F728;
extern Unk_HalfCodec data_005BF6FC[];

extern "C" void sub_main_003BAAA8(Unk_main_vtable_005DEA9C *unused, TextStreamSource *stream, u32 key, s16 value) {
    u8 g = data_0062F728;
    s16 in = value;
    value = data_005BF6FC[(g ^ key) + 2](in);
    stream->Write(&value, 2);
}
