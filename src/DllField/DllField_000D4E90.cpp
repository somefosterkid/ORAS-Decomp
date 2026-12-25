//@flags: O2
//! DllField:0x000D4E90 sub_DllField_000D4E90
#include "types.h"
#include "DllField/FieldAnimStep.h"

static s32 sub_DllField_000D4E90_body(FieldAnimStep *arg0, s32 k0)
{
    if (sub_DllField_000016F0(arg0->m_98, k0) != 0) {
        sub_DllField_00003990(arg0->m_98, k0);
    }
    arg0->m_12A = 0;
    arg0->m_12C = false;
    return 1;
}

extern "C" s32 sub_DllField_000D4E90(FieldAnimStep *arg0)
{
    return sub_DllField_000D4E90_body(arg0, 2);
}
