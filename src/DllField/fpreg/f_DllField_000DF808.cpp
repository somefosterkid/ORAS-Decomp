//@flags: fpreg
#include "types.h"
#include "DllField/Unk_DrawWork_000DF7EC.h"
#include "DllField/Unk_DrawOwner.h"
#include "gdata/DllField.h"

void *DrawCodeGetHandle(void *a, u32 b);
Unk_DllField_RideObj *f_DllField_00067AA4(void *mgr, u32 a, void *b, u32 c, Unk_DrawOwner *o, void *d, u32 e);
int f_DllField_00066798(void *obj, Unk_DrawWork_000DF7EC *w, const void *lit, u32 n);
void f_DllField_00066F80(void *obj, Unk_DrawWork_000DF7EC *w);

// field::mmodel::DrawCodePokeRide00 virtual slot 4

//! DllField:0x000DF808 f_DllField_000DF808
void f_DllField_000DF808(void *self, Unk_DrawWork_000DF7EC *work) {
    Unk_DrawWork_000DF7EC::Unk_DrawStep *st = &work->field_1C;
    switch (st->m_step) {
    case 0: {
        void *c;
        void *a = work->field_04->m_8b4;
        void *b = DrawCodeGetHandle(a, work->field_04->GetId());
        c = work->field_04->GetSlotMask(0x8000000);
        st->m_obj = f_DllField_00067AA4(work->field_00, work->field_04->GetId(), b, 2, work->field_04, c, 1);
        if (st->m_obj == 0) {
            return;
        }
        st->m_step++;
    }
    case 1:
        if (f_DllField_00066798(st->m_obj, work, data_DllField_000F57F0, 0x26) == 0) {
            work->flag_09 = work->field_04->GetFlag58();
        }
        f_DllField_00066F80(st->m_obj, work);
        break;
    default:
        return;
    }
}
