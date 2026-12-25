//@flags: fpreg
//! 0x0039F928 sub_main_0039F928
#include "types.h"
#include "Unk_main_vtable_005DE1A0.h"
#include "main/Unk_AnimStart_0039F928.h"

extern "C" Unk_main_Owner *sub_main_003067F0(const Unk_EvaluatorDesc_0039F928 *desc, Unk_Allocator_0039F928 *allocator);
extern "C" Unk_Evaluator_0039F928 *sub_main_002F0AC8(Unk_Evaluator_0039F928 *self, Unk_Allocator_0039F928 *allocator);
extern "C" void sub_main_002F03E0(Unk_Evaluator_0039F928 *self, const Unk_ResAnim_0039F928 *const *anim, s32 maxMembers, s32 maxObjects, s32 isCache);

static __forceinline Unk_Evaluator_0039F928 *CreateEvaluator(const Unk_EvaluatorDesc_0039F928 &desc, Unk_Allocator_0039F928 *allocator)
{
    void *memory = allocator->Alloc(sizeof(Unk_Evaluator_0039F928), 4);
    if (memory == 0) {
        return 0;
    }
    Unk_Evaluator_0039F928 *evaluator = sub_main_002F0AC8(static_cast<Unk_Evaluator_0039F928 *>(memory), allocator);
    sub_main_002F03E0(evaluator, &desc.m_anim, desc.m_maxMembers, desc.m_maxObjects, desc.m_isCache);
    return evaluator;
}

static __forceinline void SetPair(Unk_main_vtable_005DE1A0 *self, u32 first, u32 second)
{
    self->m_8 = first;
    self->m_c = second;
}

extern "C" void sub_main_0039F928(Unk_main_vtable_005DE1A0 *self, Unk_Allocator_0039F928 *allocator, const Unk_AnimRes_0039F928 *res, s32 start, s32 end)
{
    if (self->m_state == 0) {
        switch (res->m_1d) {
        case 1:
            self->m_state = 1;
            self->m_1e = 1;
            break;
        case 2:
        case 3:
        case 4:
        case 5:
            self->m_1e = res->m_1d;
            self->m_state = 2;
            break;
        case 0:
        default:
            self->m_1e = 0;
            break;
        }
        const Unk_ResAnim_0039F928 *anim = 0;
        if (self->m_state == 1 || self->m_state == 2) {
            anim = res->m_20;
            self->m_20 = start;
            const Unk_ResAnim_0039F928 *data = res->m_20;
            if (end == -1) {
                end = data->m_18;
            } else if (end == -2) {
                end = start;
            }
            self->m_24 = end;
        }
        switch (self->m_state) {
        case 1: {
            Unk_EvaluatorDesc_0039F928 desc;
            desc.m_anim = anim;
            desc.m_maxMembers = self->m_20;
            desc.m_maxObjects = self->m_24;
            Unk_EvaluatorDesc_0039F928* a_11 = &desc;
            self->m_owner = sub_main_003067F0(a_11, allocator);
            break;
        }
        case 2: {
            Unk_EvaluatorDesc_0039F928 desc;
            desc.m_anim = anim;
            desc.m_maxMembers = self->m_20;
            desc.m_maxObjects = self->m_24;
            self->m_owner = CreateEvaluator(desc, allocator);
            break;
        }
        }
        if (self->m_owner != 0) {
            SetPair(self, res->m_8, res->m_c);
        } else {
            self->m_state = 0;
        }
    }
}
