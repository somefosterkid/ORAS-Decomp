//! DllTrialHouseResult:0x00001978 sub_DllTrialHouseResult_00001978
#include "types.h"
#include "DllTrialHouseResult/Unk_DllTrialHouseResult_Tables.h"
#include "DllTrialHouseResult/sub_DllTrialHouseResult_00000328.h"
#include "DllTrialHouseResult/sub_DllTrialHouseResult_00000330.h"
extern "C" void sub_DllTrialHouseResult_00001978(Unk_DllTrialHouseResult_AnimOwner *animOwner, s32 value, u32 value2) {
    u32 count = value2;  // needed for the match
    s32 value3;
    u32 index;
    u32 index2;
    u32 index3;
    s32 *ptr;
    index = 0;
    s32 *p_data_DllTrialHouseResult_0000330C39 = data_DllTrialHouseResult_0000330C;  // needed for the match
    ptr = p_data_DllTrialHouseResult_0000330C39 + 3;
    if (value != 0) {
        do {
            sub_DllTrialHouseResult_00000328(animOwner->m_14, p_data_DllTrialHouseResult_0000330C39[index], 0);
            index += 1;
        } while (index < 3U);
        index2 = 0;
        do {
            sub_DllTrialHouseResult_00000330(animOwner->m_14, ptr[index2], 0);
            index2 += 1;
        } while (index2 < 5U);
        return;
    }
    do {
        sub_DllTrialHouseResult_00000330(animOwner->m_14, p_data_DllTrialHouseResult_0000330C39[index], 0);
        index += 1;
    } while (index < 3U);
    index3 = 0;
    do {
        value3 = ptr[index3];
        if (index3 < count) {
            sub_DllTrialHouseResult_00000328(animOwner->m_14, value3, 1);
        } else {
            sub_DllTrialHouseResult_00000330(animOwner->m_14, value3, 0);
        }
        index3 += 1;
    } while (index3 < 5U);
}
