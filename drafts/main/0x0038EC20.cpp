//@flags: fpreg
//! 0x0038EC20 sub_main_0038EC20
#include "types.h"
#include "HeapNew.h"
#include "main/Unk_main_00382CA4.h"
#include "main/Unk_sub_main_0037F550.h"
#include "main/Unk_sub_main_00167A7C_Arg0.h"
#include "main/sub_main_00167A7C.h"

extern "C" void sub_main_00382CA4(Unk_Owner_00382CA4 *self, Unk_Source_00382CA4 *src, Unk_Env_00382CA4 *env, void *res,
                                  Unk_sub_main_00167A7C_Arg0 *init);

static __forceinline void *AllocBytes(Unk_main_Heap *heap, u32 size) {
    u32 n = size;
    s32 align = heap->vf7();
    return sub_0012BB30(heap, n, align, 1);
}

static __forceinline Unk_Owner_00382CA4 *NewOwner(Unk_main_Heap *heap) {
    Unk_Owner_00382CA4 *p = (Unk_Owner_00382CA4 *)AllocBytes(heap, sizeof(Unk_Owner_00382CA4));
    if (p) {
        p->Init();
    }
    return p;
}

extern "C" void sub_main_0038EC20(Unk_Self_0038EC20 *self, Unk_Env_00382CA4 *env, void *res, Unk_Source_00382CA4 *src) {
    if (self->m_50 == 0) {
        Unk_sub_main_00167A7C_Arg0 rec;
        sub_main_00167A7C(&rec);
        Unk_Pane_00382CA4 *pane;
        if (self->m_48 && ((pane = self->m_48->m_10F0), true)) {
            rec.m_1c = pane->m_1C->GetInfo()->m_14;
            s32 h = pane->m_1C->GetInfo()->m_18;
            rec.m_18 = 0x30000;
            rec.m_20 = h;
        }
        self->m_50 = NewOwner(env->m_4);
        sub_main_00382CA4(self->m_50, src, env, res, &rec);
    }
}
