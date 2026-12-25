//@flags: fpreg
//! 0x0030F924 sub_main_0030F924
#include "types.h"
#include "main/Unk_g6t5031.h"

static inline void ReleaseA(Unk_0030F924_Data *data) {
    if (data->m_Id == 0) return;
    if (data->m_Area != 0) {
        u32 *slot = &data->m_Address;
        data_00616D88[0](data->m_Area, 0x102, data->m_Id, *slot);
        *slot = 0;
    }
    data->m_Id = 0;
}
static inline void ReleaseB(Unk_0030F924_Data *data) {
    if (data->m_Id == 0) return;
    if (data->m_Area != 0) {
        u32 *slot = &data->m_Address;
        data_00616D88[0](data->m_Area, 0x102, data->m_Id, *slot);
        *slot = 0;
    }
    data->m_Id = 0;
}
extern "C" void sub_main_0030F924(Unk_0030F924_Handle *self) {
    Unk_0030F924_Data *data = self->m_Data;
    u32 flags = data->m_Flags;
    if (flags & 1) return;
    if (flags & 2) {
        ReleaseA(data);
    } else {
        ReleaseB(data);
    }
}
