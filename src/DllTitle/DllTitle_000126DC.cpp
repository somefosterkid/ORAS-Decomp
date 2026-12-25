//@flags: O2
//! DllTitle:0x000126DC sub_DllTitle_000126DC
#include "types.h"
#include "DllTitle/Unk_DllTitle_struct_00012608.h"
#include "DllTitle/Unk_DllTitle_MapOwner.h"
#include "DllTitle/sub_DllTitle_0000E4C0.h"
#include "DllTitle/sub_DllTitle_0000E3D8.h"
#include "DllTitle/sub_DllTitle_0000E3F8.h"
#include "DllTitle/sub_DllTitle_0001B978.h"

extern "C" u32 sub_DllTitle_000126DC(Unk_DllTitle_struct_00012608 *object, u32 index, u32 *ptr, u32 *ptr2, u32 *ptr3, u64 *ptr4)
{
    u32 *ptr5 = ptr;
    u32 *param_4_s = ptr2;
    Unk_DllTitle_MapValue *value;
    s32 value2;
    Unk_DllTitle_FrameInfo_0000E3D8 *frameInfo;
    Unk_DllTitle_FrameInfo_0000E3D8 *frameInfo2;
    Unk_DllTitle_struct_0000E3D8 *object2;

    if (object == 0) {
        return 1;
    }
    value = sub_DllTitle_0000E4C0(object->m_4, index);
    if ((object2 = value->m_10) != 0) {
        value2 = object2->m_38;
    }
    if (!(object2 != 0 && value2 != 0)) {
        *ptr5 = 0;
        *ptr2 = 0;
        *ptr3 = 0;
        *ptr4 = 0xffffffffffffffffULL;
        return 0xe;
    }
    else {
        if ((frameInfo = sub_DllTitle_0000E3D8(object2)) != 0) {
            if (frameInfo->m_11 == '\0') {
                value2 = sub_DllTitle_0001B978(object2, ptr5, ptr2);
                frameInfo2 = frameInfo;
                if (!(value2 == 0)) {
                    *ptr3 = frameInfo2->m_10;
                    *ptr4 = frameInfo2->m_0;
                    return 0;
                }
                else {
                    return 9;
                }
            }
            sub_DllTitle_0000E3F8(object2);
        }
        *ptr5 = 0;
        *param_4_s = 0;
        *ptr3 = 0;
        *ptr4 = 0xffffffffffffffffULL;
        return 0x14;
    }
}
