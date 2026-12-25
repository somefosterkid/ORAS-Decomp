//! 0x003B36B4 sub_main_003B36B4
#include "types.h"
#include "main/Unk_main_003B36B4_Obj.h"
#include "main/sub_main_003B36BC.h"

extern "C" void sub_main_003B36B4(Unk_main_003B36B4_Obj *obj, u8 value) {
    sub_main_003B36BC(obj->m_c, value);
}
