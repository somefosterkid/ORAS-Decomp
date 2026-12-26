//@flags: fpreg
//! 0x003067F0 sub_main_003067F0
#include "types.h"
#include "nw_gfx_TransformAnimEvaluator.h"
#include "nw_gfx_Result.h"

template <typename T>
inline void CreateArray(nw::ut::AllocMoveArray<T> &array, void *memory, s32 count, nw::os::IAllocator *allocator) {
    array = nw::ut::AllocMoveArray<T>(static_cast<T *>(memory), count, allocator);
}

static __forceinline bool Ask1(void *memory) {
    if (memory == 0) {
        return true;
    }
    return false;
}

static void Initialize(Unk_main_vtable_005DBA14 *evaluator, const nw::gfx::TransformAnimEvaluatorBuilder *builder) {
    const nw::gfx::TransformAnimEvaluatorBuilder * builder_in = builder;
    s32 maxMembers = builder_in->m_MaxMembers;
    s32 maxAnimMembers = builder_in->m_MaxAnimMembers;
    s8 allocCache = builder_in->m_AllocCache;
    evaluator->SetAnimData(builder_in->m_AnimData);
    nw::gfx::Result result;
    void *memory = evaluator->m_Allocator->Alloc(maxMembers * sizeof(void *), 4);
    if (Ask1(memory)) {
        result.SetFailure();
    }
    if (!result.IsFailure()) {
        CreateArray(evaluator->m_Binds, memory, maxMembers, evaluator->m_Allocator);
        memory = evaluator->m_Allocator->Alloc(maxAnimMembers * sizeof(void *), 4);
        if (memory == 0) {
            result.SetFailure();
        }
        if (!result.IsFailure()) {
            CreateArray(evaluator->m_Members, memory, maxAnimMembers, evaluator->m_Allocator);
        }
    }
    if (!result.IsFailure() && allocCache) {
        memory = evaluator->m_Allocator->Alloc(maxAnimMembers * sizeof(nw::gfx::CalculatedTransformElement), 4);
        s32 cacheResult = memory != 0 ? 0 : 0x80000000;
        if (cacheResult >= 0) {
            void * memory_in = memory;
            s32 maxAnimMembers_in = maxAnimMembers;
            evaluator->m_Cache = nw::ut::AllocMoveArray<nw::gfx::CalculatedTransformElement>( static_cast<nw::gfx::CalculatedTransformElement *>(memory_in), maxAnimMembers_in, evaluator->m_Allocator);
            evaluator->m_Cache.ResizeObjects(builder_in->m_AnimData->m_MemberCount);
        }
    }
}

extern "C" Unk_main_vtable_005DBA14 *sub_main_003067F0(const nw::gfx::TransformAnimEvaluatorBuilder *builder,
                                                        nw::os::IAllocator *allocator) {
    nw::os::IAllocator * allocator_in = allocator;
    Unk_main_vtable_005DBA14 *evaluator = new (allocator_in, 4) Unk_main_vtable_005DBA14(allocator_in);
    if (evaluator == 0) {
        return 0;
    }
    Unk_main_vtable_005DBA14 * evaluator_in = evaluator;
    Initialize(evaluator_in, builder);
    Unk_main_vtable_005DBA14 *evaluator_in_s = evaluator_in;
    return evaluator_in_s;
}
