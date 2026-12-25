//! DllTrialHouseResult:0x00001A38 sub_DllTrialHouseResult_00001A38
#include "types.h"
#include "DllTrialHouseResult/Unk_DllTrialHouseResult_struct_000004C8_2C_4.h"
#include "DllTrialHouseResult/Unk_DllTrialHouseResult_Tables.h"
#include "DllTrialHouseResult/sub_DllTrialHouseResult_000001F0.h"
#include "DllTrialHouseResult/sub_DllTrialHouseResult_000001F8.h"
static u32 Find(int key)
{
    for (u32 i = 0; i < 9; i++) {
        if (data_DllTrialHouseResult_000030F0[i][0] == key) {
            return i;
        }
    }
    sub_DllTrialHouseResult_000001F8(0, 0, 0);
    return 0;
}
extern "C" int sub_DllTrialHouseResult_00001A38(Unk_DllTrialHouseResult_struct_000004C8_2C_4 *self)
{
    return data_DllTrialHouseResult_000030F0[Find(sub_DllTrialHouseResult_000001F0(self->m_18))][3];
}
