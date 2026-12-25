//! 0x0032BAA4 sub_main_0032BAA4
#include "types.h"
#include "main/Unk_main_flow_0032AE38_A1.h"
#include "main/Unk_main_flow_0032AE38_A2.h"

extern "C" void sub_main_0032BAA4(Unk_main_flow_0032AE38_A1 *self, Unk_main_flow_0032AE38_A1 *object, Unk_main_flow_0032AE38_A2 *object2, Unk_main_flow_0032AE38_A2 *object3, f32 arg_s0) {
    f32 value;
    f32 value2;
    f32 value3;

    value2 = object->m_4c;
    value3 = 0.0f;
    value = object->m_5c;
    if (arg_s0 > value2) {
        value3 = ((arg_s0 - value2) / object->m_50) * object->m_58;
        if (value3 > value) {
            value3 = value;
        }
    }
    object3->m_0 = value3;
}
