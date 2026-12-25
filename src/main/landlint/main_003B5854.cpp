//! 0x003B5854 sub_main_003B5854
#include "types.h"
#include "main/Unk_main_003B36B4_Obj.h"
#include "main/sub_main_004D2460.h"
#include "proto/sub_main_003B3B38.h"

extern "C" void sub_main_003B5854(Unk_main_003B36B4_Obj *obj, u32 amount)
{
    u32 total = sub_main_004D2460(obj->m_c);
    u32 rest = total >= amount ? total - amount : 0;
    if (rest < 0xFF) {
        sub_main_003B3B38(obj->m_c, rest);
    } else {
        sub_main_003B3B38(obj->m_c, 0xFF);
    }
}
