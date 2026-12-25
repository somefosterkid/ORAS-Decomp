//! DllField:0x00041258 sub_DllField_00041258
#include "types.h"
#include "DllField/FieldEventState.h"
#include "DllField/FieldEvActor.h"
#include "proto/sub_DllField_00000BD0.h"
#include "DllField/sub_DllField_00001FE8.h"
#include "DllField/sub_DllField_00001FF0.h"
#include "DllField/sub_DllField_00001F00.h"

extern "C" s32 sub_DllField_00041258(FieldEventState *self) {
    void *temp_r6;
    FieldEvActor *temp_r0_2;
    FieldEventMoveStep *step = &self->m_move;

    if ((u32) step->m_0 < 2U) {
        step->m_0 = (u16) (step->m_0 + 1);
        return 2;
    }
    temp_r6 = self->m_0;
    temp_r0_2 = sub_DllField_00000BD0(temp_r6);
    if (temp_r0_2 != 0) {
        s32 const &c0 = 6;
        temp_r0_2->m_1e4 = c0;
        u8 const &c1 = 1;
        temp_r0_2->m_1e0 = c1;
    }
    sub_DllField_00001FE8(static_cast<field::mmodel::MoveModelBase *>(self->m_0), step->m_4);
    sub_DllField_00001FF0(static_cast<Unk_sub_003F3CE8_Arg0 *>(temp_r6));
    sub_DllField_00001F00(self->m_0, 0x10);
    if ((s32) (self->m_c + 1) >= 0) {
        self->m_c = (s32) (self->m_c + 1);
    }
    return 1;
}
