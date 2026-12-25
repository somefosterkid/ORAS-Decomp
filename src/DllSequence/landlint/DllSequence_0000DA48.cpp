//@flags: fpreg
//! DllSequence:0x0000DA48 sub_DllSequence_0000DA48
#include "types.h"
#include "DllSequence/Unk_DllSequence_vtable_00018A2C.h"
#include "DllSequence/Unk_SeqSlot.h"
#include "DllSequence/Unk_SeqCmd10610.h"
static __forceinline void SetPos(Unk_SeqSlotObj *obj, const Vec3 &pos)
{
    obj->m_228 = pos;
    obj->m_337 = 1;
    sub_DllSequence_00000900(obj->m_1d4, pos.y);
}
extern "C" void sub_DllSequence_0000DA48(Unk_DllSequence_vtable_00018A2C *self)
{
    Unk_SeqSlotObj *obj = self->m_10[self->m_18].m_c;
    SetPos(obj, self->m_2c);
}
