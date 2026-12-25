//! 0x004194E0 sub_main_004194E0
#include "types.h"
#include "main/Unk_main_struct_004194E0.h"
#include "main/Unk_main_struct_004194E0_0.h"

extern "C" void sub_main_004194E0(Unk_main_struct_004194E0 *object) {

    if (object == 0) {
        return;
    }
    if (object->m_0 != 0) {
        object->m_0->vf1();
        object->m_0 = 0;
    }
    operator delete(object);
}
