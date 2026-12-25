#include "types.h"
#include "Unk_main_vtable_005DC424.h"

s32 sub_00135AF0(FsFileHandle *h, u32 pos, u32 flags);
s32 sub_00135A8C(FsFileHandle *h, void *dst, u32 size, s32 *out);
void sub_00126C54(void *lock);

//! 0x0032FB68 Unk_main_vtable_005DC424::vf9
s32 Unk_main_vtable_005DC424::vf9(void *dst, u32 size)
{
    u32 pos = m_region.m_position;
    
    if ((m_offset + m_length) < pos + size)
        size = ((m_offset + m_length) - pos + 0x1f) & ~0x1fu;
    if (sub_00135AF0(m_handle, pos, 0) == 0) {
        s32 arg = m_handle->m_result;
        if (m_errorCallback.func != 0)
            m_errorCallback.func(arg, m_errorCallback.arg);
        return -1;
    }
    s32 got = 0;
    if (sub_00135A8C(m_handle, dst, size, &got) == 0) {
        s32 arg = m_handle->m_result;
        if (m_errorCallback.func != 0)
            m_errorCallback.func(arg, m_errorCallback.arg);
        return -1;
    }
    if (got > 0)
        sub_00126C54(&m_region.m_size);
    return got;
}
