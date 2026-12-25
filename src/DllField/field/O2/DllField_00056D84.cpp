//@flags: O2
//! DllField:0x00056D84 sub_DllField_00056D84
#include "types.h"
#include "DllField/FieldScriptCalls.h"

extern "C" s32 sub_DllField_00002D20(u8 v);
extern "C" s32 sub_DllField_00002D28(u8 v);
extern "C" s32 sub_DllField_00002D30(u8 v);
extern "C" s32 sub_DllField_00056D84(FieldScriptVm *vm, FieldScriptArgs *args)
{
    s32 kind = args->m_word[2];
    u16 v = (u16) args->m_word[1];
    switch ((u8) kind) {
    default:
        sub_DllField_00000330(0, 0, 0);
        return 0;
    case 0:
        return sub_DllField_00002D20((u8) v);
    case 1:
        return sub_DllField_00002D28((u8) v);
    case 2:
        return sub_DllField_00002D30((u8) v);
    }
}
