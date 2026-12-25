//! DllField:0x000563E4 sub_DllField_000563E4
#include "types.h"
#include "DllField/FieldScriptCalls.h"

extern "C" void sub_DllField_000022E8(FieldScriptVm *vm, u32 id, u32 **out);
extern "C" s32 sub_DllField_000563E4(FieldScriptVm *vm, FieldScriptArgs *args)
{
    u32 *out;
    FieldPos1D0 *state = &sub_DllField_00001048()->m_0c->m_1c->m_1d0;
    sub_DllField_000022E8(vm, args->m_word[1], &out);
    u32 kind = state->m_00;
    switch (kind) {
    case 4:
    case 5:
    case 8:
        sub_DllField_00000330(0, 0, 0);
        *out = 1;
        break;
    case 0:
    case 2:
    case 6:
        *out = 0;
        break;
    case 1:
    case 3:
        *out = kind;
        break;
    default:
        sub_DllField_00000330(0, 0, 0);
        *out = state->m_00;
        break;
    }
    out[1] = state->m_04;
    out[2] = state->m_08;
    out[3] = state->m_09;
    out[4] = state->m_10;
    out[5] = state->m_0e;
    out[6] = state->m_0a;
    out[7] = state->m_0c;
    return 0;
}
