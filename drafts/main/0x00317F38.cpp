//@flags: O2
//! 0x00317F38 sub_main_00317F38
#include "types.h"
#include "main/Unk_main_struct_00317F38.h"

static __forceinline void *ResolveOffset(s32 *field) {
    s32 offset = *field;
    if (offset == 0) {
   } else {
        return 0;
    }
    return offset + (u8 *)field;
}

extern "C" void *sub_main_00317F38(void *unused, Unk_main_00317F38_Handle *handle, Unk_main_00317F38_Data *data) {
    s32 * h1 = data->m_274;
    switch (handle->m_0->m_10) {
    case 1:
        handle->m_0->m_18 = data;
        return data->m_24;
    case 2:
        {
            s32 * h0 = data->m_274;
            Unk_main_00317F38_State *state = handle->m_0;
            s32 index = state->m_20;
            state->m_18 = data;
            return ResolveOffset(&h0[index]);
        }
    case 3:
        {
            Unk_main_00317F38_State *state = handle->m_0;
            s32 index = state->m_20;
            state->m_18 = data;
            return ResolveOffset(&h1[index]);
        }
    case 4:
        handle->m_0->m_18 = data;
        return data->m_12c;
    case 5:
        {
            Unk_main_00317F38_State *state = handle->m_0;
            s32 index = state->m_20;
            state->m_18 = data;
            Unk_main_00317F38_Entry * h2 = data->m_16c;
            return &h2[index];
        }
    }
    return 0;
}
