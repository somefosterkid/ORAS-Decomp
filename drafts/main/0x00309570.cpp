//@flags: fpreg
#include "types.h"
#include <new>
#include "Unk_main_vtable_005DBAA0.h"
#include "nw/gfx_ResProjectionRect_g6t1014.h"

extern nw::gfx::ProjectionValue data_005B9C98;
extern nw::gfx::ProjectionValue data_005B9C9C;
extern nw::gfx::ProjectionValue data_005B9CA4;
extern nw::gfx::ProjectionValue data_005B9CA8;
extern nw::gfx::ProjectionDefaultCenter data_0062C244;

static inline nw::gfx::ProjectionRectDefaultData *CreateData(nw::os::IAllocator *allocator, const u8 &value) {
    void *block = allocator->Alloc(sizeof(nw::gfx::ProjectionRectDefaultData), 4);
    u8 *fill = static_cast<u8 *>(block);
    for (u32 n = sizeof(nw::gfx::ProjectionRectDefaultData); n != 0; --n) {
        *fill++ = value;
    }
    nw::gfx::ProjectionRectDefaultData *data = new (block) nw::gfx::ProjectionRectDefaultData();
    data->m_TypeInfo = 0x80000000;
    data->m_Near = data_005B9C98;
    data->m_Far = data_005B9C9C;
    data->m_AspectRatio = data_005B9CA4;
    data->m_Center = data_0062C244;
    data->m_Height = data_005B9CA8;
    return data;
}

//! 0x00309570 sub_main_00309570
extern "C" Unk_main_vtable_005DBAA0 *sub_main_00309570(nw::os::IAllocator *allocator) {
    void *memory = allocator->Alloc(sizeof(Unk_main_vtable_005DBAA0), 4);
    nw::gfx::ProjectionRectDefaultData *data = CreateData(allocator, 0);
    return new (memory) Unk_main_vtable_005DBAA0(allocator, data, true);
}
