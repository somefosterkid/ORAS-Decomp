//@flags: fpreg
//! 0x00306FDC sub_main_00306FDC
#include <new>
#include "types.h"
#include "Unk_main_vtable_005DBA50.h"
#include "nw_gfx_AnimMemberApply.h"

extern const Vec3 data_00695EB4;
extern const Vec3 data_00695EC0;

static __forceinline void *Fill(void *memory, const u8 &value, u32 size) {
    void *result = memory;
    for (; size != 0; size--) {
        *static_cast<u8 *>(memory) = value;
        memory = static_cast<u8 *>(memory) + 1;
    }
    return result;
}

static __forceinline nw::gfx::ResLookAtViewUpdaterData *MakeData(nw::os::IAllocator *allocator, const u8 &v) {
    nw::gfx::ResLookAtViewUpdaterData *res = static_cast<nw::gfx::ResLookAtViewUpdaterData *>(
        Fill(allocator->Alloc(sizeof(nw::gfx::ResLookAtViewUpdaterData), 4), v, sizeof(nw::gfx::ResLookAtViewUpdaterData)));
    new (res) nw::gfx::ResLookAtViewUpdaterData();
    res->m_TypeInfo = nw::gfx::ResViewUpdaterData::TYPE_LOOKAT;
    res->m_Target = data_00695EB4;
    res->m_UpVector = data_00695EC0;
    res->m_Flags = v;
    return res;
}

// makes a look-at updater together with default resource data of its own
extern "C" void sub_main_00306FDC(nw::os::IAllocator *allocator) {
    void *memory = allocator->Alloc(sizeof(Unk_main_vtable_005DBA50), 4);
    nw::gfx::ResLookAtViewUpdaterData *res = MakeData(allocator, 0);
    new (memory) Unk_main_vtable_005DBA50(allocator, res, true);
}
