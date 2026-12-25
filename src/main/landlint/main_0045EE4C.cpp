//! 0x0045EE4C sub_main_0045EE4C
#include "types.h"
#include "Unk_main_vtable_005E097C.h"
#include "main/sub_main_0045EE54.h"

extern "C" f32 sub_main_0045EE4C(Unk_main_vtable_005E097C *object, s32 index, s32 second) {
    return sub_main_0045EE54(object->m_8flags, index, second);
}
