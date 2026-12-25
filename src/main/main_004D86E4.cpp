//! 0x004D86E4 sub_main_004D86E4
#include "types.h"
#include "Unk_g6t7171_Objs.h"

extern "C" s32 sub_main_004D86E4(Unk_Obj_004D86E4 *obj) {
    s32 v;
    v = obj->m_c;
    if (v == 0xDD) {
        return 1;
    }
    if (v <= 0xDD) {
        if (v == 0xDB || v == 0xDC) {
            return 1;
        }
        return 0;
    }
    if (v == 0xDE) {
        return 1;
    }
    v -= 0x100;
    v -= 0x8E;
    if (v == 0) {
        return 1;
    }
    return 0;
}
