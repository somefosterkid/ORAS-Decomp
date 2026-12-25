//! DllTitle:0x00012BE8 sub_DllTitle_00012BE8
#include "types.h"
#include "DllTitle/Unk_DllTitle_00014ECC.h"
extern "C" void sub_DllTitle_00000198(s32 result);
extern "C" s32 sub_DllTitle_00000210(u32 handle, s64 timeout);
extern "C" s32 sub_DllTitle_00012820(Unk_DllTitle_00014ECC_Queue *queue);
extern u32 data_DllTitle_00022DDC;

static __forceinline void Wait(u32 *event, s64 timeout)
{
    s32 result = sub_DllTitle_00000210(*event, timeout);
    u32 failed = (u32)result >> 31;
    if (failed != 0) {
        sub_DllTitle_00000198(result);
    }
}

static __forceinline bool AllConverted(const Unk_DllTitle_00014ECC_Queue *queue)
{
    u32 waiting = queue->Count();
    return waiting == queue->CountDone();
}

extern "C" s32 sub_DllTitle_00012BE8(Unk_DllTitle_00014ECC *self)
{
    Unk_DllTitle_00014ECC_Queue *queue = &self->m_158;
    for (;;) {
        if (!sub_DllTitle_00012820(queue)) {
            self->m_c = 7;
            return 0;
        }
        u32 count = queue->Count();
        if (count != 0 && AllConverted(queue)) {
            return 1;
        }
        Wait(&data_DllTitle_00022DDC, -1);
    }
}
