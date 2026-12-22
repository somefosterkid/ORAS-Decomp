#include "DllSangoIntro/DllSangoIntro_DllQuery_00006F74.h"

//! DllSangoIntro:0x00006F74 sub_DllSangoIntro_00006F74
extern "C" s32 sub_DllSangoIntro_00006F74(void **out, u32 sel)
{
    switch (sel) {
    case DLLQUERY_GET_ROOT:
        out[0] = DllQuery_NoObject;
        break;
    case DLLQUERY_SET_HOST:
        data_DllSangoIntro_0000AF58 = out;
        break;
    case DLLQUERY_GET_HOST:
        out[0] = data_DllSangoIntro_0000AF58;
        break;
    case DLLQUERY_GET_TABLE_PAIR_A:
        out[0] = &data_DllSangoIntro_00007020;
        out[1] = &data_DllSangoIntro_00007028;
        break;
    case DLLQUERY_GET_TABLE_PAIR_B:
        out[0] = &data_DllSangoIntro_00008420;
        out[1] = &sub_DllSangoIntro_00008420;
        break;
    default:
        f_DllSangoIntro_000051C4(DllQuery_TraceStr000);
        f_DllSangoIntro_000051C4(DllQuery_TraceStr026);
        return DLLQUERY_RESULT_BAD_SELECTOR;
    }
    return 0;
}
