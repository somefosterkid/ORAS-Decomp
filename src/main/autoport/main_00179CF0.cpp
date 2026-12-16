//! 0x00179CF0 sub_main_00179CF0
// fuzzy twin of 0x00179CA8 sub_main_00179CA8 (tools/g6/fuzzytwin.py, similarity 0.872)
#include "types.h"
#include "main/Unk_sub_main_00179CA8_Arg0.h"
//m2c-draft: tools/g6/m2c_draft.py, m2c's draft as it compiled; tidy later
typedef long long s64;
typedef unsigned long long u64;



#include "glob/Unk_data_0068BBEC.h"
extern Unk_data_0068BBEC data_0068BBEC;

//! 0x00179CF0 sub_main_00179CF0
extern "C" s32 sub_main_00179CF0(Unk_sub_main_00179CA8_Arg0 *arg0) {
    if ((arg0->m_e == 0) && ((data_0068BBEC.m_18 == 0) || ((s32) (s8) (data_0068BBEC.m_19 - arg0->m_f) > 2))) {
        return 0;
    }
    return 1;
}