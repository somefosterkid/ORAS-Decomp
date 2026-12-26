//@flags: fpreg
//! 0x003176A4 sub_main_003176A4
#include "types.h"
#include "nw_gfx_Model_g6t888.h"

inline void *operator new(size_t, void *memory) throw() { return memory; }

extern "C" nw::gfx::ResMaterialCopy sub_main_00317850(nw::gfx::Material *material, nw::os::IAllocator *allocator, u32 option);
extern "C" void sub_main_00317DB0(nw::os::IAllocator *allocator, nw::gfx::ResMaterial material);

// one copy of the material's resource per buffer (code.bin 0x003176A4)
extern "C" nw::gfx::Result sub_main_003176A4(nw::gfx::Material *material, nw::os::IAllocator *allocator) {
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
            material->m_BufferedResources = nw::ut::AllocMoveArray<ResMaterialElement>(static_cast<ResMaterialElement *>(memory), material->m_BufferCount, allocator);
        }
        for (s32 i = 0; i < material->m_BufferCount; i++) {
            if (result.IsFailure()) {
                break;
            }
            ResMaterialCopy copy = sub_main_00317850(material, allocator, option);
            Result copied = copy.m_Result;
            if (!copied.IsFailure()) {
                ResMaterialElement *slot = material->m_BufferedResources.m_End;
                material->m_BufferedResources.m_End = slot + 1;
                new (slot) ResMaterialElement(copy.m_Material);
            } else {
                sub_main_00317DB0(allocator, copy.m_Material);
                result.SetFailure();
            }
        }
    }
    return result;
}
