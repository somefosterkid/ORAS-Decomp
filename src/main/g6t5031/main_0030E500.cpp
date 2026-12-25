//! 0x0030E500 sub_main_0030E500
#include "types.h"
#include "nw_gfx_ResGroupSet_g6t906.h"

extern "C" const void *sub_main_0030E500(const nw::gfx::ResTypedHandle *handle) {
    nw::gfx::ResTypedData *data = handle->m_Data;
    switch (data->m_TypeInfo) {
    case 0x80000000:
        return data;
    case 0x40000000:
        nw::gfx::ResPtr<nw::gfx::ResTypedPart> *part = &data->m_Part0C;
        if (part->m_Offset != 0) {
            return part->Get();
        }
        break;
    }
    return 0;
}
