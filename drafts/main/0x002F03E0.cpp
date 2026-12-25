//@flags: fpreg
//! 0x002F03E0 sub_main_002F03E0
#include "types.h"
#include <new>
#include "nw_gfx_AnimEvaluator.h"
#include "CtrResult.h"
#include "nw_gfx_ResultBits.h"

extern "C" {
void sub_002F09AC(void *model);
}

static __forceinline bool ReserveMembers(nw::ut::AllocMoveArray<void *> *array, s32 capacity) {
    void **elements;
    if (!(array->Capacity() >= capacity)) {
        if (array->m_Allocator == 0 || (array->m_SizeWord & 0xC0000000) != (static_cast<u32>(nw::ut::ARRAY_VARIABILITY) << 30)) {
            return false;
        }
        {
            elements = static_cast<void **>(array->m_Allocator->Alloc(sizeof(void *) * capacity, 0x20));
            if (elements == 0) {
                return false;
            }
            s32 size = 0;
            if (array->m_Elements != array->m_End) {
                nw::ut::CopyRange(array->m_Elements, array->m_End, elements);
                size = array->Size();
            }
            if (array->m_Elements != 0) {
                array->m_Allocator->Free(array->m_Elements);
            }
            array->m_End = elements + size;
            array->m_Elements = elements;
        }
        array->m_SizeWord = (array->m_SizeWord & 0xC0000000) | capacity;
        return true;
    }
    return true;
}
static __forceinline void ResizeMembers(nw::ut::AllocMoveArray<void *> &array, s32 count) {
    if (count < array.Size()) {
        if (count < 0) {
            count = 0;
        }
        array.m_End = array.m_Elements + count;
    } else {
        if (!ReserveMembers(&array, count)) {
            count = array.Capacity();
        }
        array.m_End = array.m_Elements + count;
    }
}

static __forceinline bool Failed(const nw::gfx::EvaluatorResult &r) { return static_cast<s32>(r.code & 0x80000000) < 0; }
static __forceinline nw::gfx::EvaluatorResult InitializeBase(nw::gfx::AnimEvaluatorResAnim anim, nw::gfx::AnimEvaluator *self, s32 maxAnimObjects, s32 maxMembers) {
    nw::gfx::EvaluatorResult result;
    const nw::gfx::AnimEvaluatorResData *data = anim.m_Data;
    self->m_ResData = data;
    {
        self->m_FrameController.m_StepFrame = 1.0f;
        self->m_FrameController.m_StartFrame = 0.0f;
        self->m_FrameController.m_EndFrame = data->m_FrameSize;
        self->m_FrameController.m_Frame.m_PreviousFrame = 0.0f;
        self->m_FrameController.m_Frame.m_Frame = 0.0f;
        switch (data->m_LoopMode) {
        case 0:
            self->m_FrameController.m_Policy = sub_003372A0;
            break;
        case 1:
            self->m_FrameController.m_Policy = sub_00337214;
            break;
        }
    }
    self->m_IsDirty = 1;
    void **buffer = static_cast<void **>(self->m_Allocator->Alloc(sizeof(void *) * maxAnimObjects, 4));
    if (buffer == 0) {
        result.SetFailure();
    }
    if (Failed(result)) {
        return result;
    }
    {
        self->m_AnimObjects = nw::ut::AllocMoveArray<void *>(buffer, maxAnimObjects, self->m_Allocator);
        buffer = static_cast<void **>(self->m_Allocator->Alloc(sizeof(void *) * maxMembers, 4));
        if (buffer == 0) {
            result.SetFailure();
        }
        if (Failed(result)) {
            return result;
        }
        {
            self->m_Targets = nw::ut::AllocMoveArray<void *>(buffer, maxMembers, self->m_Allocator);
        }
    }
    return result;
}

extern "C" nw::gfx::EvaluatorResult sub_main_002F03E0(nw::gfx::AnimEvaluator *self, const nw::gfx::AnimEvaluatorResAnim &anim, s32 maxAnimObjects, s32 maxMembers, s32 allocWork) {
    nw::gfx::EvaluatorResult result = InitializeBase(anim, self, maxAnimObjects, maxMembers);
    if (Failed(result)) {
        return result;
    }
    void **members = static_cast<void **>(self->m_Allocator->Alloc(sizeof(void *) * maxMembers, 4));
    if (members == 0) {
        result.SetFailure();
    }
    if (Failed(result)) {
        return result;
    }
    s32 maxMembers_in = maxMembers;
    self->m_Members = nw::ut::AllocMoveArray<void *>(members, maxMembers_in, self->m_Allocator);
    ResizeMembers(self->m_Members, anim.m_Data->m_MemberCount);
    if (!allocWork || anim.m_Data->m_MemberCount == 0) {
        return result;
    }
    {
        void *work = self->m_Allocator->Alloc(self->GetWorkSize(), 4);
        if (work == 0) {
            result.SetFailure();
        }
        self->m_Work = work;
        if (Failed(result)) {
            return result;
        }
        sub_002F09AC(self);
    }
    return result;
}
