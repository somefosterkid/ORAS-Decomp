//! DllFieldEventSkatePipe:0x00000C48 sub_DllFieldEventSkatePipe_00000C48
#include "types.h"
#include "DllFieldEventSkatePipe/Unk_sub_DllFieldEventSkatePipe_00000C48.h"

extern "C" void sub_DllFieldEventSkatePipe_00000210(u32 id, s32 a1, s32 a2);
extern "C" void sub_DllFieldEventSkatePipe_000002B0(Unk_DllFieldEventSkatePipe_00000C48_Owner *owner, s32 *data);
extern "C" const Unk_DllFieldEventSkatePipe_00000C48_Record *sub_DllFieldEventSkatePipe_00000250(Unk_DllFieldEventSkatePipe_00000C48_Owner *owner);
extern "C" void sub_DllFieldEventSkatePipe_00000258(Unk_DllFieldEventSkatePipe_00000C48_Out *out, void *a1, Unk_DllFieldEventSkatePipe_00000C48_Model *model, const Unk_DllFieldEventSkatePipe_00000C48_Record *record);
extern "C" void sub_DllFieldEventSkatePipe_00000260(Unk_DllFieldEventSkatePipe_00000C48_Out *out);
extern "C" void sub_DllFieldEventSkatePipe_00000268(Unk_DllFieldEventSkatePipe_00000C48_Owner *owner, Unk_DllFieldEventSkatePipe_00000C48_Out *out);

extern s32 data_00672DA0;

extern "C" s32 sub_DllFieldEventSkatePipe_00000C48(Unk_DllFieldEventSkatePipe_00000C48_Self *self)
{
    
    sub_DllFieldEventSkatePipe_00000210(0xA0001, 0, -1);
    sub_DllFieldEventSkatePipe_000002B0(self->m_20, &data_00672DA0);
    Unk_DllFieldEventSkatePipe_00000C48_Model *model = self->m_20->m_8B4->m_18;
    Unk_DllFieldEventSkatePipe_00000C48_Record record(*sub_DllFieldEventSkatePipe_00000250(self->m_20));
    Unk_DllFieldEventSkatePipe_00000C48_Out out;
    sub_DllFieldEventSkatePipe_00000258(&out, model->m_7C, model, &record);
    Unk_DllFieldEventSkatePipe_00000C48_Out *out_at = &out;
    Unk_DllFieldEventSkatePipe_00000C48_Out *out_at_s = out_at;
    sub_DllFieldEventSkatePipe_00000260(out_at);
    sub_DllFieldEventSkatePipe_00000268(self->m_20, out_at_s);
    return 1;
}
