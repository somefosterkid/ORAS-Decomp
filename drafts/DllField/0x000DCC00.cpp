//! DllField:0x000DCC00 sub_DllField_000DCC00
#include "types.h"
extern "C" void sub_DllField_00001760(u32, const u8 *);
extern "C" void sub_DllField_00005AA0(u32, u32);
extern "C" void sub_DllField_00005AA8(u32, u32);
extern "C" const u8 data_0039D358[];
#include "DllField/FieldFadeStep.h"

extern "C" int sub_DllField_000DCC00(void *, FieldFadeStep *s, FieldFadeOwner *o)
{
    u32 obj = 0;
    s32 st = s->m_8;
    if (st != 0) {
    } else {
        obj = o->m_14->m_34;
    }
    switch (st) {
    case 0:
        sub_DllField_00005AA0(obj, s->m_4);
        sub_DllField_00005AA8(obj, s->m_4);
        s->m_8++;
        break;
    case 1:
        if (s->m_4 != 0) {
            sub_DllField_00001760(s->m_4, data_0039D358);
            s->m_4 = obj;
        }
        return 1;
    }
    return 0;
}
