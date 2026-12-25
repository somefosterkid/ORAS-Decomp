//@flags: fpreg
//! 0x0036D7AC sub_main_0036D7AC
#include "types.h"
#include "main/Unk_main_FileTask_0036CCE4.h"
#include "main/sub_main_0011C7AC.h"
#include "main/sub_main_001001E0.h"
#include "main/sub_main_001003E8.h"
#include "main/sub_main_0036D7AC.h"

static inline void SetPath(u16 *dst, s16 *path) {
    const s16 nul = 0;
    if (path == 0) {
        dst[0] = nul;
    } else {
        sub_main_001001E0(dst, path, 0x105);
        if (sub_main_001003E8(path) > 0x104U) {
            dst[0x105] = nul;
        }
    }
}

extern "C" s32 sub_main_0036D7AC(Unk_main_FileTask_0036CCE4 *task, Unk_main_Heap_0036CCE4 *heap, s32 priority, s16 *path) {
    if (task->m_10 != 0) {
        return 0;
    }
    sub_main_0011C7AC(task);
    SetPath(task->m_1c, path);
    task->f_0036C908(heap, priority, 0xD);
    return 1;
}
