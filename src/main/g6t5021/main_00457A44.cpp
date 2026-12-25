//@flags: fpreg
//! 0x00457A44 sub_main_00457A44
#include "types.h"
#include "Vec3.h"
#include "main/g6t5021_types.h"
#include "main/Unk_sub_main_0031F574.h"
#include "Unk_GroupLists_004416FC.h"

static __forceinline Unk_main_Elem_00457A44 *FindElem(Unk_main_List_00457A44 *list, char *key)
{
    if (list != 0) {
        char *k = key;  // needed for the match
        for (s32 i = 1; list->m_48 > i; i++) {
            Unk_main_Elem_00457A44 *elem;
            if (list->m_48 <= i) {
                elem = reinterpret_cast<Unk_main_Elem_00457A44 *>(list->m_40);
            } else {
                elem = reinterpret_cast<Unk_main_Elem_00457A44 *>(i * list->m_4c + list->m_40);
            }
            if (sub_main_003024B4(k, elem->m_c0) == 0) {
                return elem;
            }
        }
    }
    return 0;
}

extern "C" s32 sub_main_00457A44(Unk_main_obj_00457A44 *self, char *key, Vec3 *out) {
    Unk_main_State_00457A44 *state = self->m_8c;
    if (state == 0 || state->m_18 != 6) {
        sub_00126174(0, 0, 0);
    }
    Unk_main_Elem_00457A44 *elem = FindElem(self->m_1c, key);
    if (elem != 0) {
        f32 y = elem->m_3c[1][0];
        f32 z = elem->m_3c[2][0];
        out->x = elem->m_3c[0][0];
        out->y = y;
        out->z = z;
        return 1;
    }
    return 0;
}
