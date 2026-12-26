//@flags: fpreg
//! DllSequence:0x00006C7C sub_DllSequence_00006C7C
#include "types.h"
#include "DllSequence/Unk_DllSequence_vtable_00017DB0.h"

static __forceinline void Start(Unk_SeqModelLoad *load, Unk_main_0049A658_Model *model, void *a2, void *a3, u32 arc, u32 file, s32 a7, void *device)
{
    sub_DllSequence_0000A7A0(load, model, a2, a3, arc, file, 0, a7, device);
}
static __forceinline void StartLoad(Unk_SeqModelLoad *load, Unk_DllSequence_vtable_00017DB0 *self, s32 a7)
{
    Start(load, self->m_3c, self->m_c->m_4, self->m_c->m_8, self->m_c->m_280, self->m_2c, a7, self->m_c->m_27c);
}
static __forceinline void StartCtx(Unk_DllSequence_vtable_00017DB0 *self, s32 a7)
{
    self->m_3c = Unk_SeqNewModel(self->m_c->m_0);
    Unk_SeqModelLoad *load = &self->m_44; // needed for the match
    StartLoad(load, self, a7);
}
extern "C" void sub_DllSequence_00006C7C(Unk_DllSequence_vtable_00017DB0 *self)
{
    StartCtx(self, 1);
}
