//@flags: fpreg
//! DllField:0x00071C38 sub_DllField_00071C38
#include "types.h"
#include "DllField/Unk_Rec20_DllField_00071C38.h"
#include "DllField/Unk_DllField_00071C38_Obj.h"

extern "C" Unk_DllField_00071C38_Item *sub_DllField_00003C28(void *, u32);
extern "C" void *sub_DllField_00003E20(void *, void *);
extern "C" void sub_DllField_00003E28(Unk_In20_DllField_00071C38 *, void *, u32);
extern "C" Unk_Out20_DllField_00071C38 *sub_DllField_00003E30(Unk_DllField_00071C38_Item *);
extern "C" void sub_DllField_00003E38(Unk_Out20_DllField_00071C38 *);

extern "C" void sub_DllField_00071C38(Unk_DllField_00071C38_Obj *self, s32 slot, u32 id, s32 entry, u32 kind)
{
    Unk_In20_DllField_00071C38 s;
    Unk_DllField_00071C38_Item *item = sub_DllField_00003C28(self->m_98[slot].m_0, id);
    sub_DllField_00003E28(&s, sub_DllField_00003E20(self->m_4->m_0, self->m_1c[entry].m_0), kind);
    Unk_Out20_DllField_00071C38 *o = sub_DllField_00003E30(item);
    o->m_0 = s.m_0; o->m_4 = s.m_4; o->m_8 = s.m_8; o->m_A = s.m_A; o->m_C = s.m_C; o->m_E = s.m_E; o->m_10_8 = s.m_10;
    sub_DllField_00003E38(o);
    item->m_4d = item->m_4d & 0xfb;
}
