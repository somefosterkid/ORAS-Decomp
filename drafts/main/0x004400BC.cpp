//@flags: fpreg
#include "types.h"
#include "main/Unk_main_00440720.h"
#include "main/Unk_main_struct_00430700.h"
#include "main/Unk_sub_main_004400BC_Chain.h"
struct Unk_main_004400BC_Self;
extern "C" Unk_sub_main_004400BC_View *sub_main_0014E380();
extern "C" u32 sub_main_0012FF58(Unk_sub_0012FF58_Arg0 *arg0);
extern "C" u32 sub_main_00430700(const Unk_main_struct_00430700 *list, const Unk_main_Id *id, u32 mask, s32 skip);
extern "C" s32 sub_main_0012D264(Unk_main_004400BC_Self *, const Unk_main_IdObject *, u32, s32);
extern "C" Unk_main_IdObject *data_0062F808;
inline Unk_main_Id GetId(const Unk_main_IdObject *o) { Unk_main_Id i; i.m_0 = o->m_44; i.m_8 = o->m_48; return i; }
//! 0x004400BC sub_main_004400BC
extern "C" void sub_main_004400BC(Unk_main_004400BC_Self *self, const Unk_main_IdObject *obj)
{
    if (sub_main_0012FF58(&sub_main_0014E380()->m_1c->m_0->m_14f68) == 0) return;
    if ((obj->m_type & 0xffffff) != 0xC70539) return;
    Unk_main_Id id = GetId(obj);
    if (GetId(data_0062F808) == id) return;
    sub_main_0012D264(self, obj, sub_main_00430700(self->m_1c, &id, 1, 1), 1);
}
