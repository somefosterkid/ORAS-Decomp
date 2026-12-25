//! 0x003BA94C sub_main_003BA94C
#include "types.h"
#include "Unk_main_vtable_005DEA9C.h"
#include "main/TextStreamSource.h"
typedef u8 (*Unk_ByteCodec)(u8);
extern u8 data_0062F728;
extern Unk_ByteCodec data_005BF6FC[];
static __forceinline s8 Code0(u32 i, s8 v) { return data_005BF6FC[i](v); }
extern "C" void sub_main_003BA94C(Unk_main_vtable_005DEA9C *unused, TextStreamSource *stream, u32 key, s8 value) {
    u8 g = data_0062F728;
    value = Code0(g ^ key, value);
    stream->Write(&value, 1);
}
