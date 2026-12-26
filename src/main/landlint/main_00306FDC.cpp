//! 0x00306FDC sub_main_00306FDC
#include "types.h"
#include <new>
#include "Unk_main_vtable_005DBA50.h"
#include "nw_gfx_AnimMemberApply.h"

extern const Vec3 data_00695EB4;
extern const Vec3 data_00695EC0;

static inline void Fill(void *memory, u32 size, const u8 &value) {
    u8 *fill = static_cast<u8 *>(memory);
    for (u32 n = size; n != 0; --n) {
        *fill++ = value;
    }
}
static inline nw::gfx::ResLookAtViewUpdaterData *CreateData(nw::os::IAllocator *allocator, const u8 &value) {
    void *block = allocator->Alloc(sizeof(nw::gfx::ResLookAtViewUpdaterData), 4);
    Fill(block, sizeof(nw::gfx::ResLookAtViewUpdaterData), value);
    nw::gfx::ResLookAtViewUpdaterData *data = new (block) nw::gfx::ResLookAtViewUpdaterData();
    data->m_TypeInfo = nw::gfx::ResViewUpdaterData::TYPE_LOOKAT;
    data->m_Target = data_00695EB4;
    data->m_UpVector = data_00695EC0;
    data->m_Flags = value;
    return data;
}

extern "C" Unk_main_vtable_005DBA50 *sub_main_00306FDC(nw::os::IAllocator *allocator) {
    void *memory = allocator->Alloc(sizeof(Unk_main_vtable_005DBA50), 4);
    nw::gfx::ResLookAtViewUpdaterData *data = CreateData(allocator, 0);
    return new (memory) Unk_main_vtable_005DBA50(allocator, data, true);
}
