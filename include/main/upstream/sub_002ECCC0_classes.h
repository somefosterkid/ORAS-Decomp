#ifndef INCLUDE_MAIN_UPSTREAM_SUB_002ECCC0_CLASSES_H
#define INCLUDE_MAIN_UPSTREAM_SUB_002ECCC0_CLASSES_H

// from lovinitvernon/oras-decomp (CC0): the classes of sub_002ECCC0.cpp; names are guesses
#include "types.h"

struct Unk_Allocator_sub_002ECCC0 {
    virtual void vf0();
    virtual void vf1();
    virtual void* Allocate(u32 size, u32 align);
};

namespace nw {
namespace gfx {
class MeshRenderer {
public:
    MeshRenderer(::Unk_Allocator_sub_002ECCC0* allocator) : m_allocator(allocator), unk_8(0) {}
    static void* operator new(__typeof__(sizeof(0)) size, ::Unk_Allocator_sub_002ECCC0* allocator) throw() { return allocator->Allocate(size, 4); }
    virtual void vf0();
    ::Unk_Allocator_sub_002ECCC0* m_allocator;
    u32 unk_8;
};

}
}

#endif
