//! DllField:0x0008E220 sub_DllField_0008E220
#include "types.h"
#include "DllField/FieldMoveCtrl.h"
#include "DllField/Unk_DllField_MoveInputRec.h"

extern "C" u32 sub_DllField_0008E220(FieldMoveCtrl *self, Unk_DllField_MoveInputRec *input)
{
    if (self->m_24 == 1 || self->m_24 == 2) {
        FieldMoveWorkFlags *work = self->m_34->m_100;
        bool valid = work->m_E54 != -1;
        u32 state;
        if (valid) {
            state = work->m_FC8;
        }
        if (valid && state != 1) {
            return input->m_05_0 != 0;
        }
    }
    return 0;
}
