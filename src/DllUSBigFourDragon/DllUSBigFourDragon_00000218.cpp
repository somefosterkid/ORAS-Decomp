#include "DllUSBigFourDragon/DllUSBigFourDragon_DllQuery_00000218.h"

//! DllUSBigFourDragon:0x00000218 sub_DllUSBigFourDragon_00000218
extern "C" s32 sub_DllUSBigFourDragon_00000218(void **out, u32 sel)
{
    switch (sel) {
    case DLLQUERY_GET_ROOT:
        out[0] = DllQuery_NoObject;
        break;
    case DLLQUERY_SET_HOST:
        data_DllUSBigFourDragon_00002258 = out;
        break;
    case DLLQUERY_GET_HOST:
        out[0] = data_DllUSBigFourDragon_00002258;
        break;
    case DLLQUERY_GET_TABLE_PAIR_A:
        out[0] = &data_DllUSBigFourDragon_000002C4;
        out[1] = &data_DllUSBigFourDragon_000002C8;
        break;
    case DLLQUERY_GET_TABLE_PAIR_B:
        out[0] = &data_DllUSBigFourDragon_000010A0;
        out[1] = &sub_DllUSBigFourDragon_000010A0;
        break;
    default:
        f_DllUSBigFourDragon_0000018C(DllQuery_TraceStr000);
        f_DllUSBigFourDragon_0000018C(DllQuery_TraceStr026);
        return DLLQUERY_RESULT_BAD_SELECTOR;
    }
    return 0;
}
