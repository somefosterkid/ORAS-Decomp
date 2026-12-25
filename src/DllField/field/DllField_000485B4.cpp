//! DllField:0x000485B4 sub_DllField_000485B4
#include "types.h"
#include "DllField/FieldEventState.h"
#include "DllField/Unk_DllField_GroundTarget_E38A0.h"
#include "DllField/sub_DllField_00090648.h"

extern "C" s32 sub_DllField_000485B4(FieldEventState *self) {
    FieldEventState *self_c = self;
    self_c->m_step.m_0 = 1;
    Unk_DllField_GroundActor_E38A0 *actor = static_cast<Unk_DllField_GroundActor_E38A0 *>(self_c->m_0);
    sub_DllField_00090648(actor->m_8B4->m_36C0, 1, actor);
    if (self_c->m_c + 1 >= 0) {
        self_c->m_c++;
    }
    return 1;
}
