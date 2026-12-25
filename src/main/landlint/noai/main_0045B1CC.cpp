//@flags: noai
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

//! 0x0045B1CC sub_main_0045B1CC
extern "C" void sub_main_0045B1CC(Unk_main_RecordList_0045A9F4 *self, u32 id) {
    self->m_328 = id;
    u8 *rec = static_cast<u8 *>(sub_main_0045A920(self, id, 0));
    if (rec != 0) {
        *rec = 0;
    }
}
