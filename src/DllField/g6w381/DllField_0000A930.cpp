#include "types.h"
#include "DllField/Unk_DllFieldSlots.h"
#include "DllField/sub_DllField_00000498.h"

extern "C" void sub_DllField_000006C0(void *obj, s32 a);
extern "C" void sub_DllField_000006C8(Unk_DllField_vtable_00106C94_Pane *pane);
extern "C" void sub_DllField_000006D0(void *obj, s32 a);
extern "C" void sub_DllField_0000CBF8(Unk_DllFieldSlots *obj, s32 a);
extern Unk_DllFieldSlotRow data_DllField_000FD0D0[][10];
extern Unk_DllFieldSlotRow5 data_DllField_000FD670[];

//! DllField:0x0000A930 sub_DllField_0000A930
extern "C" void sub_DllField_0000A930(Unk_DllFieldSlots *a0, Unk_DllFieldSlotArg *a1)
{
    void *h = a0->m_08;
    if (h != 0 && a1->m_38_19) {
        u16 id = a1->m_24;
        if (id < 10) {
            Unk_DllFieldSlotRow *row = &data_DllField_000FD0D0[a0->m_391C][id];
            sub_DllField_00000498(h, a0->m_28, row->m_00, 0);
            sub_DllField_00000498(a0->m_08, a0->m_28, row->m_08, 0);
            sub_DllField_00000498(a0->m_08, a0->m_28, row->m_04, 0);
            a0->m_3890[id] = 0;
            sub_DllField_000006C8(a0->m_38F0[id]);
            if (a0->m_40 == id) {
                a0->m_40 = -1;
            }
            sub_DllField_0000CBF8(a0, id);
            if (a0->m_38EA != 0) {
                Unk_DllFieldSlotRow5 *r5 = &data_DllField_000FD670[id];
                sub_DllField_00000498(a0->m_08, a0->m_28, r5->m_00, 0);
                sub_DllField_00000498(a0->m_08, a0->m_28, r5->m_04, 0);
                sub_DllField_00000498(a0->m_08, a0->m_28, r5->m_08, 0);
                sub_DllField_000006C0(a0->m_1C, r5->m_08);
                sub_DllField_000006D0(a0->m_1C, r5->m_04);
                return;
            }
            sub_DllField_000006C0(a0->m_1C, row->m_00);
            sub_DllField_000006D0(a0->m_1C, row->m_00);
        }
    }
}
