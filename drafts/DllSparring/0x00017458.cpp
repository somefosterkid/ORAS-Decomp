extern char abs_00000000[];
//! DllSparring:0x00017458 sub_DllSparring_00017458
// fuzzy twin of DllConfig:0x00003CC0 sub_DllConfig_00003CC0 (tools/g6/fuzzytwin.py, similarity 0.643)
#include "types.h"

#include "DllConfig/DllConfig_DllQuery_00003CC0.h"
extern "C" void f_DllSparring_00010AD4(const char *);
extern char abs_30000000[];
extern char abs_30000026[];
extern char wrong_symbol_g6r3[];
extern s32 data_DllSparring_00017504;
extern s32 data_DllSparring_00017508;
extern s32 data_DllSparring_00019970;
extern s32 sub_DllSparring_00019970;
extern void *data_DllSparring_0001E460;
extern "C" s32 sub_DllSparring_00017458(void **out, u32 sel)
{
    switch (sel) {
    case 0:
        out[0] = abs_00000000;
        break;
    case 1:
        data_DllSparring_0001E460 = out;
        break;
    case 2:
        out[0] = data_DllSparring_0001E460;
        break;
    case 3:
        out[0] = &data_DllSparring_00017504;
        out[1] = &data_DllSparring_00017508;
        break;
    case 4:
        out[0] = &data_DllSparring_00019970;
        out[1] = &sub_DllSparring_00019970;
        break;
    default:
        f_DllSparring_00010AD4(abs_30000000);
        f_DllSparring_00010AD4(abs_30000026);
        return 0xD8E12C21;
    }
    return 0;
}