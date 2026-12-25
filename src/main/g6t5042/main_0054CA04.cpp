//! 0x0054CA04 sub_main_0054CA04
#include "types.h"
#include "RemovedCall.h"
#include "main/Unk_Obj_0054CF08.h"
#include "main/sub_main_0054CA04.h"
#include "main/sub_main_0054CA60.h"

extern "C" f32 sub_main_0054CA04(Unk_Obj_0054CF08 *obj, const u16 *str, u16 len) {
    Unk_Obj_0054CF08 copy(*obj);
    f32 width = sub_main_0054CA60(&copy, str, len);
    obj->m_2c = copy.m_2c;
    sub_removed(&copy);
    return width;
}
