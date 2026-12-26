//@flags: fpreg
//! DllField:0x000CB36C sub_DllField_000CB36C
#include "types.h"
#include "DllField/Unk_DllField_vtable_0010B094.h"
#include "DllField/FieldAnimStep.h"
#include "DllField/FieldRandom.h"
#include "DllField/sub_DllField_0006C9AC.h"
#include "DllField/sub_DllField_000011B8.h"
#include "DllField/sub_DllField_000011C0.h"
#include "DllField/sub_DllField_00001318.h"

extern "C" u8 sub_DllField_000CB36C(Unk_DllField_vtable_0010B094 *object) {
    if (object->m_80 == 8 && sub_DllField_00001260(object->m_6c, 1) != 0) {
        s32 v = object->m_124;
        if (v == 0) {
            FieldAnimTarget *target = object->m_6c;
            s32 one = 1;
            if (sub_DllField_000016F0(target, 1) != 0) {
                sub_DllField_00003990(target, one);
            }
            sub_DllField_000011B8(target, one, 1);
            sub_DllField_00001318(target, one, 0.0f);
            sub_DllField_000011C0(target, one, 1);
            v = sub_DllField_00000BF8(0xA) * 0xF;
        } else {
            v = v - 1;
        }
        object->m_124 = v;
    }
    u8 result = sub_DllField_0006C9AC(object);
    if (result != 0) {
        Unk_DllField_vtable_0010B094 *p = object;  // needed for the match
        object->m_b0 = 0;
        p->m_b4 = 0;
        p->m_b8 = 0;
        result = p->m_cc;
    }
    return result;
}
