//! 0x002FA0B8 sub_main_002FA0B8
#include "types.h"
#include "nw_gfx_ParticleContext_002FA0B8.h"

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
