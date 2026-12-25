//! DllLangSelect:0x00001C3C sub_DllLangSelect_00001C3C
// fuzzy twin of DllConfig:0x00003CC0 sub_DllConfig_00003CC0 (tools/g6/fuzzytwin.py, similarity 0.643)
#include "types.h"

#include "DllConfig/DllConfig_DllQuery_00003CC0.h"
extern "C" void f_DllLangSelect_00001B98(const char *);
extern char abs_30000000[];
extern char abs_30000026[];
extern char abs_00000000[];
extern s32 data_DllLangSelect_00001CD0;
extern s32 data_DllLangSelect_00001CD4;
extern s32 data_DllLangSelect_000022C8;
extern s32 sub_DllLangSelect_000022C8;
extern void *data_DllLangSelect_00003C54;
extern "C" s32 sub_DllLangSelect_00001C3C(void **out, u32 sel)
{
    switch (sel) {
    case 0:
        out[0] = abs_00000000;
        break;
    case 1:
        data_DllLangSelect_00003C54 = out;
        break;
    case 2:
        out[0] = data_DllLangSelect_00003C54;
        break;
    case 3:
        out[0] = &data_DllLangSelect_00001CD0;
        out[1] = &data_DllLangSelect_00001CD4;
        break;
    case 4:
        out[0] = &data_DllLangSelect_000022C8;
        out[1] = &sub_DllLangSelect_000022C8;
        break;
    default:
        f_DllLangSelect_00001B98(abs_30000000);
        f_DllLangSelect_00001B98(abs_30000026);
        return 0xD8E12C21;
    }
    return 0;
}