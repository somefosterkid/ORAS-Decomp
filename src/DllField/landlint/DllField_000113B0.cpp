//@flags: fpregO2
//! DllField:0x000113B0 sub_DllField_000113B0
#include "types.h"
#include "DllField/sub_DllField_000113B0.h"
#include "DllField/sub_DllField_00000508.h"
#include "DllField/sub_DllField_00000510.h"
static inline void Play(Unk_DllField_117C8 *object, u32 anim) {
    object->m_84 = anim;
    sub_DllField_00000508(object->m_5c, 0, anim, 0);
    sub_DllField_00000510(object->m_5c, 0, anim, 1, 1);
}
extern "C" void sub_DllField_000113B0(Unk_DllField_117C8 *object) {
    u8 s = object->m_kind;
    if (s == 4) Play(object, 7);
    else if (s == 3) Play(object, 5);
    else if (s == 2) Play(object, 3);
    else Play(object, 1);
}
