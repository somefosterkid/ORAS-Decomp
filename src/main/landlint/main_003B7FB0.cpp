//! 0x003B7FB0 sub_main_003B7FB0
#include "types.h"
#include "main/Unk_sub_main_003B7FB0_Obj.h"
extern "C" s32 sub_main_0052B5C8(Unk_main_Queue_0052B4F8 *q, s32 a, s32 b);
extern "C" void sub_main_0052B4F8(Unk_main_Queue_0052B4F8 *q, s32 a, s32 b);
extern "C" s32 sub_main_003B7FB0(Unk_sub_main_003B7FB0_Obj *self, s32 a, s32 b) {
    Unk_main_Queue_0052B4F8 *q = &self->m_4;
    if (b != 0) {
        return sub_main_0052B5C8(q, a, b);
    }
    sub_main_0052B4F8(q, a, b);
    return 1;
}
