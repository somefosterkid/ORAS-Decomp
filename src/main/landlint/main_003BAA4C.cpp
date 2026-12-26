#include "types.h"
#include "Unk_main_vtable_005DEA9C.h"
#include "main/Unk_main_struct_003BA604_A1.h"
#include "main/Unk_main_struct_003BA604_A1_0.h"

extern u8 data_0062F728;
static __forceinline u32 Bits(const f32 &v) { return *(const u32 *)&v; }
extern u32 (*const data_005BF6FC[])(u32);

//! 0x003BAA4C sub_main_003BAA4C
extern "C" void sub_main_003BAA4C(Unk_main_vtable_005DEA9C *unused, Unk_main_struct_003BA604_A1 *stream, u32 key, f32 value) {
    u32 enc = data_005BF6FC[(data_0062F728 ^ key) + 4](Bits(value));
    stream->m_0->m_4(stream, &enc, sizeof(enc));
}
