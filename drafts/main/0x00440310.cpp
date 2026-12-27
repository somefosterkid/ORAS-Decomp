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
inline bool SameId(Unk_main_Id e, const Unk_main_IdObject *g) { return GetId(g) == e; }
//! 0x00440310 sub_main_00440310
extern "C" s32 sub_main_00440310(Unk_main_004400BC_Self *self, const Unk_main_IdObject *obj, s32 arg)
{
    s32 ok = sub_main_0012FF58(&sub_main_0014E380()->m_1c->m_0->m_14f68);
    if (ok != 0) {
        if ((obj->m_type & 0xffffff) == 0xC70539 && !SameId(GetId(obj), data_0062F808)) {
            Unk_main_Id id = GetId(obj);
            Unk_main_IdObject *found = sub_main_00151D10(self->m_20, &id);
            u32 on;
            if (found != 0) {
                on = found->m_c3 != 0 ? 0 : 1;
            } else {
                on = sub_main_00430700(self->m_1c, &id, 1, 1);
            }
            return sub_main_0012D264(self, obj, on, arg);
        }
        return 0;
    }
    return ok;
}
