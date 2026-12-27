//! 0x00394E5C sub_main_00394E5C
#include "types.h"
#include "Unk_main_0039DE78.h"

extern "C" void sub_main_00394E5C(Unk_main_00395220Owner *self, Unk_main_00395220Env *env, Unk_main_00395220Env *a2) {
    Unk_main_Heap *heap = env->m_4;
    u32 size = sizeof(Unk_main_0039DE78Obj);
    Unk_main_0039DE78Obj *obj = (Unk_main_0039DE78Obj *)AllocAtDefault(size, heap);
    if (obj != 0) {
        s32 h2;
        h2 = 0;
        obj = sub_main_0039DE78(obj, 0, 0, h2, 1, 0);
    }
    Unk_main_00395220Owner * h0_0 = self;
    h0_0->m_44 = obj;
    Unk_main_00395220Owner * h0 = self;
    if (data_0066EBE8.m_0 != 0) {
        Unk_Rec12_0039D3A8 rec;
        rec.m_0 = 0x02010000;
        rec.m_4 = 0x02010000;
        rec.m_8 = 0x02010000;
        Unk_main_00395220Owner * h0_1 = h0;
        DrawRec_0039D3A8(h0_1->m_44, a2, data_0066EBE8.m_0, &rec, 0);
    } else {
        s32 h1 = 0;
        DrawSrc_0039D9BC(obj, a2, data_006173F0.m_70, h1);
    }
}
