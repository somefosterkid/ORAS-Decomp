//@flags: fpreg
//! 0x003B5310 sub_main_003B5310
#include "types.h"
#include "main/Unk_main_003B36B4_Obj.h"
#include "Unk_GroupLists_004416FC.h"
#include "main/sub_main_004D1534.h"
#include "main/sub_main_003B2B64.h"

extern "C" void sub_main_003B5310(Unk_main_003B36B4_Obj *obj, s32 amount) {
    s32 amount2 = amount;  // needed for the match
    u8 state = sub_main_004D1534(obj->m_c);
    if (state != 0) {
        s32 count = state & 0xF;
        u8 value = state & 0xF0;
        if (amount2 <= count && amount2 <= 4) {
            value |= count - amount2;
        }
        if (value == 0) {
            sub_00126174(0, 0, 0);
        }
        sub_main_003B2B64(obj->m_c, value);
    }
}
