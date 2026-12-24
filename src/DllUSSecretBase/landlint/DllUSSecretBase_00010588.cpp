//! DllUSSecretBase:0x00010588 sub_DllUSSecretBase_00010588
#include "types.h"
#include "DllUSSecretBase/Unk_DllUSSecretBase_vtable_00013124.h"

#include "DllUSSecretBase/SecretBaseSlope.h"
extern "C" s32 sub_DllUSSecretBase_000008B8(u16);

static inline bool check_00010588(Unk_DllUSSecretBase_vtable_00013124 *arg0, u16 temp_r3) {
    switch (temp_r3) {
    case 0xA6:
        if (arg0->m_54 != 0) return false;
        return true;
    case 0xA7:
        if ((u32) arg0->m_54 >= 3U) return false;
        return true;
    case 0xA8:
        if ((u32) arg0->m_54 >= 5U) return false;
        return true;
    default:
        sub_DllUSSecretBase_000001B0(0, 0, 0);
        return false;
    }
}

extern "C" s32 sub_DllUSSecretBase_00010588(Unk_DllUSSecretBase_vtable_00013124 *arg0, u32 arg1, u32 arg2) {
    u16 temp_ip;
    u16 temp_r3;
    temp_r3 = arg0->m_4;
    if (check_00010588((Unk_DllUSSecretBase_vtable_00013124 *)(arg0), temp_r3)) {
    temp_ip = arg0->m_3a;
    if (!((u32) temp_ip > arg1)) {
        if (arg1 >= (u32) (temp_ip + arg0->m_3e)) {
            return 0;
        }
        if (arg2 < (u32) arg0->m_3c) {
            return 0;
        }
        if (arg2 >= (u32) (arg0->m_40 + arg0->m_3c)) {
            return 0;
        }
        return sub_DllUSSecretBase_000008B8(temp_r3);
    }
    }
    return 0;
}
