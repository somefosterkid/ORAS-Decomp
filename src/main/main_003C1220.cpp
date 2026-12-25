//! 0x003C1220 sub_main_003C1220
#include "types.h"
#include "Unk_main_vtable_005DED90.h"
#include "Unk_main_vtable_005DED90_D8.h"
#include "DllField/Unk_Field36.h"
#include "main/sub_main_003C4C5C.h"

extern "C" void sub_main_003C1220(Unk_main_vtable_005DED90 *object, Unk_F36Vec3I *object2, f32 arg_s0) {
    Unk_main_vtable_005DED90_D8 *object3;
    s32 count;

    object3 = object->m_d8;
    if (object3 != 0) {
        count = 0;
        while (object->m_14b > count) {
            object3->m_0 = object2->m_x;
            object3->m_4 = object2->m_y;
            object3->m_8 = object2->m_z;
            sub_main_003C4C5C(object3, object3, arg_s0);
            object3->m_22 = 1;
            count += 1;
            object3 += 1;
        }
    }
}
