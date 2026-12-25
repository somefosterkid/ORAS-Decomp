//! DllDendouDemo:0x00003560 sub_DllDendouDemo_00003560
#include "types.h"
#include "DllDendouDemo/Unk_DllDendouDemo_vtable_00004334.h"
#include "DllDendouDemo/sub_DllDendouDemo_00000718.h"
#include "DllDendouDemo/sub_DllDendouDemo_000026F0.h"
typedef s32 (Unk_DllDendouDemo_Work::*Unk_DllDendouDemo_State)();
extern Unk_DllDendouDemo_State data_DllDendouDemo_00004008[];
static __forceinline bool Step(Unk_DllDendouDemo_Work *work) {
    s32 next;
    next = (work->*data_DllDendouDemo_00004008[work->m_18])();
    work->m_18 = next;
    return next == 5;
}
extern "C" s32 sub_DllDendouDemo_00003560(Unk_DllDendouDemo_vtable_00004334 *self) {
    Unk_DllDendouDemo_Handle *handle;
    Unk_DllDendouDemo_Work *work;
    {
        Unk_DllDendouDemo_Work *rc = self->m_work;
        work = rc;
    }
    if (!Step(work)) {
        handle = work->m_28;
        if (handle != 0) {
            sub_DllDendouDemo_000026F0(handle->m_0);
        }
        return 0;
    }
    sub_DllDendouDemo_00000718(&work->m_source->m_block->m_base->m_1beb4);
    return 1;
}
