//@flags: fpreg
//! DllBoxSearch:0x00003DA8 sub_DllBoxSearch_00003DA8
#include "types.h"
#include "DllBoxSearch/Unk_DllBoxSearch_struct_00003DA8.h"
extern "C" u32 sub_DllBoxSearch_00000208(void *a, u32 b);
extern "C" void sub_DllBoxSearch_00000210(void *a, u32 b, u32 c);
extern "C" void sub_DllBoxSearch_00000250(void *pane, u32 id, u32 flag);
extern "C" void sub_DllBoxSearch_00000258(void *pane, u32 id, u32 flag);
extern "C" void sub_DllBoxSearch_00000360(u32 a, s32 b, s32 c, s32 d);
extern "C" void sub_DllBoxSearch_00002D8C(Unk_DllBoxSearch_struct_00002D8C *arg0, f32 arg_s0);
extern "C" const u32 data_DllBoxSearch_00006184[2][13];

static __forceinline void Refresh(Unk_DllBoxSearch_struct_00003DA8 *self, Unk_DllBoxSearch_Work_00003DA8 *work)
{
    sub_DllBoxSearch_00002D8C(work->m_0, work->m_24 * 30.0f);
    u32 index = self->m_28->m_28;
    Unk_DllBoxSearch_struct_00002D8C *view = work->m_0;
    sub_DllBoxSearch_00000210(view->m_c, sub_DllBoxSearch_00000208(view->m_4, data_DllBoxSearch_00006184[0][index]),
                              data_DllBoxSearch_00006184[1][index]);
    Unk_DllBoxSearch_PaneHolder_00003DA8 *holder = work->m_4;
    u32 top = (u32)work->m_24;
    for (u32 i = 0; i < 10; i++) {
        if (i >= top && i < top + 6) {
            sub_DllBoxSearch_00000250(holder->m_14, i + 0x80000003, 0);
        } else {
            sub_DllBoxSearch_00000258(holder->m_14, i + 0x80000003, 0);
        }
    }
}

extern "C" s32 sub_DllBoxSearch_00003DA8(Unk_DllBoxSearch_struct_00003DA8 *self) {
    Unk_DllBoxSearch_Work_00003DA8 *work;
    s8 delta;
    u8 step;
    work = self->m_28;
    step = work->m_2a;
    if (step == 4) {
        delta = work->m_2b;
        work->m_24 += delta;
        work->m_28 += delta;
        if (delta < 0) {
            if (work->m_24 == 0.0f) {
                Refresh(self, work);
                return 4;
            }
        } else if (work->m_24 == 4.0f) {
            Refresh(self, work);
            return 4;
        }
        sub_DllBoxSearch_00000360(0x60004, 0, -1, 0);
        step = 0;
        work->m_2a = 0;
    }
    sub_DllBoxSearch_00002D8C(work->m_0, work->m_24 * 30.0f + (work->m_2a * work->m_2b) * 7.5f);
    work->m_2a++;
    return 8;
}
