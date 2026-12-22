#include "DllPhotoViewer/DllPhotoViewer_DllQuery_000015D8.h"

//! DllPhotoViewer:0x000015D8 sub_DllPhotoViewer_000015D8
extern "C" s32 sub_DllPhotoViewer_000015D8(void **out, u32 sel)
{
    switch (sel) {
    case DLLQUERY_GET_ROOT:
        out[0] = DllQuery_NoObject;
        break;
    case DLLQUERY_SET_HOST:
        data_DllPhotoViewer_00003BEC = out;
        break;
    case DLLQUERY_GET_HOST:
        out[0] = data_DllPhotoViewer_00003BEC;
        break;
    case DLLQUERY_GET_TABLE_PAIR_A:
        out[0] = &data_DllPhotoViewer_00001684;
        out[1] = &data_DllPhotoViewer_00001688;
        break;
    case DLLQUERY_GET_TABLE_PAIR_B:
        out[0] = &data_DllPhotoViewer_000023A4;
        out[1] = &sub_DllPhotoViewer_000023A4;
        break;
    default:
        f_DllPhotoViewer_00000AE4(DllQuery_TraceStr000);
        f_DllPhotoViewer_00000AE4(DllQuery_TraceStr026);
        return DLLQUERY_RESULT_BAD_SELECTOR;
    }
    return 0;
}
