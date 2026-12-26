//! DllField:0x000326A8 sub_DllField_000326A8
#include "types.h"
#include "DllField/Unk_DllField_vtable_00107978.h"
extern "C" s32 sub_DllField_000326A8(Unk_DllField_vtable_00107978 *a) {
    switch (a->m_50) {
    case 0: {
        u8 flag = 0;
        s32 nx = 1;
        a->m_5c = flag;
        a->m_50 = nx;
    }
    /* fall through */
    case 1: {
        u8 c = (u8)(a->m_5c + 1);
        a->m_5c = c;
        if (c == 3) {
            return 2;
        }
        return 0;
    }
    default:
        return 0;
    }
}
