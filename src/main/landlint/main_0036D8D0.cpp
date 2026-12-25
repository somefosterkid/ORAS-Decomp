//! 0x0036D8D0 sub_main_0036D8D0
#include "types.h"
#include "main/Unk_main_FileTask_0036CCE4.h"
#include "Unk_main_small_00353EDC.h"
#include "main/sub_main_001F46D8.h"
#include "main/sub_main_0036D1BC.h"

extern "C" s32 sub_main_0036D8D0(Unk_main_FileTask_0036CCE4 *task) {
    s32 result = sub_main_001F46D8(data_006173F0.m_60, task->m_0);
    s32 failed = result & 0x80000000;
    task->m_468 = result;
    if (failed >= 0) {
        return 0;
    }
    return sub_main_0036D1BC(task, task->m_468);
}
