// nw::gfx::ParticleContext: its builder and destructors. The destructor of the 12-byte element arrays stands in the
// header; the builder's temporaries make armcc keep it out of line, so its weak copy (0x00540BC8) comes from this file
#include "nw_gfx_ParticleContext_002FA0B8.h"

//! 0x002FA678 _ZN2nw3gfx15ParticleContextD0Ev
//! 0x002FA6EC _ZN2nw3gfx15ParticleContextD1Ev

// ParticleContext::Builder::Create (0x002FA0B8), does not match yet
using nw::gfx::ParticleContext;

inline void *operator new(size_t, void *memory) { return memory; }

extern "C" ParticleContext *sub_main_002FA0B8(ParticleContext::Description *desc, nw::os::IAllocator *allocator) {
        ParticleContext::Description * desc_in_2;
    ParticleContext::EntryArray d(allocator);
    nw::ut::AllocMoveArray<u16> b(allocator);
    nw::ut::AllocMoveArray<u32> c(allocator);
    ParticleContext::EntryArray a(allocator);
    if (desc->m_HasArrays) {
        a = ParticleContext::EntryArray(desc->m_SetCount, allocator);
        desc_in_2 = desc;
        ParticleContext::Description * desc_in_2_l = desc_in_2;
        b = nw::ut::AllocMoveArray<u16>(desc_in_2_l->m_SetCount, allocator);
        c = nw::ut::AllocMoveArray<u32>(desc->m_EmitterCount, allocator);
        ParticleContext::Description * desc_in = desc;
        if (desc_in->m_HasSecond) {
            d = ParticleContext::EntryArray(desc_in->m_EmitterCount, allocator);
        }
    }
    void *memory = allocator->Alloc(sizeof(ParticleContext), 4);
    nw::os::IAllocator * allocator_in = allocator;
    return memory ? new (memory) ParticleContext(allocator_in, a, b, c, d) : 0;
}
