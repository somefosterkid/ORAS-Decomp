//@flags: fpreg
//! 0x004CD514 sub_main_004CD514
#include "types.h"
#include "main/Unk_NamedParams004CD514.h"
#include "main/Unk_sub_main_0031F574.h"
extern "C" void sub_main_004CD514(Unk_main_Owner004CD514 *self, s32 i, const char *name, Unk_main_Value004CD514 *out)
{
    const Unk_main_Record004CD514 &r = self->m_records[i];  // needed for the match
    const Unk_main_ParamList004CD514 &list = r.m_list;  // needed for the match
    for (s32 k = 0; k < list.m_count; k++) {
        if (sub_main_003024B4(list.m_names[k], name) == 0) {
            const Unk_main_Param004CD514 *p = list.Param(k);
            if (p != 0) {
                f32 v = p->m_w;
                out->m_xyz = p->m_xyz;
                out->m_w = v;
            }
            return;
        }
    }
}
