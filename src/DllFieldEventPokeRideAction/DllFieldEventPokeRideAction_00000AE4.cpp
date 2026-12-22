#include "DllFieldEventPokeRideAction/DllFieldEventPokeRideAction_DllQuery_00000AE4.h"

//! DllFieldEventPokeRideAction:0x00000AE4 sub_DllFieldEventPokeRideAction_00000AE4
extern "C" s32 sub_DllFieldEventPokeRideAction_00000AE4(void **out, u32 sel)
{
    switch (sel) {
    case DLLQUERY_GET_ROOT:
        out[0] = DllQuery_NoObject;
        break;
    case DLLQUERY_SET_HOST:
        data_DllFieldEventPokeRideAction_00002614 = out;
        break;
    case DLLQUERY_GET_HOST:
        out[0] = data_DllFieldEventPokeRideAction_00002614;
        break;
    case DLLQUERY_GET_TABLE_PAIR_A:
        out[0] = &data_DllFieldEventPokeRideAction_00000B90;
        out[1] = &data_DllFieldEventPokeRideAction_00000B94;
        break;
    case DLLQUERY_GET_TABLE_PAIR_B:
        out[0] = &data_DllFieldEventPokeRideAction_00001064;
        out[1] = &sub_DllFieldEventPokeRideAction_00001064;
        break;
    default:
        DllQueryTrace_DllFieldEventPokeRideAction(DllQuery_TraceStr000);
        DllQueryTrace_DllFieldEventPokeRideAction(DllQuery_TraceStr026);
        return DLLQUERY_RESULT_BAD_SELECTOR;
    }
    return 0;
}
