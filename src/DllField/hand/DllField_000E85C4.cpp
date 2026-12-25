//! DllField:0x000E85C4 sub_DllField_000E85C4
#include "types.h"
#include "DllField/Unk_DllField_000E85C4.h"
#include "DllField/FieldMoveProbe.h"
#include "DllField/sub_DllField_00000C00.h"
#include "DllField/sub_DllField_00000CC0.h"
#include "DllField/sub_DllField_00000CC8.h"
#include "DllField/sub_DllField_00000CD8.h"
#include "DllField/sub_DllField_00000CE8.h"
#include "DllField/FieldStickCommand.h"
#include "DllField/sub_DllField_00005C70.h"

extern "C" s32 sub_DllField_000E85C4(Unk_DllField_000E85C4_Arg0 *value, u8 *ptr)
{
    u8 from;
    u32 value2;
    s32 value3;
    u8 to;

    value2 = sub_DllField_00000C00(value->m_0c);
    if (*ptr != 9) {
        if ((sub_DllField_00000C30(value->m_0c) != (to = *ptr)) && ((u32) to < 4U)) {
            if (sub_DllField_00000CC0(value2) != 0 || (sub_DllField_00000CC8(value2, &from) != 0 && to == from)
                || ((sub_DllField_00000CD8(value2, &from) != 0 || sub_DllField_00000CE8(value2, &from) != 0)
                    && ((value3 = sub_DllField_00000CE0(from, to)) < 0 ? -value3 : value3) <= 2)) {
                if ((sub_DllField_00000CE8(value2, 0) != 0) || (sub_DllField_00005C70(value2) != 0)) {
                    return 3;
                }
            }
        }
    }
    return 0;
}
