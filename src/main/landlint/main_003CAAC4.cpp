//! 0x003CAAC4 sub_main_003CAAC4
#include "types.h"
#include "main/sub_main_0011F074.h"
#include "main/Unk_sub_main_003CAAC4_Arg0.h"
//m2c-draft: tools/g6/m2c_draft.py, m2c's draft as it compiled; tidy later
typedef long long s64;
typedef unsigned long long u64;




#include "glob/Unk_data_005F45BC.h"
#include "gdata/main/glob_Unk_data_005F45BC.h"

extern "C" void sub_main_003CAAC4(Unk_sub_main_003CAAC4_Arg0 *arg0) {
    if (arg0 != 0) {
        data_005F45BC.m_4 = (u8 *)(arg0);
        if ((arg0->m_0 != 0x4347414B) || (arg0->m_4 != 0x13122700)) {
            data_005F45BC.m_4 = 0;
            /* Duplicate return node #4. Try simplifying control flow for better match */
            sub_main_0011F074(0, 0, 0);
            return;
        }
        return;
    }
    sub_main_0011F074(0, 0, 0);
}
