//@flags: fpreg
#include "types.h"
#include "proto/sub_0014E380.h"
#include "DllTownmap/Unk_DllTownmap_vtable_0000F1A4.h"
#include "Unk_DllBattle_vtable_000E57E0.h"
#include "proto/sub_0012FE90.h"

extern int sub_004C6C98(void* a);
extern Unk_DllTownmap_Ref00007130* sub_004C6EF8(void* a, int i);
extern int sub_00366E5C(void* a, void* b);
extern u32 sub_004D8594(void* a, u32 b);

//! DllTownmap:0x00006F68 f_DllTownmap_00006F68
int f_DllTownmap_00006F68(Unk_DllTownmap_vtable_0000F1A4* self)
{
    if (sub_0012FE90(*(u8**)static_cast<Unk_DllBattle_Ctx2*>(sub_0014E380())->m_1c + 0x13140, 0xAC1) == 0) return 0;
    int i = 0;
    if (sub_004C6C98(self->m_list94) > 0) {
        do {
            Unk_DllTownmap_Ref00007130* r = sub_004C6EF8(self->m_list94, i);
            if (sub_00366E5C(self->m_list94, r) != 0) {
                Unk_DllTownmap_Table* t = self->m_bc;
                u32 id = sub_004D8594(self->m_list94, r->m_0);
                u32 n = t->m_590;
                u32 found = 0;
                for (u32 k = 0; k < n; k++) {
                    if (t->m_rows[k].m_id == id) {
                        if (t->m_rows[k].m_flag == 1) return 1;
                        found = 1;
                    }
                }
                if (found != 0) return 1;
            }
            i++;
        } while (sub_004C6C98(self->m_list94) > i);
    }
    return 0;
}
