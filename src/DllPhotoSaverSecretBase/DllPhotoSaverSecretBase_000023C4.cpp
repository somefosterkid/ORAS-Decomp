#include "DllPhotoSaverSecretBase/DllPhotoSaverSecretBase_DllQuery_000023C4.h"

//! DllPhotoSaverSecretBase:0x000023C4 sub_DllPhotoSaverSecretBase_000023C4
extern "C" s32 sub_DllPhotoSaverSecretBase_000023C4(void **out, u32 sel)
{
    switch (sel) {
    case DLLQUERY_GET_ROOT:
        out[0] = DllQuery_NoObject;
        break;
    case DLLQUERY_SET_HOST:
        data_DllPhotoSaverSecretBase_0000558C = out;
        break;
    case DLLQUERY_GET_HOST:
        out[0] = data_DllPhotoSaverSecretBase_0000558C;
        break;
    case DLLQUERY_GET_TABLE_PAIR_A:
        out[0] = &data_DllPhotoSaverSecretBase_00002470;
        out[1] = &data_DllPhotoSaverSecretBase_00002474;
        break;
    case DLLQUERY_GET_TABLE_PAIR_B:
        out[0] = &data_DllPhotoSaverSecretBase_00003500;
        out[1] = &sub_DllPhotoSaverSecretBase_00003500;
        break;
    default:
        f_DllPhotoSaverSecretBase_00000960(DllQuery_TraceStr000);
        f_DllPhotoSaverSecretBase_00000960(DllQuery_TraceStr026);
        return DLLQUERY_RESULT_BAD_SELECTOR;
    }
    return 0;
}
