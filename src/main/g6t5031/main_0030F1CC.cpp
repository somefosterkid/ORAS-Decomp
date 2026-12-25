//! 0x0030F1CC sub_main_0030F1CC
#include "types.h"
#include "main/Unk_g6t5031.h"

extern "C" void sub_main_0030F1CC(Unk_main_struct_0030F1CC *handle) {
    Unk_main_struct_0030F1CC_0 *object = handle->m_0;
    Unk_main_struct_0030F1CC_0_4 *allocator = object->m_4;
    if (allocator != 0) {
        switch (object->m_0) {
        case 0x40000000:
            data_00617304[1](object, allocator);
            return;
        case 0x80000000:
            data_00617304[0](object, allocator);
            return;
        }
    }
}
