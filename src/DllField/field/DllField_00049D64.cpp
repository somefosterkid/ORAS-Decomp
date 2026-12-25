//! DllField:0x00049D64 sub_DllField_00049D64
#include "types.h"
#include "DllField/FieldEventState.h"
#include "DllField/Unk_DllField_GroundTarget_E38A0.h"
#include "DllField/sub_DllField_00090648.h"
#include "DllField/sub_DllField_00000328.h"

extern "C" s32 sub_DllField_00049D64(FieldEventState *self) {
    FieldEventState *self2 = self;  // needed for the match
    self2->m_step.m_0 = 1;
    Unk_DllField_GroundActor_E38A0 *actor = static_cast<Unk_DllField_GroundActor_E38A0 *>(self2->m_0);
    sub_DllField_00090648(actor->m_8b4->m_36c0, 1, actor);
    if (self2->m_c + 1 >= 0) {
        self2->m_c++;
    }
    sub_DllField_00000328(0xA005B, 0, -1, 0);
    return 1;
}
