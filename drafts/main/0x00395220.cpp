//! 0x00395220 sub_main_00395220
#include "types.h"
#include "Unk_main_0039DE78.h"

extern "C" void sub_main_00395220(Unk_main_00395220Owner *self, Unk_main_00395220Env *env, Unk_main_00395220Env *a2) {
    Unk_main_Heap *heap = env->m_4;
    u32 size = sizeof(Unk_main_0039DE78Obj);
    s32 flag = 0;
    Unk_main_0039DE78Obj *obj = (Unk_main_0039DE78Obj *)AllocAtDefault(size, heap);
    if (obj != 0) {
        obj = sub_main_0039DE78(obj, 0, 0, 0, 1, 0);
    }
    self->m_48 = obj;
    if (data_0066EBE8.m_4 != 0) {
        Unk_Rec12_0039D3A8 rec;
        rec.m_0 = 0x02010000;
        rec.m_4 = 0x02010000;
        rec.m_8 = 0x02010000;
        DrawRec_0039D3A8(self->m_48, a2, data_0066EBE8.m_4, &rec, flag);
    } else {
        DrawSrc_0039D9BC(obj, a2, data_006173F0.m_78, flag);
    }
}
