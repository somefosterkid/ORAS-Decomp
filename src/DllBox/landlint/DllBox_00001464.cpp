//! DllBox:0x00001464 sub_DllBox_00001464
#include "types.h"
#include "DllBox/Unk_Sub268.h"
#include "DllBox/sub_DllBox_00000228.h"
#include "DllBox/sub_DllBox_00000230.h"
#include "DllBox/sub_DllBox_00000238.h"
#include "DllBox/sub_DllBox_00000240.h"
#include "DllBox/sub_DllBox_00000248.h"
#include "DllBox/sub_DllBox_0001C260.h"
#include "DllBox/sub_DllBox_00000250.h"
#include "DllBox/sub_DllBox_00000258.h"
#include "DllBox/sub_DllBox_00000270.h"

static inline void FreeHolder(void *p) { if (p) ::operator delete(p); }
extern "C" s32 sub_DllBox_00001464(Unk_DllBox_Proc1464 *self) {
    Unk_DllBox_Work1464 *work = self->m_holder->m_work;
    switch (work->m_state) {
    case 0:
        work->m_c = 1;
        work->m_state = 1;
        break;
    case 1: {
        if (work->m_8 != 0) {
            if (sub_DllBox_00000228(work->m_1c) == 0) {
                break;
            }
            if (work->m_1c != 0) {
                work->m_1c->vf6();
            }
            sub_DllBox_00000230(work->m_8);
            sub_DllBox_00000238(work->m_8);
            sub_DllBox_00000240(work->m_8);
            sub_DllBox_00000248(work->m_8);
            if (work->m_8 != 0) {
                work->m_8->vf1();
                work->m_8 = 0;
            }
        }
        s32 r = sub_DllBox_0001C260(work);
        if (r == 0) {
            break;
        }
        sub_DllBox_00000250(r);
        sub_DllBox_00000258(work->m_0);
    }
    default:
        if (self->m_holder->m_520 != 0) {
            self->m_holder->m_520->vf2();
        }
        if (self->m_holder->m_work != 0) {
            ::operator delete(self->m_holder->m_work);
        }
        delete self->m_holder->m_sub;
        FreeHolder(self->m_holder);
        self->m_holder = 0;
        sub_DllBox_00000270(self->m_6c);
        sub_DllBox_00000270(self->m_54);
        return 1;
    }
    return 0;
}
