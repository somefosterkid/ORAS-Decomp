//@flags: O2
//! 0x00404F2C sub_main_00404F2C
#include "types.h"
#include "main/sub_main_0037432C.h"
#include "Unk_main_0039DE78.h"
#include "main/Unk_main_Batch00402A7C.h"

extern "C" void sub_main_00404F2C(Unk_main_00404F2C *self)
{
    Unk_main_00404F2C_Work *work;
    Unk_main_00404F2C_Item *item;

    work = self->m_54;
    if (work->m_state == 5 || work->m_state == 2) {
        if (work->m_54 != 0) {
            sub_main_0037432C(work->m_50, 1);
            if (work->m_50 != 0) {
                work->m_50->Release();
            }
            work->m_50 = 0;
            sub_main_0037432C(work->m_54, 1);
            if (work->m_54 != 0) {
                work->m_54->Release();
            }
            work->m_state = 2;
            work->m_54 = 0;
        }
        sub_main_00139DA4(work->m_40);
        work->m_40 = 0;
        work->m_state = 0;
    }
    work = self->m_54;
    item = work->m_34;
    if (item != 0) {
        item->Release();
        work->m_34 = 0;
    }
}
