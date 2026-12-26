//! 0x0014FFDC sub_main_0014FFDC
#include "types.h"
#include "main/Unk_main_003B36B4_Obj.h"
#include "main/Unk_sub_main_003B4CC8_Arg0.h"

extern "C" u32 sub_main_0014FFDC(Unk_main_003B36B4_Obj *obj, u32 i) {
    u32 move = sub_main_0015334C(obj->m_c, i);
    sub_main_00153154(obj->m_c, i);
    return move;
}
