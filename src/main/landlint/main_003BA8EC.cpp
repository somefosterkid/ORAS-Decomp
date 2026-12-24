#include "types.h"
#include "main/Unk_main_struct_003BA604_A1.h"
#include "main/Unk_main_struct_003BA604_A1_0.h"

extern u8 data_0062F728[];
extern void (*const data_005BF6FC[])(u64);

//! 0x003BA8EC sub_main_003BA8EC
extern "C" void sub_main_003BA8EC(u32 unused, Unk_main_struct_003BA604_A1 *stream, u32 key) {
    u64 value = 0;
    stream->m_0->m_0(stream, &value, sizeof(value));
    data_005BF6FC[(*data_0062F728 ^ key) + 6](value);
}
