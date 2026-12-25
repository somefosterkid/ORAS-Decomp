//@flags: fpreg
//! 0x0041EED4 sub_main_0041EED4
#include "types.h"
#include "Unk_U32Pair.h"
#include "proto/sub_main_0041EC98.h"
extern "C" void sub_main_0041F194(s32, s32, s32, s32, Unk_U32Pair);
extern "C" void sub_main_0041EED4(s32 a, s32 b, s32 c, s32 d, s32 e, s32 f, s32 g, s32 h, Unk_U32Pair pair, s32 i)
{
    s32 r = sub_main_0041EC98(c, d, e, f, g, i);
    sub_main_0041F194(a, b, r, h, pair);
}
