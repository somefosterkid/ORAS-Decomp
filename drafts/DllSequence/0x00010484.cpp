//@flags: fpreg
//! DllSequence:0x00010484 sub_DllSequence_00010484
#include "types.h"
#include "DllSequence/Unk_DllSequence_vtable_00018F6C.h"

static __forceinline void StartLoad(Unk_DllSequence_vtable_00018F6C *const &self, s32 i, u32 a7)
{
    Unk_main_0049A658_Model *model = Unk_SeqNewModel(self->m_c->m_0);
    self->m_98[i] = model;
    Unk_SeqContext *ctx = self->m_c;
    u32 file = self->m_38[i];
    u32 a6 = 0;
    Unk_SeqModelLoad *load = &self->m_44[i];
    void *a2 = ctx->m_4;
    void *a3 = ctx->m_8;
    u32 arc = ctx->m_280;
    void *device = ctx->m_27c;
    sub_DllSequence_0000A7A0(load, model, a2, a3, arc, file, a6, a7, device);
}
extern "C" void sub_DllSequence_00010484(Unk_DllSequence_vtable_00018F6C *self)
{
    for (s32 i = 0; i < 3; i++) {
        const s32 &k = 1;
        {
            Unk_main_0049A658_Model *model = Unk_SeqNewModel(self->m_c->m_0);
            self->m_98[i] = model;
            Unk_SeqContext *ctx = self->m_c;
            Unk_SeqContext * ctx_in = ctx;
            u32 file = self->m_38[i];
            u32 a6 = 0;
            void *a2 = ctx_in->m_4;
            void *a3 = ctx_in->m_8;
            u32 arc = ctx_in->m_280;
            void *device = ctx_in->m_27c;
            void * arg1_2 = a2;
            void * a3_in = a3;
            sub_DllSequence_0000A7A0(((Unk_SeqModelLoad *) (&self->m_44[i])), model, arg1_2, a3_in, arc, file, a6, k, device);
        }
    }
}
