//! 0x003B47F8 sub_main_003B47F8
#include "types.h"
#include "main/Unk_main_003B36B4_Obj.h"
#include "main/sub_main_003B2DE8.h"

extern "C" void sub_main_003B47F8(Unk_main_003B36B4_Obj *obj, u32 value) {
    Unk_main_vtable_005DE8C4 *accessor = obj->m_c;
    if (value > 0xFFU) {
        sub_main_003B2DE8(accessor, 0xFFU);
        return;
    }
    sub_main_003B2DE8(accessor, value);
}
