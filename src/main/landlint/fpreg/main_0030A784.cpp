//@flags: fpreg
//! 0x0030A784 sub_main_0030A784
#include "types.h"
#include <new>
#include "Unk_main_vtable_005DBB44.h"
#include "nw/gfx_ResProjectionRect_g6t1014.h"

extern nw::gfx::ProjectionValue data_005B9C98;
extern nw::gfx::ProjectionValue data_005B9C9C;
extern nw::gfx::ProjectionValue data_005B9CA0;
extern nw::gfx::ProjectionValue data_005B9CA4;

static inline nw::gfx::ProjectionPerspectiveDefaultData *CreateData(nw::os::IAllocator *allocator, const u8 &value) {
    void *block = allocator->Alloc(sizeof(nw::gfx::ProjectionPerspectiveDefaultData), 4);
    u8 *fill = static_cast<u8 *>(block);
    for (u32 n = sizeof(nw::gfx::ProjectionPerspectiveDefaultData); n != 0; --n) {
        *fill++ = value;
    }
    nw::gfx::ProjectionPerspectiveDefaultData *data = new (block) nw::gfx::ProjectionPerspectiveDefaultData();
    data->m_TypeInfo = 0x20000000;
    data->m_Near = data_005B9C98;
    data->m_Far = data_005B9C9C;
    data->m_Fovy = data_005B9CA0;
    data->m_AspectRatio = data_005B9CA4;
    return data;
}

extern "C" Unk_main_vtable_005DBB44 *sub_main_0030A784(nw::os::IAllocator *allocator) {
    void *memory = allocator->Alloc(sizeof(Unk_main_vtable_005DBB44), 4);
    nw::gfx::ProjectionPerspectiveDefaultData *data = CreateData(allocator, 0);
    return new (memory) Unk_main_vtable_005DBB44(allocator, data, true);
}
