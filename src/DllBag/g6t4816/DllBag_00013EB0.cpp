//@flags: fpreg
//! DllBag:0x00013EB0 sub_DllBag_00013EB0
#include "types.h"
#include "HeapNew.h"
#include "DllBattle/Sheet0034CE9C.h"
#include "DllBag/Unk_DllBag_Work_00013EB0.h"
#include "DllBag/sub_DllBag_00000770.h"
#include "DllBag/sub_DllBag_00000778.h"

extern "C" const u32 data_DllBag_0001590C[6];

extern "C" void sub_DllBag_00013EB0(Unk_DllBag_Work_00013EB0 *self, Unk_0014D580 *ctrl, Unk_DllBag_Source_00013EB0 *source)
{
    int i;
    self->m_18 = new (source->m_4) Unk_main_Sheet0034CE9C(source->m_4, self->m_0, 7, 0xffffffff);
    sub_DllBag_00000770(self->m_18, source->m_4, 0, ctrl, 0xb0, 0xd5, 0x16, 0x34, 0x25, 0x52, 0x43, 0);
    sub_DllBag_00000778(self->m_18, 0, 0x60001);
    i = 0;
    do {
        sub_DllBag_00000770(self->m_18, source->m_4, i + 1, ctrl, data_DllBag_0001590C[i],
                            data_DllBag_0001590C[i], 0xffffffff, 0xffffffff,
                            0xffffffff, 0xffffffff, 0xffffffff, 0);
        sub_DllBag_00000778(self->m_18, i + 1, 0x60004);
        i = i + 1;
    } while (i < 6);
    self->m_20 = 0;
}
