//! 0x0045A920 sub_main_0045A920
#include "types.h"
#include "main/Unk_main_RecordList_0045A9F4.h"
static __forceinline void SetFlag(s32 *p, s32 v) {
    if (p != 0) {
        *p = v;
    }
}
extern "C" void *sub_main_0045A920(Unk_main_RecordList_0045A9F4 *self, u32 id, s32 *current) {
    if (id != 0xFFFF) {
        if (self->m_32e == id) {
            if (current != 0) {
                *current = 1;
            }
            return &self->m_32c;
        }
        Unk_main_struct_003CB3D4 *rec = 0;
        u32 list = 0;
        for (; list < 1; list++) {
            rec = self->Find(id);
            if (rec != 0) {
                break;
            }
        }
        if (rec != 0) {
            SetFlag(current, list);
            return rec;
        }
    }
    return 0;
}
