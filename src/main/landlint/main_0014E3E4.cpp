//! 0x0014E3E4 sub_main_0014E3E4
#include "types.h"
#include "proto/sub_main_0014E3E4.h"
#include "main/Unk_main_Obj_0014D588.h"
extern "C" void sub_main_0014E3E4(void *self) {
    Unk_main_Obj_0014E3E4 *obj = static_cast<Unk_main_Obj_0014E3E4 *>(self);
    if (obj->m_26 == '\0') {
        obj->vf5();
        if (obj->m_24 != '\0') {
            sub_main_00170414(&obj->m_14);
        }
        obj->m_26 = 1;
    }
    return;
}
