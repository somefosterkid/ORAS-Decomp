//! DllKawaigari:0x000245D4 sub_DllKawaigari_000245D4
#include "types.h"
extern "C" s32 sub_DllKawaigari_000245D4(const s32 *in, s32 *out, s32 num)
{
    if (num < 5)
        return -1;
    out[num - 1] = 0;
    out[num - 2] = 0;
    out[1] = 0;
    out[0] = 0;
    for (s32 i = 2; i < num - 2; i++)
        out[i] = (in[i + 2] + in[i + 1] - in[i - 1] - in[i - 2]) >> 2;
    return 0;
}
