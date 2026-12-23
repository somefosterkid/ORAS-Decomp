// The builder of nw::gfx::TransformAnimEvaluator as code.bin 0x003067F0 reads it; names are ours.
#ifndef NW_GFX_TRANSFORMANIMEVALUATOR_H
#define NW_GFX_TRANSFORMANIMEVALUATOR_H
#include "Unk_main_vtable_005DBA14.h"

#include <new>

inline void *operator new(size_t size, nw::os::IAllocator *allocator, int alignment) throw() {
    return allocator->Alloc(size, static_cast<u8>(alignment));
}

namespace nw { namespace gfx {

// the settings the evaluator is built from
struct TransformAnimEvaluatorBuilder {
    const ResAnimData *m_AnimData;   // +0x00
    s32 m_MaxMembers;                // +0x04
    s32 m_MaxAnimMembers;            // +0x08
    s8 m_AllocCache;                 // +0x0c
};

} }

#endif
