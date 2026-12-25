//! DllField:0x0004B574 sub_DllField_0004B574
#include "types.h"
#include "Vec3.h"
#include "field/mmodel/MoveModel.h"
#include "DllField/FieldEventState.h"
#include "DllField/FieldEvActor.h"
#include "DllField/sub_DllField_00000C30.h"
#include "DllField/sub_DllField_00001F78.h"
#include "DllField/sub_DllField_00001FE8.h"
#include "proto/sub_DllField_00000BD0.h"

static __forceinline void SetState(FieldEvActor *p, s32 v) { if (p != 0) { p->m_1e4 = v; p->m_1e0 = 1; } }

extern "C" s32 sub_DllField_0004B574(FieldEventState *s) {
    Unk_Vec3f pos;
    sub_DllField_00000C30(s->m_0);
    sub_DllField_00001F78(s->m_0, &pos);
    sub_DllField_00001FE8(static_cast<field::mmodel::MoveModelBase *>(s->m_0), &pos.x);
    Unk_Vec3f *out = &static_cast<field::mmodel::MoveModelBase *>(s->m_0)->vec_8a8;
    *out = pos;
    FieldEvActor *actor = sub_DllField_00000BD0(s->m_0);
    if (actor != 0) SetState(actor, 6);
    if (s->m_c + 1 >= 0) {
        s->m_c = s->m_c + 1;
    }
    return 2;
}
