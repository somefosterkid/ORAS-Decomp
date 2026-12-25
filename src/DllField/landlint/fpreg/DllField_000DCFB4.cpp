//@flags: fpreg
//! DllField:0x000DCFB4 sub_DllField_000DCFB4
#include "types.h"
#include "DllField/FieldDrawRide.h"
#include "gdata/DllField.h"

extern "C" void sub_DllField_000DCFB4(void *, Unk_DrawWork_000DF7EC *work) {
    Unk_DrawWork_000DF7EC::Unk_DrawStep *st = &work->field_1C;
    switch (st->m_step) {
    case 0: {
        void *a = work->field_04->m_8b4;
        void *b = DrawCodeGetHandle(a, work->field_04->GetId());
        void *c = work->field_04->GetSlotMask(0x8000000);
        st->m_obj = f_DllField_00067AA4(work->field_00, work->field_04->GetId(), b, 2, work->field_04, c, 0);
        if (st->m_obj == 0) {
            return;
        }
        st->m_step++;
    }
    case 1:
        sub_DllField_000677FC(st->m_obj, work);
        f_DllField_00066F80(st->m_obj, work);
        return;
    default:
        return;
    }
}
