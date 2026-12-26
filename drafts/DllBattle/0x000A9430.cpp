//@flags: O2
//! DllBattle:0x000A9430 sub_DllBattle_000A9430
#include "types.h"
typedef long long s64;
typedef unsigned long long u64;
#define M2C_FIELD(expr, type_ptr, offset) (*(type_ptr)((s8 *)(expr) + (offset)))
extern "C" u64 sub_DllBattle_00000898(void);
extern "C" u8 sub_DllBattle_000A8E40(u8 *, u8);
extern "C" s32 sub_DllBattle_000A97BC(u8 *);

static __forceinline u8 * Value1(u8 *arg0_1, u32 i_1) { u8 *r = arg0_1 + ( i_1 * 0x10 ); return r; }
static __forceinline void Piece1(u8 *arg0) { for ( u32 i = 0 ; i < 0xAU ; i ++ ) { u8 * temp_r3 = Value1(arg0, i); u8 * temp_ip = arg0 + ( i * 4 ) ; M2C_FIELD ( temp_r3 , s32 * , 0xD0 ) = 0x64 ; M2C_FIELD ( temp_ip , s8 * , 0x170 ) = 1 ; M2C_FIELD ( temp_r3 , s32 * , 0xD4 ) = 0x64 ; M2C_FIELD ( temp_ip , s8 * , 0x171 ) = 1 ; M2C_FIELD ( temp_r3 , s32 * , 0xD8 ) = 0x64 ; M2C_FIELD ( temp_ip , s8 * , 0x172 ) = 1 ; M2C_FIELD ( temp_r3 , s32 * , 0xDC ) = 0x64 ; M2C_FIELD ( temp_ip , s8 * , 0x173 ) = 1 ; } }
extern "C" s32 sub_DllBattle_000A9430(u8 *arg0) {
    if (M2C_FIELD(arg0, u8 *, 0xCC) == 0) {
        Piece1(arg0);
        M2C_FIELD(arg0, s32 *, 0x10) = 0;
    }
    u8 state = M2C_FIELD(arg0, u8 *, 0xCC);
    u64 start = sub_DllBattle_00000898();
    u8 *arg0_in1 = arg0;
    for (;;) {
        {
            u8 rc = sub_DllBattle_000A8E40(arg0_in1, state);
            state = rc;
        }
        if (state == 0xA) {
            break;
        }
        u64 now = sub_DllBattle_00000898();
        if (((s64) ((s64)now - (s64)start)) > (s64)10000) {
            break;
        }
    }
    M2C_FIELD(arg0_in1, u8 *, 0xCC) = state;
    s32 ret;
    if (state == 0xA) {
        sub_DllBattle_000A97BC(arg0_in1);
        ret = 0;
    } else {
        ret = 1;
    }
    return ret;
}
