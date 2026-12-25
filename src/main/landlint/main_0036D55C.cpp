//! 0x0036D55C sub_main_0036D55C
#include "types.h"
#include "main/Unk_main_FileTask_0036CCE4.h"
#include "main/sub_main_0011C7AC.h"
#include "main/sub_main_001001E0.h"
#include "main/sub_main_001003E8.h"

extern "C" s32 sub_main_0036D55C(Unk_main_FileTask_0036CCE4* task, Unk_main_Heap_0036CCE4* heap, s32 priority, s16* path, void* buffer, u32 size)
{
    if (task->m_10 != 0) {
        return 0;
    }
    sub_main_0011C7AC(task);
    u16* dst = task->m_1c;
    if (path == 0) {
        dst[0] = 0;
    } else {
        sub_main_001001E0(dst, path, 0x105);
        if (sub_main_001003E8(path) > 0x104U) {
            dst[0x105] = 0;
        }
    }
    task->m_size438 = size;
    task->m_45c = buffer;
    task->f_0036C908(heap, priority, 0xC);
    return 1;
}
