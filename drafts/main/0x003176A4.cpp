//@flags: fpreg
//! 0x003176A4 sub_main_003176A4
#include "types.h"
#include "nw_gfx_Model_g6t888.h"

inline void *operator new(size_t, void *memory) throw() { return memory; }

extern "C" nw::gfx::ResMaterialCopy sub_main_00317850(nw::gfx::Material *material, nw::os::IAllocator *allocator, u32 option);
extern "C" void sub_main_00317DB0(nw::os::IAllocator *allocator, nw::gfx::ResMaterial material);

// one copy of the material's resource per buffer (code.bin 0x003176A4)
extern "C" nw::gfx::Result sub_main_003176A4(nw::gfx::Material *material, nw::os::IAllocator *allocator) {
    nw::gfx::Material * h0 = material;
    nw::gfx::Material * h0_1 = material;
    using namespace nw::gfx;
    Result result = Result();
    u32 option = material->m_Owner->m_BufferOption;
    if (material->m_BufferCount != 0) {
        const u32 size = sizeof(ResMaterialElement) * material->m_BufferCount;
        void *memory = allocator->Alloc(size, 4);
        if (memory == 0) {
            result.SetFailure();
        }
        if (result.IsFailure()) {
            return result;
        } else {
            nw::gfx::Material * h0_0 = material;
            h0_0->m_BufferedResources = nw::ut::AllocMoveArray<ResMaterialElement>(static_cast<ResMaterialElement *>(memory), h0_0->m_BufferCount, allocator);
        }
        s32 i = 0;
        while (i < material->m_BufferCount) {
            if (result.IsFailure()) {
                return result;
            }
            ResMaterialCopy copy = sub_main_00317850(h0_1, allocator, option);
            Result copied = copy.m_Result;
            if (!copied.IsFailure()) {
                ResMaterialElement *slot = material->m_BufferedResources.m_End;
                h0->m_BufferedResources.m_End = slot + 1;
                new (slot) ResMaterialElement(copy.m_Material);
            } else {
                sub_main_00317DB0(allocator, copy.m_Material);
                result.SetFailure();
            }
            i++;
        }
    }
    return result;
}
