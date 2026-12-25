//@flags: fpreg
//! 0x0014D474 sub_main_0014D474
#include "types.h"
#include "main/Unk_main_Obj_0014D588.h"
extern "C" void sub_main_0014D474(Unk_main_Obj_0014D588 *obj, u32 index) {
    Unk_main_Entry_0014D588 *e;
    if (!(obj->m_ac <= index)) {
        e = &obj->m_a8[index];
        if (e->m_0 == 0) {
            return;
        }
        if (obj->m_a8[index].m_20 == 0) {
            Unk_main_Owner_0014D588 *owner = obj->m_10;
            if (e->m_20 == 0 && e->m_2 != 0) {
                owner->vf9(e->m_8);
                e->m_2 = 0;
            }
            Unk_main_Entry_0014D588 *entries = obj->m_a8;
            obj->m_10->vf7(entries[index].m_8);
        } else {
            Unk_main_Owner_0014D588 *owner = obj->m_10;
            if (e->m_2 != 0 && e->m_20 != 0) {
                if (e->m_8 != 0) {
                    e->m_28->vf19(e->m_8, 0);
                    owner->vf7(e->m_8);
                    e->m_8 = 0;
                    e->m_2 = 0;
                }
            }
        }
        Unk_main_Entry_0014D588 *end = &obj->m_a8[index];  // needed for the match
        if (!(end->m_0 == 0)) {
            end->m_8 = 0;
            end->m_0 = 0;
            end->m_20 = 0;
            end->m_28 = 0;
        }
        return;
    }
    return;
}
