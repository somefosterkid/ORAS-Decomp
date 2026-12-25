//! DllField:0x00074630 sub_DllField_00074630
#include "types.h"
#include "DllField/FieldAnimStep.h"
#include "DllField/Unk_DllField_vtable_0010A998.h"
#include "DllField/sub_DllField_000011B8.h"
#include "DllField/sub_DllField_000011C0.h"
#include "DllField/sub_DllField_00001318.h"

extern "C" void sub_DllField_00074630(void *a0, s32 layout, s32 anim, s32 on) {
    Unk_DllField_vtable_0010A998_Base *menu = static_cast<Unk_DllField_vtable_0010A998_Base *>(a0);
    if (sub_DllField_000016F0(menu->m_98[layout].m_0, anim) == 0) {
        sub_DllField_000011B8(menu->m_98[layout].m_0, anim, 1);
    }
    sub_DllField_00001318(menu->m_98[layout].m_0, anim, 0.0f);
    sub_DllField_000011C0(menu->m_98[layout].m_0, anim, on);
}
