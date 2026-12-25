//! 0x003D0048 sub_main_003D0048
#include "types.h"
#include "main/Unk_sub_main_003D0048_Obj.h"
#include "DllContest/Unk_DllContestUi.h"

//softfp-evidence: DllField:0x00069524 calls it with integer registers and the stack only (the fifth argument is read as a word)
extern "C" __softfp void sub_main_003D0048(Unk_sub_main_003D0048_Obj *obj, u8 flag, u32 a2, u32 a3, f32 a4)
{
    if (obj->m_20 == 0) {
        obj->m_20 = a2;
    } else {
        sub_0014EA9C(0, 0, 0);
    }
    obj->m_1c = flag;
    obj->m_49 = 1;
    obj->m_2c = a3;
    obj->m_30 = a4;
    obj->m_34 = obj;
    obj->m_38 = a2;
}
