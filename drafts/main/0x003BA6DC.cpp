//! 0x003BA6DC sub_main_003BA6DC
#include "types.h"
#include "main/Unk_main_struct_003BA604_A1.h"
#include "main/Unk_main_struct_003BA604_A1_0.h"
#include "Unk_ModelNode3AF.h"
extern u8 data_0062F728;
typedef __softfp f32 (*Unk_FloatCodec)(u32);
extern const Unk_FloatCodec data_005BF6FC[];
extern "C" f32 sub_main_003BA6DC(s32 unused, Unk_main_struct_003BA604_A1 *stream, u32 key)
{
    Unk_FloatBits3AF value;
    value.u = 0;
    stream->m_0->m_0((void *)stream, &value, sizeof(value));
    u8 g = data_0062F728;
    u32 in = value.u;
    return data_005BF6FC[(g ^ key) + 4](in);
}
