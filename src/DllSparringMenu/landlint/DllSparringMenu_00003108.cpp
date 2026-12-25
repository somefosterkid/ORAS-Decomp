//@flags: fpregO2
//! DllSparringMenu:0x00003108 sub_DllSparringMenu_00003108
#include "types.h"
#include "Unk_DllSparringMenu_vtable_00006ACC.h"
#include "Unk_DllSparringMenu_vtable_00006ACC_28.h"
#include "DllSparringMenu/sub_DllSparringMenu_00000190.h"
#include "DllSparringMenu/sub_DllSparringMenu_00000198.h"
#include "DllSparringMenu/sub_DllSparringMenu_00000318.h"
#include "DllSparringMenu/sub_DllSparringMenu_00000320.h"

static inline void SparringPair(Unk_DllSparringMenu_vtable_00006ACC_28_0 *object, int a, int b) {
    sub_DllSparringMenu_00000190(object->m_4, a, b, 0);
    sub_DllSparringMenu_00000198(object->m_4, a, b, 1, 1);
}

extern "C" void sub_DllSparringMenu_00003108(Unk_DllSparringMenu_vtable_00006ACC *object2, u32 value, u32 value2, u32 value3) {
    Unk_DllSparringMenu_vtable_00006ACC_28_0 *object;
    object = object2->m_28->m_0;
    if (0 != value) {
        SparringPair(object, 1, 5);
        object = object2->m_28->m_0;
        SparringPair(object, 3, 6);
        object = object2->m_28->m_0;
        SparringPair(object, 4, 1);
    } else {
        object = object2->m_28->m_0;
        SparringPair(object, 1, 4);
        object = object2->m_28->m_0;
        SparringPair(object, 3, 5);
        object = object2->m_28->m_0;
        SparringPair(object, 4, 0);
    }
    sub_DllSparringMenu_00000318(object2->m_28->m_0->m_c, value ^ 1);
    sub_DllSparringMenu_00000320(object2->m_28->m_4->m_18, value ^ 1);
}
