//! DllField:0x00055244 sub_DllField_00055244
#include "types.h"
#include "DllField/FieldScriptCalls.h"

extern "C" void sub_DllField_00094C64(Unk_DllField_struct_00094C64 *model, u32 part);
extern "C" s32 sub_DllField_00055244(FieldScriptVm *vm, FieldScriptArgs *args)
{
    u32 part = args->m_word[1];
    Unk_DllField_struct_00094C64 *model = sub_DllField_00001048()->m_1c->m_a4;
    if (model == 0) {
        sub_DllField_00000330(0, 0, 0);
    } else {
        sub_DllField_00094C64(model, part & 0xff);
    }
    return 0;
}
