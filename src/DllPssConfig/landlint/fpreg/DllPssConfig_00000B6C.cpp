//@flags: fpreg
#include "types.h"
#include "DllPssConfig/Unk_DllPssConfig_vtable_0000236C.h"
extern "C" int sub_DllPssConfig_000002C8(void *src, int key, int mode);
extern "C" void sub_DllPssConfig_000002D0(Unk_main_vtable_005DCC40_Owned *p, int id);
extern "C" void sub_DllPssConfig_00000FF0(Unk_DllPssConfig_vtable_0000236C *self);
extern "C" void sub_DllPssConfig_00000DA0(Unk_DllPssConfig_vtable_0000236C *self, int a);
extern "C" void sub_DllPssConfig_00001110(Unk_DllPssConfig_vtable_0000236C *self, int item);
static __forceinline void Unk_Back(Unk_DllPssConfig_vtable_0000236C *self)
{
    switch (self->m_7a) {
    case 0:
    case 4:
    case 5:
    case 6:
        sub_DllPssConfig_00000FF0(self);
        break;
    case 1:
    case 2:
    case 3:
        sub_DllPssConfig_00001110(self, 0);
        break;
    }
}
//! DllPssConfig:0x00000B6C _ZN32Unk_DllPssConfig_vtable_0000236C4PollEPv
//! DllPssConfig:0x00001C58 _ZThn116_N32Unk_DllPssConfig_vtable_0000236C4PollEPv
bool Unk_DllPssConfig_vtable_0000236C::Poll(void *src)
{
    if (sub_DllPssConfig_000002C8(src, 0x20, 0)) {
        if (!m_78) {
            if (m_79 && m_7a) {
                Unk_Back(this);
            } else {
                sub_DllPssConfig_000002D0(m_10, 0xE);
            }
        }
        return false;
    }
    if (sub_DllPssConfig_000002C8(src, 0x40, 0)) {
        if (m_7c && !m_78) {
            m_7c->vf0();
        }
        return false;
    }
    return true;
}
