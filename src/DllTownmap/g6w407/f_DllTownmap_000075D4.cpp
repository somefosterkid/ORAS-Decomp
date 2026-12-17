//@flags: fpreg
#include "types.h"
#include "proto/sub_DllTownmap_00000278.h"
#include "DllTownmap/Unk_DllTownmap_vtable_0000F1A4.h"

extern Unk_DllTownmap_ListEntry75D4* sub_004C6D04(void* list, void* key, u32 a);
extern int sub_00366E94(void* list, void* key);
extern int sub_00363280(void* w, u32 a, u32 b, u32 c, u32 d);
extern int sub_00362808(void* a, u32 b);
extern int sub_0036154C(void* w, u32 a, u32 b, u32 c, u32 d);

//! DllTownmap:0x000075D4 f_DllTownmap_000075D4
void f_DllTownmap_000075D4(Unk_DllTownmap_vtable_0000F1A4* self, void* key)
{
    Unk_DllTownmap_ListEntry75D4* e = sub_004C6D04(self->m_list94, key, 0);
    u32 v = sub_DllTownmap_00000278(self->m_window5c, 0, 0x93, 0);
    if (e != 0) v = e->m_8;
    if (e != 0 && v != 0 && sub_00366E94(self->m_list94, key) != 0) {
        if (!self->m_a8) {
            u32 t = sub_00362808((*(Unk_DllTownmap_Holder75D4**)&self->unk_ac[4])->m_c, 1);
            sub_0036154C(self->m_window5c, 0, 0x93, t, e->m_8);
        } else {
            sub_00363280(self->m_window5c, 0, 0x93, 0, e->m_8);
        }
        sub_DllTownmap_00000278(self->m_window5c, 0, 0x93, 1);
    }
}
