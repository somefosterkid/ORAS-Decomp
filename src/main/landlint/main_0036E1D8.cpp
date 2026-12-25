//@flags: fpreg
//! 0x0036E1D8 sub_main_0036E1D8
#include "types.h"
#include "main/Unk_main_struct_003A17E0.h"
#include "main/Unk_main_0049F088.h"
#include "proto/sub_main_0012F9EC.h"
#include "proto/sub_main_0036EF58.h"
#include "main/sub_main_0036E1D8.h"

extern "C" s32 sub_main_0036E1D8(Unk_main_0012F9EC *table, u32 key, Unk_main_Heap13 *heap, Unk_main_Heap *workHeap) {
    Unk_main_0012F9EC_Entry *entry = sub_main_0012F9EC(table, key);
    if (entry != 0) {
        Unk_main_0039DAACArc *arc = entry->m_4;
        Unk_main_Heap13 *h = heap;
        Unk_main_Heap *w = workHeap;
        if (!arc->m_4c.IsArmed()) {
            return 0;
        }
        if (w == 0) {
            w = entry->m_8;
        }
        if (h == 0) {
            h = entry->m_8;
        }
        sub_main_0036EF58(arc, h->vf13(), w);
        return 1;
    }
    return 0;
}
