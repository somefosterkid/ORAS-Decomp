//@flags: fpreg
//! 0x0030E474 sub_main_0030E474
#include "types.h"
#include "nw_gfx_ResPtr.h"
#include "nw_gfx_DynamicData_g6t4475.h"

typedef nw::gfx::ResRef<Unk_gfx_DynamicDataDesc> DescRef;
typedef nw::os::IAllocator IA;

extern "C" void sub_main_0030E474(Unk_gfx_DynamicData **self) {
    Unk_gfx_DynamicData *data = *self;
    DescRef d = nw::gfx::ResOffsetRef<Unk_gfx_DynamicDataDesc>(&data->m_toDesc);
    IA *a = d.m_Data->m_allocator;
    if (*self) {
        Unk_gfx_DynamicDataDesc *desc = d.m_Data;
        if (desc) {
    void *name = nw::gfx::ResOffsetOnce<void>(&desc->m_toName);
    if (name) {
        a->Free(name);
    }
            a->Free(desc);
        }
        a->Free(*self);
        *self = 0;
    }
}
