#include "DllUSPokecen/DllUSPokecen_DllQuery_00000B24.h"

//! DllUSPokecen:0x00000B24 sub_DllUSPokecen_00000B24
extern "C" s32 sub_DllUSPokecen_00000B24(void **out, u32 sel)
{
    switch (sel) {
    case DLLQUERY_GET_ROOT:
        out[0] = DllQuery_NoObject;
        break;
    case DLLQUERY_SET_HOST:
        data_DllUSPokecen_000025BC = out;
        break;
    case DLLQUERY_GET_HOST:
        out[0] = data_DllUSPokecen_000025BC;
        break;
    case DLLQUERY_GET_TABLE_PAIR_A:
        out[0] = &data_DllUSPokecen_00000BD0;
        out[1] = &data_DllUSPokecen_00000BD4;
        break;
    case DLLQUERY_GET_TABLE_PAIR_B:
        out[0] = &data_DllUSPokecen_000010CC;
        out[1] = &sub_DllUSPokecen_000010CC;
        break;
    default:
        f_DllUSPokecen_00000298(DllQuery_TraceStr000);
        f_DllUSPokecen_00000298(DllQuery_TraceStr026);
        return DLLQUERY_RESULT_BAD_SELECTOR;
    }
    return 0;
}
