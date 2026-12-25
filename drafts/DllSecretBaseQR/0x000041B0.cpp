//! DllSecretBaseQR:0x000041B0 sub_DllSecretBaseQR_000041B0
// fuzzy twin of DllConfig:0x00003CC0 sub_DllConfig_00003CC0 (tools/g6/fuzzytwin.py, similarity 0.643)
#include "types.h"

#include "DllConfig/DllConfig_DllQuery_00003CC0.h"
extern "C" void f_DllSecretBaseQR_00000744(const char *);
extern char abs_30000000[];
extern char abs_30000026[];
extern char abs_00000000[];
extern s32 data_DllSecretBaseQR_0000422C;
extern s32 data_DllSecretBaseQR_00004230;
extern s32 data_DllSecretBaseQR_000055C4;
extern s32 sub_DllSecretBaseQR_000055C4;
extern void *data_DllSecretBaseQR_00007874;
extern "C" s32 sub_DllSecretBaseQR_000041B0(void **out, u32 sel)
{
    switch (sel) {
    case 0:
        out[0] = abs_00000000;
        break;
    case 1:
        data_DllSecretBaseQR_00007874 = out;
        break;
    case 2:
        out[0] = data_DllSecretBaseQR_00007874;
        break;
    case 3:
        out[0] = &data_DllSecretBaseQR_0000422C;
        out[1] = &data_DllSecretBaseQR_00004230;
        break;
    case 4:
        out[0] = &data_DllSecretBaseQR_000055C4;
        out[1] = &sub_DllSecretBaseQR_000055C4;
        break;
    default:
        f_DllSecretBaseQR_00000744(abs_30000000);
        f_DllSecretBaseQR_00000744(abs_30000026);
        return 0xD8E12C21;
    }
    return 0;
}