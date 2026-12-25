//@flags: fpreg
//! 0x003188A0 sub_main_003188A0
#include "types.h"
// g6t906 / g6t3488: copy a set of six resource groups through an allocator: the new set starts empty, each group the
// source has is copied while the result stays successful.
#include "nw_gfx_ResGroupSet_g6t906.h"
#include "nw_gfx_ResPtr.h"
extern "C" nw::gfx::ResGroupCopy sub_main_0031875C(nw::gfx::CopyContext *context, nw::os::IAllocator *allocator,
                                                   nw::gfx::ResGroupData *source);

static __forceinline void SetGroup(nw::gfx::ResPtr<nw::gfx::ResGroupData> &field, const nw::gfx::ResGroupData *target) {
    if (target == 0) {
        field.m_Offset = 0;
    } else {
        field.m_Offset = static_cast<s32>(reinterpret_cast<const u8 *>(target) - reinterpret_cast<u8 *>(&field));
    }
}

static __forceinline void Step1(nw::gfx::CopyContext *context, nw::os::IAllocator *allocator, nw::gfx::ResGroupSetData *source, nw::gfx::Result &result, nw::gfx::ResGroupSetData * &copy) {
    if (source->m_Group00.Ref().m_Data != 0 && !result.IsFailure()) {
        nw::gfx::ResGroupCopy group = sub_main_0031875C(context, allocator, source->m_Group00.Ref().m_Data);
        SetGroup(copy->m_Group00, group.m_Data);
        result |= group.m_Result;
    }
    if (source->m_Group04.Ref().m_Data != 0 && !result.IsFailure()) {
        nw::gfx::ResGroupCopy group = sub_main_0031875C(context, allocator, source->m_Group04.Ref().m_Data);
        const nw::gfx::ResGroupData *data = group.m_Data;
        SetGroup(copy->m_Group04, data);
        result |= group.m_Result;
    }
    if (source->m_Group08.Ref().m_Data != 0 && !result.IsFailure()) {
        nw::gfx::ResGroupCopy group = sub_main_0031875C(context, allocator, source->m_Group08.Ref().m_Data);
        const nw::gfx::ResGroupData *data = group.m_Data;
        SetGroup(copy->m_Group08, data);
        result |= group.m_Result;
    }
    if (source->m_Group0C.Ref().m_Data != 0 && !result.IsFailure()) {
        nw::gfx::ResGroupCopy group = sub_main_0031875C(context, allocator, source->m_Group0C.Ref().m_Data);
        SetGroup(copy->m_Group0C, group.m_Data);
        result |= group.m_Result;
    }
    if (source->m_Group10.Ref().m_Data != 0 && !result.IsFailure()) {
        nw::gfx::ResGroupCopy group = sub_main_0031875C(context, allocator, source->m_Group10.Ref().m_Data);
        SetGroup(copy->m_Group10, group.m_Data);
        result |= group.m_Result;
    }
    if (source->m_Group14.Ref().m_Data != 0 && !result.IsFailure()) {
        nw::gfx::ResGroupCopy group = sub_main_0031875C(context, allocator, source->m_Group14.Ref().m_Data);
        SetGroup(copy->m_Group14, group.m_Data);
        result |= group.m_Result;
    }
}
extern "C" nw::gfx::ResGroupSetCopy sub_main_003188A0(nw::gfx::CopyContext *context, nw::os::IAllocator *allocator,
                                                      nw::gfx::ResGroupSetData *source) {
    nw::gfx::Result result(0);
    void *memory = allocator->Alloc(sizeof(nw::gfx::ResGroupSetData), 4);
    if (memory == 0) {
        result.SetFailure();
        return nw::gfx::ResGroupSetCopy(0, result);
    }
    nw::gfx::ResGroupSetData *copy = static_cast<nw::gfx::ResGroupSetData *>(memory);
    copy->m_Group00.Set(0);
    copy->m_Group04.Set(0);
    copy->m_Group08.Set(0);
    copy->m_Group0C.Set(0);
    copy->m_Group10.Set(0);
    copy->m_Group14.Set(0);
    Step1(context, allocator, source, result, copy);
    return nw::gfx::ResGroupSetCopy(copy, result);
}
