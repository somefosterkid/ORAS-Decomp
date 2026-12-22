#include "DllPhotoSaver/DllPhotoSaver_DllQuery_0000023C.h"

//! DllPhotoSaver:0x0000023C sub_DllPhotoSaver_0000023C
extern "C" s32 sub_DllPhotoSaver_0000023C(void **out, u32 sel)
{
    switch (sel) {
    case DLLQUERY_GET_ROOT:
        out[0] = DllQuery_NoObject;
        break;
    case DLLQUERY_SET_HOST:
        data_DllPhotoSaver_00001150 = out;
        break;
    case DLLQUERY_GET_HOST:
        out[0] = data_DllPhotoSaver_00001150;
        break;
    case DLLQUERY_GET_TABLE_PAIR_A:
        out[0] = &data_DllPhotoSaver_000002E8;
        out[1] = &data_DllPhotoSaver_000002EC;
        break;
    case DLLQUERY_GET_TABLE_PAIR_B:
        out[0] = &data_DllPhotoSaver_00001000;
        out[1] = &sub_DllPhotoSaver_00001000;
        break;
    default:
        DllQueryTrace_DllPhotoSaver(DllQuery_TraceStr000);
        DllQueryTrace_DllPhotoSaver(DllQuery_TraceStr026);
        return DLLQUERY_RESULT_BAD_SELECTOR;
    }
    return 0;
}
