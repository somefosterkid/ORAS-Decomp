//@flags: fpreg
//! DllField:0x00042514 sub_DllField_00042514
#include "types.h"
#include "DllField/Unk_DllField_00042514.h"

extern "C" void sub_DllField_00001E88(Unk_main_005E17F0_Handle* handle, void* arg);
extern "C" void sub_DllField_00038758(Unk_DllField_00042514_First* obj);

static __forceinline void Apply(Unk_main_005E17F0_Handle* handle, void* arg)
{
    sub_DllField_00001E88(handle, arg);
    if (handle->m_childE0) sub_DllField_00001E88(handle->m_childE0, 0);
}

extern "C" void sub_DllField_00042514(Unk_DllField_00042514* self)
{
    for (u32 i = 0; i < self->m_first2E90.m_count4; i++) {
        Unk_DllField_00042514_First* obj = self->m_first2E90.m_items0[i];
        if (obj && !obj->m_251) sub_DllField_00038758(obj);
    }
    for (u32 i = 0; i < self->m_second2E98.m_count4; i++) {
        Unk_DllField_00042514_Second* obj = self->m_second2E98.m_items0[i];
        if (!obj || obj->m_524 || !obj->m_link1B0.m_10) continue;
        if (!obj->m_link1B0.m_1C) continue;
        if (obj->m_link1B0.m_useTarget4) {
            Apply(obj->m_link1B0.m_target0, obj->m_link1B0.m_20);
        } else {
            Apply(obj, obj->m_link1B0.m_20);
        }
    }
}
