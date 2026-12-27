//@flags: fpreg
//! DllSequence:0x0000DBF8 sub_DllSequence_0000DBF8
#include "types.h"
#include "DllSequence/Unk_SeqCmdModelDBF8.h"

extern "C" s32 sub_DllSequence_00000220(u32 a, u32 b, u32 c);

static __forceinline void Start(Unk_SeqModelLoad *load, Unk_main_0049A658_Model *model, void *a2, void *a3, u32 arc, s32 file, s32 a6, s32 a7, void *device)
{
    sub_DllSequence_0000A7A0(load, model, a2, a3, arc, file, a6, a7, device);
}
static __forceinline void StartLoad(Unk_SeqModelLoad *load, Unk_SeqCmdModelDBF8 *self, u32 file, u32 a6, s32 a7)
{
    Start(load, self->m_2c, self->m_c->m_4, self->m_c->m_8, self->m_c->m_280, file, a6, a7, self->m_c->m_27c);
}
static __forceinline void StartCtx(Unk_SeqCmdModelDBF8 *self, s32 a7)
{
    self->m_2c = Unk_SeqNewModel(self->m_c->m_0);
    u32 a6 = 0;
    u32 file = 1;
    Unk_SeqModelLoad *load = &self->m_30;
    StartLoad(load, self, file, a6, a7);
}
extern "C" void sub_DllSequence_0000DBF8(Unk_SeqCmdModelDBF8 *self)
{
    StartCtx(self, 1);
    if (self->m_c->m_pad304 != 0) {
        {
            s32 arg1_2 = 0;
            s32 arg1_1 = 0;
            sub_DllSequence_00000220(0, arg1_1, arg1_2);
        }
    }
    self->m_c->m_pad304 = 1;
}
