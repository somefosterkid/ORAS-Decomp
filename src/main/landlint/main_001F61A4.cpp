//! 0x001F61A4 sub_main_001F61A4
#include "types.h"
#include "main/Unk_sub_main_001F61A4.h"
static __forceinline void Set(Unk_sub_main_001F61A4 *o, s32 x, s32 y, s32 z)
{
    Unk_sub_main_001F61A4 t = { x, y, z };
    *o = t;
}
extern "C" void sub_main_001F61A4(Unk_sub_main_001F61A4 *out)
{
    Set(out, 0, 0, 0);
}
