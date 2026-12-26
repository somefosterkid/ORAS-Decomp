//! 0x00308788 sub_main_00308788
#include "types.h"
#include <new>
#include "nw_gfx_SceneNode_g6t888.h"
#include "Unk_main_vtable_005DBA88.h"

extern "C" void sub_main_00308788(nw::os::IAllocator *allocator)
{
    void *memory = allocator->Alloc(8, 4);
    if (memory != 0) {
        Unk_main_vtable_005DBA88 *obj = static_cast<Unk_main_vtable_005DBA88 *>(memory);
        obj->m_4 = allocator;
        new (memory) Unk_main_vtable_005DBA88;
    }
}
