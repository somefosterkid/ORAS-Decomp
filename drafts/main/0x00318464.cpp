//@flags: fpreg
//! 0x00318464 sub_main_00318464
#include "types.h"
#include "nw_gfx_Model_g6t888.h"
#include "nw_gfx_ResPtr.h"

extern "C" void sub_main_00318464(nw::os::IAllocator *allocator, nw::gfx::ResFragmentShaderData *shader) {
    nw::gfx::ResFragmentShaderData *shader_in = shader;
    if (shader_in != 0) {
        nw::gfx::ResFragmentLightingTableData *table = shader_in->m_FragmentLightingTable.Ref().m_Data;
        if (table != 0) {
            if (table->m_ReflectanceRSampler.Ref().m_Data != 0) {
                allocator->Free(table->m_ReflectanceRSampler.Ref().m_Data->m_TargetLookupTable.Ref().m_Data);
                allocator->Free(table->m_ReflectanceRSampler.Ref().m_Data);
            }
            if (table->m_ReflectanceGSampler.Ref().m_Data != 0) {
                allocator->Free(table->m_ReflectanceGSampler.Ref().m_Data->m_TargetLookupTable.Ref().m_Data);
                allocator->Free(table->m_ReflectanceGSampler.Ref().m_Data);
            }
            if (table->m_ReflectanceBSampler.Ref().m_Data != 0) {
                allocator->Free(table->m_ReflectanceBSampler.Ref().m_Data->m_TargetLookupTable.Ref().m_Data);
                allocator->Free(table->m_ReflectanceBSampler.Ref().m_Data);
            }
            nw::gfx::ResFragmentLightingTableData * h0 = table;
            if (table->m_Distribution0Sampler.Ref().m_Data != 0) {
                allocator->Free(table->m_Distribution0Sampler.Ref().m_Data->m_TargetLookupTable.Ref().m_Data);
                allocator->Free(table->m_Distribution0Sampler.Ref().m_Data);
            }
            if (table->m_Distribution1Sampler.Ref().m_Data != 0) {
                allocator->Free(table->m_Distribution1Sampler.Ref().m_Data->m_TargetLookupTable.Ref().m_Data);
                allocator->Free(table->m_Distribution1Sampler.Ref().m_Data);
            }
            if (table->m_FresnelSampler.Ref().m_Data != 0) {
                allocator->Free(h0->m_FresnelSampler.Ref().m_Data->m_TargetLookupTable.Ref().m_Data);
                allocator->Free(table->m_FresnelSampler.Ref().m_Data);
            }
            nw::os::IAllocator * h2 = allocator;
            h2->Free(table);
        }
        allocator->Free(shader_in);
    }
}
