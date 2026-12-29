// from lovinitvernon/oras-decomp (CC0), src/DllField/unsorted/f_DllField_00013FB4.cpp
#include "DllField/upstream/f_DllField_00013FB4.h"
#include "DllField/upstream/f_DllField_00013FB4_classes.h"

//! DllField:0x00013FB4 f_DllField_00013FB4
extern "C" void f_DllField_00000510(void* a0, u32 a1, u32 a2, u32 a3, u32 a4);
extern "C" void* f_DllField_00000228(void* a0);
extern "C" void f_DllField_00000498(void* a0, u32 a1, u32 a2, u32 a3);
extern "C" void f_DllField_00000518(void* a0, u32 a1, u32 a2, u32 a3);
extern "C" u32 f_DllField_00013FB4(Unk_ReceiveGraphic* me, u32 button) {
    if (me->m_listener != 0) {
        switch (button) {
        case 0x12:
            me->m_listener->vf0();
            return 0;
        case 0x26:
            me->m_listener->vf1();
            return 0;
        case 0x23:
        case 0x38:
            me->m_listener->vf3();
            return 0;
        case 0x2C:
            if (!me->m_isOpen) {
                f_DllField_00000510(me->m_layout, 0, 1, 1, 1);
                f_DllField_00000498(f_DllField_00000228(me), 1, 0x38, 0);
                f_DllField_00000518(me, 1, 0x32, 0x15E);
                f_DllField_00000498(f_DllField_00000228(me), 1, 0x35, 1);
                me->m_isOpen = true;
            } else {
                f_DllField_00000510(me->m_layout, 0, 2, 1, 1);
                f_DllField_00000498(f_DllField_00000228(me), 1, 0x38, 1);
                f_DllField_00000518(me, 1, 0x32, 0x15D);
                f_DllField_00000498(f_DllField_00000228(me), 1, 0x35, 0);
                me->m_isOpen = false;
            }
            return 0;
        }
    }
    return 1;
}

