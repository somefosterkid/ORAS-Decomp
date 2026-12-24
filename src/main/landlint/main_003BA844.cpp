//! 0x003BA844 sub_main_003BA844
#include "types.h"
#include "main/Unk_main_struct_003BA604_A1.h"
#include "main/Unk_main_struct_003BA604_A1_0.h"
extern u8 data_0062F728;
extern u16 (*const data_005BF6FC[])(u16);
extern "C" u16 sub_main_003BA844(s32 unused, Unk_main_struct_003BA604_A1 *stream, u32 key)
{
    u16 value = 0;
    stream->m_0->m_0((void *)stream, &value, sizeof(value));
    u8 g = data_0062F728;
    u16 in = value;
    return data_005BF6FC[(g ^ key) + 2](in);
}
