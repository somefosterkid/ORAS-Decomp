#include "types.h"
#include "DllPssConfig/Unk_DllPssConfig_vtable_0000236C.h"
extern "C" int sub_DllPssConfig_000002C8(void *src, int key, int mode);
extern "C" void sub_DllPssConfig_000002D0(Unk_main_vtable_005DCC40_Owned *p, int id);
extern "C" void sub_DllPssConfig_00000FF0(Unk_DllPssConfig_vtable_0000236C *self);
extern "C" void sub_DllPssConfig_00000DA0(Unk_DllPssConfig_vtable_0000236C *self, int a);
extern "C" void sub_DllPssConfig_00001110(Unk_DllPssConfig_vtable_0000236C *self, int item);
//! DllPssConfig:0x00001458 _ZN32Unk_DllPssConfig_vtable_0000236C7CommandEi
bool Unk_DllPssConfig_vtable_0000236C::Command(s32 id)
{
    if (m_7c) {
        switch (id) {
        case 0x11:
            sub_DllPssConfig_00001110(this, 0);
            return false;
        case 0x22:
            sub_DllPssConfig_00001110(this, 6);
            return false;
        case 0x2B:
            sub_DllPssConfig_00001110(this, 4);
            return false;
        case 0x7B:
            if (m_7c->vf8()) {
                sub_DllPssConfig_00001110(this, 5);
            }
            return false;
        case 0x36:
            sub_DllPssConfig_00001110(this, 1);
            return false;
        case 0x3F:
            sub_DllPssConfig_00001110(this, 2);
            return false;
        case 0x48:
            sub_DllPssConfig_00001110(this, 3);
            return false;
        case 0x68:
            sub_DllPssConfig_00000DA0(this, 1);
            return false;
        case 0x70:
            sub_DllPssConfig_00000DA0(this, 0);
            return false;
        case 0xE:
            if (m_79) {
                switch (m_7a) {
                case 0:
                case 4:
                case 5:
                case 6:
                    sub_DllPssConfig_00000FF0(this);
                    break;
                case 1:
                case 2:
                case 3:
                    sub_DllPssConfig_00001110(this, 0);
                    break;
                }
            } else {
                m_7c->vf1();
            }
            return false;
        }
    }
    return true;
}
