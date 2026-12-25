//@flags: fpreg
//! 0x003C10A8 sub_main_003C10A8
#include "types.h"
#include "main/Unk_main_g6t4878.h"

extern "C" void sub_main_003C10A8(void *, Unk_main_Obj_003C10A8 *p)
{
    if (p != 0 && p->m_64 == 1) {
        if (p->m_20 == 0.0f) {
            p->m_64 = 3;
        } else {
            f32 t = p->m_14;
            p->m_64 = 2;
            p->m_14 = 0.0f;
            p->m_18 = t;
        }
    }
}
