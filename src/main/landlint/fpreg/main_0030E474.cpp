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
        if (d.m_Data) {
            if (nw::gfx::ResOffsetOnce<void>(&d.m_Data->m_toName)) {
                a->Free(nw::gfx::ResOffsetOnce<void>(&d.m_Data->m_toName));
            }
            IA * h0 = a;  // needed for the match
            h0->Free(d.m_Data);
        }
        a->Free(*self);
        *self = 0;
    }
}
