//! DllBattle:0x0004E4F8 sub_DllBattle_0004E4F8
#include "types.h"
#include "Unk_DllBattle_vtable_000E57E0.h"

extern "C" u8 sub_DllBattle_0004E4F8(Unk_DllBattle_Ctx *ctx, s32 value) {
    s32 value2;
    s32 value3;
    u8 result;
    u8 result2;
    result = ctx->m_816;
    if (ctx->m_10->m_1 != 4) {
        value2 = value & 1;
        if (ctx->m_10->m_1 == 0) {
            if (value2 != 0) {
                if (result == 0) {
                    result = 1;
                } else {
                    result = 0;
                }
            }
            return result;
        }
        value3 = result & 1;
        if (value2 != 0) {
            value3 ^= 1;
        }
        if (value2 == 0) {
            result = ((u8) (value3 + value));
            return result;
        }
        result2 = ((u8) (value3 + value)) - 1;
        return result2;
    }
    if (value != 0) {
        result2 = ((result ^ 1) + (value * 2)) - 2;
        return result2;
    }
    return result;
}
