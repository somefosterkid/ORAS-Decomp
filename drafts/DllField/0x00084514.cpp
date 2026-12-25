//! DllField:0x00084514 sub_DllField_00084514
#include "types.h"
#include "DllField/Unk_DllField_KeyedFloatTable.h"
extern "C" f32 sub_DllField_00084514(Unk_DllField_KeyedFloatTable **pp, u32 a, u32 b) {
    f32 res = 0.0f;
    Unk_DllField_KeyedFloatTable *t = *pp;
    if (t != 0) {
        u32 n = t->m_0;
        for (u32 i = 0; i < n; i++) {
            if (t->m_4[i].m_0 == a && t->m_4[i].m_2 == b)
                return t->m_4[i].m_4;
        }
    }
    return res;
}
