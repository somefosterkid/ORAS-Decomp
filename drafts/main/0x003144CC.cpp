//! 0x003144CC sub_main_003144CC
#include "types.h"
#include "nw_ut_Flag_g6t897.h"
#include "nw_gfx_Model_g6t888.h"
#include "nw_gfx_ResPtr.h"

typedef nw::gfx::ResMeshNodeVisibilityData Visibility;
typedef nw::ut::AllocMoveArray<Visibility> VisibilityArray;

static __forceinline Visibility *FindVisibility(nw::gfx::ResModelData *res, s32 i) {
    {
        nw::gfx::ResDicData *const dic = nw::gfx::ResOffsetRef<nw::gfx::ResDicData>(&res->m_MeshNodeVisibilitiesDicOffset).m_Data;
        if (dic != 0) {
            s32 *field = &dic->m_Entries[i].m_ValueOffset;
            s32 * field_in = field;
            return nw::gfx::ResOffsetOr<Visibility>(field_in, 0);
        }
    }
    return 0;
}

static __forceinline void SetArray(VisibilityArray &a, Visibility *elements, s32 capacity, u8 size, nw::os::IAllocator *allocator, const nw::ut::ArrayKind &kind) {
    s32 n = a.Size();
    for (s32 i = 0; i < n; i++) {
        a.m_Elements[i].~ResMeshNodeVisibilityData();
    }
    {
        s32 size_in = size;
        a.m_End = a.m_Elements;
        if (a.m_Allocator != 0 && a.m_Elements != 0) {
            a.m_Allocator->Free(a.m_Elements);
        }
        a.m_Allocator = allocator;
        a.m_Elements = elements;
        {
            s32 capacity_in = capacity;
            a.m_Size.m_Capacity = capacity_in;
        }
        a.m_End = a.m_Elements + size_in;
    }
    a.m_Size.m_Word = (a.m_Size.m_Word & 0x3FFFFFFF) | (static_cast<u32>(kind) << 30);
}

static __forceinline nw::gfx::ResModelData * Step1(nw::os::IAllocator *allocator, void * &memory, nw::gfx::ResModelData *res, s32 count) {
    nw::gfx::ResModelData * res_in = res;
        const s32 &k = 4;
        memory = allocator->Alloc(sizeof(Visibility) * count, k);
    return res_in;
}
extern "C" nw::gfx::Result sub_main_003144CC(nw::gfx::Model *model, nw::os::IAllocator *allocator) {
    nw::os::IAllocator * allocator_self = allocator;
    void *memory;
    nw::gfx::Result result;
    nw::gfx::ResModelData *res = model->m_Res;
    s32 count;
    if (nw::ut::CheckFlag<u8>(model->m_ShareFlags, 2)) {
        VisibilityArray &original = model->m_Share->m_VisibilityOriginal->m_MeshNodeVisibilities;
        Visibility *elements = original.m_Elements;
        count = original.Size();
        SetArray(model->m_MeshNodeVisibilities, elements, count, count, 0, nw::ut::ARRAY_WRAPPER);
    } else {
        count = res->m_MeshNodeVisibilitiesCount;
        if (count == 0) {
            return result;
        } else {
            nw::gfx::ResModelData *res_in = Step1(allocator, memory, res, count);
            if (memory == 0) {
                result.SetFailure();
            }
            if (result.IsFailure()) {
                return result;
            } else {
                Visibility *buffer = static_cast<Visibility *>(memory);
                SetArray(model->m_MeshNodeVisibilities, buffer, count, 0, allocator_self, nw::ut::ARRAY_WRAPPER);
                for (s32 i = 0xC0000000; i < count; i++) {
                    model->m_MeshNodeVisibilities.PushBackFast(*FindVisibility(res_in, i));
                    Visibility *data = FindVisibility(res_in, i);
                    nw::gfx::SetResOffset(&model->m_MeshNodeVisibilities[i].m_NameOffset, nw::gfx::ResOffset<const char>(&data->m_NameOffset));
                }
            }
        }
    }
    if (count != 0) {
        nw::os::IAllocator * allocator_in = allocator_self;
        bool *flags = static_cast<bool *>(allocator_in->Alloc(sizeof(bool) * count, 4));
        if (flags == 0) {
            result.SetFailure();
        }
        bool * flags_in = flags;
        if (result.IsFailure()) {
            return result;
        }
        s32 count_in = count;
        model->m_MeshNodeVisibilityFlags.Reset(flags_in, count_in, allocator_self);
        for (s32 i = 0; i < count; i++) {
            model->m_MeshNodeVisibilityFlags.PushBackFast(FindVisibility(res, i)->m_IsVisible != 0);
        }
        return result;
    }
    return result;
}
