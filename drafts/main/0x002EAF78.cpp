//@flags: fpreg
//! 0x002EAF78 sub_main_002EAF78
#include "types.h"
#include "main/Unk_VertexLight_002EAF78.h"

extern "C" nw::gfx::ResDummyNode222Data *sub_main_002EB24C(nw::os::IAllocator *allocator, const char *name);

extern "C" nw::gfx::VertexLight *sub_main_002EAF78(const Unk_ModelBuilder_002F6678 *builder,
                                                  nw::os::IAllocator *allocator)
{
    nw::gfx::VertexLight *light = 0;
    {
        Unk_ResBlockOwner_002EAF78 owner(sub_main_002EB24C(allocator, 0), allocator);
        void *mem = allocator->Alloc(sizeof(nw::gfx::VertexLight), 4);
        light = new (mem) nw::gfx::VertexLight(allocator, owner.Release(), builder);
        light->vf9(allocator);
    }
    return light;
}
