//! DllField:0x00045634 sub_DllField_00045634
#include "types.h"
#include "DllField/FieldEventState.h"
#include "DllField/sub_DllField_00000EB0.h"
#include "DllField/sub_DllField_000020F8.h"
#include "DllField/sub_DllField_00001AB8.h"
#include "DllField/sub_DllField_00002100.h"
#include "DllField/sub_DllField_00001F00.h"

extern "C" s32 sub_DllField_00045634(FieldEventState *s) {
    FieldEventStep *step = &s->m_step;
    sub_DllField_00000EB0(s->m_0, 1, 0);
    if (step->m_2 != 9) {
        sub_DllField_000020F8(static_cast<field::mmodel::MoveModelBase *>(s->m_0), (u8)step->m_2);
    }
    sub_DllField_00001AB8(static_cast<FieldMoveActor *>(s->m_0));
    sub_DllField_00002100(s->m_0);
    sub_DllField_00001F00(s->m_0, 0x68);
    if (s->m_c + 1 >= 0) {
        s->m_c++;
    }
    return 1;
}
