//! 0x001E7C1C sub_main_001E7C1C
#include "types.h"
#include "main/Unk_main_obj_001E7C1C.h"
#include "main/sub_main_00115B40.h"
#include "main/sub_main_00115C4C.h"
#include "main/sub_main_001176DC.h"
#include "main/sub_main_0010EC40.h"

extern "C" s32 sub_main_001E7C1C(Unk_main_obj_001E7C1C *object) {
    u8 value;
    s32 result;
    if (sub_main_00115B40(object->m_4, &value) == 0) {
        result = 1;
        return result;
    }
    u8 flag = value;
    object->m_204 = 0;
    Unk_main_obj_001E7C1C *object2 = object;  // needed for the match
    Unk_GameData3F0E34 *source = object2->m_0;
    if (flag != 0) {
        sub_main_00115C4C(source);
        result = 6;
        return result;
    }
    u64 r = sub_main_001176DC(object2->m_0);
    sub_main_0010EC40((s32)r, (s32)(r >> 32));
    return 0;
}
