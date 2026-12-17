//! DllKawaigari:0x00043F28 sub_DllKawaigari_00043F28
#include "types.h"

#include "DllKawaigari/DllKawaigari_DllQuery_00043F28.h"
extern char abs_30000065[];
extern char abs_3000008B[];
extern char abs_00000000[];
extern s32 data_DllKawaigari_00043FDC;
extern s32 data_DllKawaigari_00043FE0;
extern s32 data_DllKawaigari_000E25A0;
extern s32 sub_DllKawaigari_000E25A0;
extern void *data_DllKawaigari_0010CDF8;
extern "C" s32 sub_DllKawaigari_00043F28(void **out, u32 sel)
{
    switch (sel) {
    case 0:
        out[0] = abs_00000000;
        break;
    case 1:
        data_DllKawaigari_0010CDF8 = out;
        break;
    case 2:
        out[0] = data_DllKawaigari_0010CDF8;
        break;
    case 3:
        out[0] = &data_DllKawaigari_00043FDC;
        out[1] = &data_DllKawaigari_00043FE0;
        break;
    case 4:
        out[0] = &data_DllKawaigari_000E25A0;
        out[1] = &sub_DllKawaigari_000E25A0;
        break;
    default:
        f_DllKawaigari_00037B74(abs_30000065);
        f_DllKawaigari_00037B74(abs_3000008B);
        return 0xD8E12C21;
    }
    return 0;
}
