//! 0x0032FB68 Unk_main_vtable_005DC424::vf9
#include "types.h"
#include "Unk_main_vtable_005DC424.h"

extern "C" s32 sub_00135AF0(FsFileHandle *handle, u32 pos, s32 mode);
extern "C" s32 sub_00135A8C(FsFileHandle *handle, void *dst, u32 size, s32 *got);
extern "C" void sub_00126C54(u32 *position, s32 n);

extern "C" s32 Unk_main_vtable_005DC424::vf9(void *dst, u32 size)
{
    u32 pos = m_region.m_position;
    if ((m_offset + m_length) < pos + size)
        size = ((m_offset + m_length) - pos + 0x1f) & ~0x1fu;
    if (sub_00135AF0(m_handle, pos, 0) == 0) {
        OnError(m_handle->m_result);
        return -1;
    }
    s32 got = 0;
    if (sub_00135A8C(m_handle, dst, size, &got) == 0) {
        OnError(m_handle->m_result);
        return -1;
    }
    if (got > 0)
        sub_00126C54(&m_region.m_size, got);
    return got;
}
