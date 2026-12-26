//! DllBattle:0x0007AFCC sub_DllBattle_0007AFCC
#include "types.h"
#include "DllBattle/Btl_SeGate.h"
#include "DllBattle/sub_DllBattle_0005A934.h"

extern "C" s32 sub_DllBattle_0007AFCC(u8 *ptr) {
    s32 k2 = 0xC20;
    if (data_DllBattle_00109364.m_64 != 0xC20) {
        s32 k22 = k2;  // needed for the match
        s32 *at_0 = &data_DllBattle_00109364.m_64; *at_0 = k22;
    }
    return sub_DllBattle_0005A934(ptr);
}
