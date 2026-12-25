//@flags: fpreg
//! 0x0036D834 sub_main_0036D834
#include "types.h"
#include "main/Unk_main_FileTask_0036CCE4.h"
#include "main/sub_main_001001E0.h"
#include "main/Unk_WStrLen.h"
#include "main/sub_main_0011C7AC.h"

static __forceinline void SetPath(u16 *dst, const u16 *src) {
    if (src == 0) {
        dst[0] = 0;
    } else {
        sub_main_001001E0(dst, src, 0x105);
        if (Unk_WStrLen(src) > 0x104) {
            dst[0x105] = 0;
        }
    }
}

extern "C" s32 sub_main_0036D834(Unk_main_FileTask_0036CCE4 *task, Unk_main_Heap_0036CCE4 *heap, u32 a2, const u16 *path, s32 *count, void *entries, s32 a7) {
    if (task->m_10 == 0) {
        sub_main_0011C7AC(task);
        task->m_44c.m_entries = entries;
        task->m_44c.m_count = count;
        task->m_454 = a7;
        SetPath(task->m_1c, path);
        task->f_0036C908(heap, a2, 6);
        return 1;
    }
    return 0;
}
