//@flags: fpreg
//! 0x0049EF14 sub_0049EF14 //@flags: fpreg
#include "types.h"
#include "InlineCopy.h"
#include "main/Unk_main_00496C78.h"
#include <string.h>
#include "main/Unk_main_BuildPool_003904B8.h"
extern u8 data_0058136C[];
extern "C" void sub_0049EF14(Unk_00496C78_Blocks *out) {
    Unk_00496C78_Blocks t;
    const f32 *a = (const f32 *)(data_0058136C + 0xdc);
    const f32 *b = (const f32 *)(data_0058136C + 0xfc);
    CopyBlockTo<f32, 8>(t.m_a, a);
    CopyBlockTo<f32, 8>(t.m_b, b);
    sub_main_00300CDC(out, &t, sizeof(t));
}
