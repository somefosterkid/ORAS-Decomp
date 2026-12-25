//@flags: fpreg
//! DllBoxSearch:0x000016CC sub_DllBoxSearch_000016CC
#include "types.h"
#include "DllBoxSearch/Unk_DllBoxSearch_struct_00002D8C.h"
#include "DllBoxSearch/Unk_DllBoxSearch_000016CC.h"

extern "C" s32 sub_DllBoxSearch_00000208(void *a0, u32 a1);
extern "C" void sub_DllBoxSearch_00000210(void *a0, s32 a1, s32 a2);
extern "C" void sub_DllBoxSearch_00000250(void *a0, u32 a1, s32 a2);
extern "C" void sub_DllBoxSearch_00000258(void *a0, u32 a1, s32 a2);
extern "C" s32 sub_DllBoxSearch_00000330(void *a0);
extern "C" void sub_DllBoxSearch_00000338(void *a0, u16 *a1, u16 *a2);
extern "C" void sub_DllBoxSearch_00000340(s32, void *a0, s32 a1);
extern "C" s32 sub_DllBoxSearch_00002D8C(f32 arg_s0, Unk_DllBoxSearch_struct_00002D8C *arg0);

extern u32 data_DllBoxSearch_00006184[];
extern s32 data_DllBoxSearch_000061B8[];

static __forceinline bool GetScroll(u16 *pos, u16 *target, Unk_DllBoxSearch_000016CC_Views *views)
{
    if (sub_DllBoxSearch_00000330(views->m_10)) {
        sub_DllBoxSearch_00000338(views->m_10, pos, target);
        return true;
    }
    return false;
}

static __forceinline void SetTitle(Unk_DllBoxSearch_struct_00002D8C *const &obj, u32 index)
{
    sub_DllBoxSearch_00000210(obj->m_c, sub_DllBoxSearch_00000208(obj->m_4, data_DllBoxSearch_00006184[index]),
                              data_DllBoxSearch_000061B8[index]);
}

static __forceinline void ShowRows(Unk_DllBoxSearch_000016CC_Views *views, u32 top)
{
    for (u32 i = 0; i < 10; i++) {
        if (i >= top && i < top + 6) {
            sub_DllBoxSearch_00000250(views->m_14, i + 0x80000003, 0);
        } else {
            sub_DllBoxSearch_00000258(views->m_14, i + 0x80000003, 0);
        }
    }
}

static __forceinline void Call1(void * const &a0, s32 a1, s32 a2) { sub_DllBoxSearch_00000210(a0, a1, a2); }
extern "C" s32 sub_DllBoxSearch_000016CC(Unk_DllBoxSearch_000016CC_Self *self)
{
    Unk_DllBoxSearch_000016CC_Work *work = self->m_28;
    u16 pos;
    u16 target;
    if (!(GetScroll(&pos, &target, work->m_4))) {
        f32 old = work->m_24;
        f32 value = (f32)(u32)old;
        {
            f32 *g_24 = &work->m_24;
            (*g_24) = value;
            if (old - value >= 0.5f) {
                value += 1.0f;
                work->m_24 = value;
            }
            value = (value > 4.0f) ? 4.0f : value;
            work->m_24 = value;
            if (work->m_28 < (u32)value) {
                work->m_28 = (u32)value;
            } else if (work->m_28 >= (u32)value + 6) {
                work->m_28 = (u32)value + 5;
            }
            s32 r_ = sub_DllBoxSearch_00002D8C(value * 30.0f, work->m_0);
            void * arg1_1 = work->m_0->m_c;
            sub_DllBoxSearch_00000340(r_, arg1_1, 1);
            Unk_DllBoxSearch_000016CC_Work * work_in = work;
            Unk_DllBoxSearch_000016CC_Work * arg2_0 = work_in;
            {
                Unk_DllBoxSearch_struct_00002D8C *const &obj = arg2_0->m_0;
                u32 index = self->m_28->m_28;
                u32 index_in = index;
                Call1((arg2_0->m_0)->m_c, sub_DllBoxSearch_00000208((arg2_0->m_0)->m_4, data_DllBoxSearch_00006184[index_in]), data_DllBoxSearch_000061B8[index_in]);
            }
            {
                Unk_DllBoxSearch_000016CC_Views *views = work_in->m_4;
                u32 top = (u32)work_in->m_24;
                for (u32 i = 0; i < 10; i++) {
                    if (i >= top && i < top + 6) {
                        sub_DllBoxSearch_00000250(views->m_14, i + 0x80000003, 0);
                    } else {
                        sub_DllBoxSearch_00000258(views->m_14, i + 0x80000003, 0);
                    }
                }
            }
            return 4;
        }
    } else {
        f32 value = work->m_24;
        if (work->m_3e > target) {
            value += (work->m_3e - target) * (1.0f / 30.0f);
            work->m_24 = value;
            value = (value > 4.0f) ? 4.0f : value;
            work->m_24 = value;
        } else if (work->m_3e < target) {
            value -= (target - work->m_3e) * (1.0f / 30.0f);
            work->m_24 = value;
            value = !((value <= 0.0f)) ? value : 0.0f;
            work->m_24 = value;
        }
        sub_DllBoxSearch_00002D8C(value * 30.0f, work->m_0);
        work->m_3c = pos;
        work->m_3e = target;
        return 7;
    }
}
