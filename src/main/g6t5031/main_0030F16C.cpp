//@flags: O2
//! 0x0030F16C sub_main_0030F16C
#include "types.h"
#include "main/Unk_g6t5031.h"

extern "C" Unk_main_struct_0030F1CC_0 *sub_main_0030F16C(const nw::gfx::ResTypedHandle *handle, Unk_main_struct_0030F1CC_0_4 *allocator) {
    Unk_main_struct_0030F1CC_0 *object = 0;
    nw::gfx::ResTypedData *data = handle->m_Data;
    switch (data->m_TypeInfo) {
    case 0x80000000:
        object = data_006172FC[0](data, allocator);
        break;
    case 0x40000000:
        object = data_006172FC[1](data, allocator);
        break;
    }
    if (object != 0) {
        object->m_4 = allocator;
    }
    return object;
}
