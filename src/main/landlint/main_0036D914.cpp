//! 0x0036D914 sub_main_0036D914
#include "types.h"
#include "main/Unk_main_FileTask_0036CCE4.h"
#include "Unk_main_small_00353EDC.h"
#include "main/sub_main_0010EC9C.h"
#include "main/sub_main_0054010C.h"

extern "C" s32 sub_main_0036D914(Unk_main_FileTask_0036CCE4 *task) {
    s32 result = sub_main_0010EC9C(data_006173F0.m_60);
    s32 failed = result & 0x80000000;
    task->m_468 = result;
    if (failed >= 0) {
        return 0;
    }
    if (sub_main_0054010C(result) != 0) {
        return 2;
    }
    return 0xB;
}
