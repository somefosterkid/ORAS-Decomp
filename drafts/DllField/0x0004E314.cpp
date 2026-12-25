//@flags: fpreg
//! DllField:0x0004E314 sub_DllField_0004E314
#include "types.h"
#include "DllField/FieldSpawnArgs.h"

extern "C" FieldSpawnSys* sub_DllField_00001048(void);
extern "C" __softfp void sub_DllField_00002568(FieldSpawnTarget*, u16, u8, u16, f32, u32);

//! DllField:0x0004E314 sub_DllField_0004E314
extern "C" int sub_DllField_0004E314(u32 unused, const FieldSpawnArgs* args)
{
    u16 a = args->m_4;
    u16 b = args->m_10;
    s32 kind = args->m_14;
    const FieldSpawnArgs* args_in = args;
    u16 c = args_in->m_8;
    {
        f32 rate = args_in->m_c;
        u8 kind_in = kind;
        sub_DllField_00002568(sub_DllField_00001048()->m_c->m_1c->m_1c, a, kind_in, c, rate, b);
    }
    return 0;
}
