//@flags: fpreg
//! 0x00311A38 sub_main_00311A38
#include "types.h"
#include "nw_gfx_ResPtr.h"
#include "nw_ut_MoveArray_g6t697.h"
#include "nw_gfx_NamedData_g6t4475.h"

static inline void Destroy(nw::os::IAllocator *allocator, Unk_gfx_NamedData *data) {
    if (nw::gfx::ResOffsetRef<void>(&data->m_toFullName).m_Data) {
        allocator->Free(nw::gfx::ResOffsetRef<void>(&data->m_toFullName).m_Data);
    }
    if (nw::gfx::ResOffsetHandle<void>(&data->m_toName).m_Data) {
        allocator->Free(nw::gfx::ResOffsetHandle<void>(&data->m_toName).m_Data);
    }
    allocator->Free(data);
}

extern "C" void sub_main_00311A38(Unk_gfx_NamedData *data, nw::os::IAllocator *allocator) {
    Destroy(allocator, data);
}
