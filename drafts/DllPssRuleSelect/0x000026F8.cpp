//! DllPssRuleSelect:0x000026F8 sub_DllPssRuleSelect_000026F8
// fuzzy twin of DllConfig:0x00003CC0 sub_DllConfig_00003CC0 (tools/g6/fuzzytwin.py, similarity 0.643)
#include "types.h"

#include "DllConfig/DllConfig_DllQuery_00003CC0.h"
extern "C" void f_DllPssRuleSelect_00000338(const char *);
extern char abs_30000000[];
extern char abs_30000026[];
extern char abs_00000000[];
extern s32 data_DllPssRuleSelect_00002754;
extern s32 data_DllPssRuleSelect_00002758;
extern s32 data_DllPssRuleSelect_00003398;
extern s32 sub_DllPssRuleSelect_00003398;
extern void *data_DllPssRuleSelect_00004B78;
extern "C" s32 sub_DllPssRuleSelect_000026F8(void **out, u32 sel)
{
    switch (sel) {
    case 0:
        out[0] = abs_00000000;
        break;
    case 1:
        data_DllPssRuleSelect_00004B78 = out;
        break;
    case 2:
        out[0] = data_DllPssRuleSelect_00004B78;
        break;
    case 3:
        out[0] = &data_DllPssRuleSelect_00002754;
        out[1] = &data_DllPssRuleSelect_00002758;
        break;
    case 4:
        out[0] = &data_DllPssRuleSelect_00003398;
        out[1] = &sub_DllPssRuleSelect_00003398;
        break;
    default:
        f_DllPssRuleSelect_00000338(abs_30000000);
        f_DllPssRuleSelect_00000338(abs_30000026);
        return 0xD8E12C21;
    }
    return 0;
}