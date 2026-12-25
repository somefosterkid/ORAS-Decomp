//! 0x003AD778 sub_main_003AD778
#include "types.h"
#include "Unk_main_TimeSpan.h"
#include "Unk_main_vtable_005DE778.h"
#include "main/sub_main_00133218.h"
#include "main/sub_main_002C60C4.h"
#include "main/sub_main_002C6124.h"

extern "C" void sub_main_003AD778(Unk_main_vtable_005DE778 *object) {
    if (object->m_30->m_0 == 0) {
        sub_main_002C60C4();
        while (sub_main_002C6124() != 0) {
            sub_main_00133218(Unk_main_TimeSpan::Nanoseconds(1000000));
        }
    }
}
