//! DllField:0x000454B8 sub_DllField_000454B8
#include "types.h"
#include "DllField/FieldEventState.h"
#include "DllField/Unk_DllField_GroundTarget_E38A0.h"
#include "DllField/sub_DllField_00090648.h"
#include "DllField/sub_DllField_00000328.h"

extern "C" s32 sub_DllField_000454B8(FieldEventState *s) {
    s->m_step.m_0 = 0x16;
    Unk_DllField_GroundActor_E38A0 *actor = static_cast<Unk_DllField_GroundActor_E38A0 *>(s->m_0);
    sub_DllField_00090648(actor->m_8b4->m_36c0, s->m_step.m_0, actor);
    if (s->m_c + 1 >= 0) {
        s->m_c++;
    }
    sub_DllField_00000328(0xA0126, 0, -1, 0);
    return 1;
}
