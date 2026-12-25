//@flags: O2
//! 0x004CE098 sub_main_004CE098
#include "types.h"
#include "Unk_main_vtable_005DE120.h"
#include "Unk_g6t7171_Objs.h"

extern "C" int sub_main_004CE098(Unk_main_vtable_005DE120 *object) {
    int result;
    u32 index;
    Unk_CE098_Elem **elem;
    u32 count;

    result = 0;
    Unk_CE098_Elem **pEnd = (Unk_CE098_Elem **)object->m_88->m_end;
    if ((elem = (Unk_CE098_Elem **)object->m_88->m_begin) != (Unk_CE098_Elem **)object->m_88->m_end) do {
        index = 0;
        count = (*elem)->m_224;
        while (index < count) {
            result = result + (*elem)->m_22c[index]->m_4c->m_cc;
            index = index + 1;
        }
        elem = elem + 1;
    } while (elem != pEnd);
    return result;
}
