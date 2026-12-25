//@flags: fpreg
//! DllField:0x00092F88 sub_DllField_00092F88
#include "types.h"
#include "DllField/Unk_DllField_vtable_00106C58.h"
#include "DllField/Unk_DllField_Zone7.h"
#include "DllField/sub_DllField_00004798.h"
#include "DllField/sub_DllField_00000248.h"
#include "DllField/sub_DllField_00000250.h"

extern "C" void sub_DllField_00092F88(Unk_DllField_vtable_00106CE0 *view) {
    u32 index;

    if (view->m_80 != 0) {
        view->m_80->m_1f = 1;
        if (view->m_80 != 0) {
            delete view->m_80;
            view->m_80 = 0;
        }
    }
    index = 0;
    do {
        if (view->m_zones[index] != 0) {
            delete view->m_zones[index];
            view->m_zones[index] = 0;
        }
        index += 1;
    } while (index < 3U);
    sub_DllField_00004798(view);
    sub_DllField_00000248(view);
    sub_DllField_00000250(view);
}
