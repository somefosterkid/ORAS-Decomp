//@flags: fpregO2
//! DllField:0x000113B0 sub_DllField_000113B0
#include "types.h"
#include "DllField/Unk_DllField_vtable_00106E1C.h"
#include "DllField/sub_DllField_00000508.h"
#include "DllField/sub_DllField_00000510.h"
static inline void Play(Unk_DllField_vtable_00106E1C *arg0, u32 anim) {
    arg0->m_84 = anim;
    sub_DllField_00000508(arg0->m_5c, 0, anim, 0);
    sub_DllField_00000510(arg0->m_5c, 0, anim, 1, 1);
}
extern "C" void sub_DllField_000113B0(Unk_DllField_vtable_00106E1C *arg0) {
    u8 s = arg0->m_kind;
    if (s == 4) Play(arg0, 7);
    else if (s == 3) Play(arg0, 5);
    else if (s == 2) Play(arg0, 3);
    else Play(arg0, 1);
}
