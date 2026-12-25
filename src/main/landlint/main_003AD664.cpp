//! 0x003AD664 sub_main_003AD664
#include "types.h"
#include "Unk_main_vtable_005DE778.h"
#include "main/sub_main_00133218.h"
#include "main/sub_main_002C60A8.h"
#include "main/sub_main_002C60C4.h"
#include "main/sub_main_002C6124.h"
#include "main/sub_main_002C62B8.h"
#include "main/sub_main_002C62D4.h"
#include "main/sub_main_002DE6BC.h"

extern "C" void sub_main_003AD664(Unk_main_vtable_005DE778 *object) {
    u8 value;
    u32 result;
    if (object->m_30->m_0 == 0) {
        sub_main_002C60C4();
        while (sub_main_002C6124() != 0) {
            sub_main_00133218(Unk_main_TimeSpan::Nanoseconds(1000000));
        }
        if ((object->m_30->m_0 == 0) && (sub_main_002C60A8(4), (object->m_30->m_0 == 0)) && (sub_main_002C62D4(1), (object->m_30->m_0 == 0))) {
            result = sub_main_002DE6BC(&value);
            if (result == 0xF9605002) {
                object->m_30->m_0 |= 4;
            }
            if (object->m_30->m_0 == 0) {
                for (;;) {
                    if (result != 0xC9405001) break;
                    sub_main_00133218(Unk_main_TimeSpan::Nanoseconds(100000000));
                    result = sub_main_002DE6BC(&value);
                }
                if (object->m_30->m_0 == 0) {
                    sub_main_002C62B8(value);
                }
            }
        }
    }
}
