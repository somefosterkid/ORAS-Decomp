//@flags: fpreg
#include "types.h"
#include "proto/sub_0014E380.h"
#include "DllTownmap/Unk_DllTownmap_vtable_0000F1A4.h"

#include "Unk_DllBattle_vtable_000E57E0.h"
#include "proto/sub_0012FE90.h"
extern int sub_004C6C98(void* a);
extern Unk_DllTownmap_Ref00007130* sub_004C6EF8(void* a, int i);
extern int sub_00366E5C(void* a, void* b);
extern Unk_DllTownmap_Entry00005EE4* f_DllTownmap_00005EE4(void* a, u32 b);

//! DllTownmap:0x00007130 f_DllTownmap_00007130
int f_DllTownmap_00007130(Unk_DllTownmap_vtable_0000F1A4* self)
{
    if (sub_0012FE90(*(u8**)static_cast<Unk_DllBattle_Ctx2*>(sub_0014E380())->m_1c + 0x13140, 0xAA2) == 0) return 0;
    int i = 0;
    if (sub_004C6C98(self->m_list94) > 0) {
        do {
            Unk_DllTownmap_Ref00007130* r = sub_004C6EF8(self->m_list94, i);
            if (sub_00366E5C(self->m_list94, r) != 0) {
                void* c = self->m_c0;
                Unk_DllTownmap_Entry00005EE4* e = f_DllTownmap_00005EE4(c, r->m_4);
                if (e != 0 && e->m_140 != 0) {
                    switch (e->m_144) {
                    case 0:
                        break;
                    case 1: case 2: case 3: case 4:
                        return 1;
                    default:
                        break;
                    }
                }
            }
            i++;
        } while (sub_004C6C98(self->m_list94) > i);
    }
    return 0;
}
