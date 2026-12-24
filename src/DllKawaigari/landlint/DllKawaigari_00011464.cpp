#include "types.h"
extern "C" s32 sub_DllKawaigari_00000DF8(void);
extern "C" s32 sub_DllKawaigari_00003854(s32 a, s32 b, s32 c);
extern "C" s32 sub_DllKawaigari_00004278(void *a, void *b, void *c, void *d);
extern "C" s32 sub_DllKawaigari_000234DC(int);
extern u8 data_DllKawaigari_0000AAE8[];
extern u8 data_DllKawaigari_000F1BE4[];
static __forceinline s32 Run(u8 *last) { return sub_DllKawaigari_00004278(last - 0x1E8, last - 0x18, data_DllKawaigari_000F1BE4, last); }
//! DllKawaigari:0x00011464 f_DllKawaigari_00011464
s16 f_DllKawaigari_00011464(void *unused, s32 size)
{
    sub_DllKawaigari_00000DF8();
    if (size != 0) {
        if (size & 3) {
            size += 4 - size % 4;
        }
        if (sub_DllKawaigari_00003854(size, ((sub_DllKawaigari_000234DC(0) + 3) & ~3) + size, 0) == 0) {
            s16 result = Run(data_DllKawaigari_0000AAE8);
            if (result == 0) {
                return result;
            }
        }
    }
    return -1;
}
