//! 0x002F23B0 sub_main_002F23B0
#include "types.h"
#include "nw_gfx_ResPtr.h"
#include "nw_os_MemorySizeCalculator_g6t921.h"
#include "main/Unk_ResModel_002F23B0.h"
using nw::os::MemorySizeCalculator;
static __forceinline Unk_ResObject_002F23B0 *CheckType(Unk_ResObject_002F23B0 *object) {
    if (object != 0 && (object->m_TypeInfo & 0x10000002) == 0x10000002) {
        return object;
    }
    return 0;
}
extern "C" void sub_main_002F23B0(MemorySizeCalculator *calculator, Unk_ResModel_002F23B0 *model) {
    s32 count = model->m_MaterialCount;
    for (s32 i = 0; i < count; i++) {
        Unk_ResMaterial_002F23B0 *material = nw::gfx::ResOffsetRef<Unk_ResMaterial_002F23B0>(nw::gfx::ResOffsetRef<s32>(&model->m_Materials).m_Data + i).m_Data;
        nw::gfx::ResRef<Unk_ResObject_002F23B0> mesh(CheckType(nw::gfx::ResOffsetReadRef<Unk_ResObject_002F23B0>(nw::gfx::ResOffsetRef<s32>(&model->m_Meshes).m_Data + i).m_Data));
        sub_main_002F3BC0(calculator, *nw::gfx::ResOffsetRef<s32>(&material->m_30).m_Data);
        MemorySizeCalculator * h0 = calculator;
        MemorySizeCalculator * h1 = h0;
        sub_main_00300ED0(h1, material);
    }
}
