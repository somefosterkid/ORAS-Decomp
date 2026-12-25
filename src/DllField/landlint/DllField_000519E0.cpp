//! DllField:0x000519E0 sub_DllField_000519E0
#include "types.h"
#include "proto/sub_DllField_00000310.h"
#include "DllField/sub_DllField_000004A8.h"
#include "DllField/sub_DllField_00000740.h"
#include "DllField/sub_DllField_00000B10.h"
#include "DllField/sub_DllField_00000B18.h"
#include "DllField/sub_DllField_00000B20.h"
#include "DllField/sub_DllField_00000E08.h"
#include "DllField/sub_DllField_00002268.h"
#include "DllField/Unk_sub_DllField_000519E0_Arg0.h"
typedef long long s64;
typedef unsigned long long u64;

extern "C" s32 sub_DllField_000519E0(Unk_sub_DllField_000519E0_Arg0 *value) {
    void *ptr;
    void *context;
    void *ptr2;
    Unk_InputPad *pad;
    Unk_InputPad *pad2;
    Unk_InputPad *pad3;
    s32 result;

    ptr = value->m_c;
    context = ptr;
    pad3 = sub_DllField_00000B20(sub_DllField_000004A8(context), 0);
    pad2 = sub_DllField_00000B18(sub_DllField_000004A8(context), 0);
    pad = sub_DllField_00000B10(sub_DllField_000004A8(context), 0);
    ptr2 = sub_DllField_00002268(sub_DllField_000004A8(context), 0);
    if ((sub_DllField_00000310(pad3, 0x10, 0) != 0) || (sub_DllField_00000310(pad3, 0x20, 0) != 0) || (sub_DllField_00000E08(pad) != 0) || (sub_DllField_00000E08(pad2) != 0) || (result = sub_DllField_00000740(ptr2), (result != 0))) {
        result = 1;
    }
    return result;
}
