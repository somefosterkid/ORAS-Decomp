//@flags: fpreg
//! DllBattle:0x000BD65C sub_DllBattle_000BD65C
#include "types.h"
//m2c-draft: tools/g6/m2c_draft.py, m2c's draft as it compiled; tidy later
typedef long long s64;
typedef unsigned long long u64;








#define M2C_FIELD(expr, type_ptr, offset) (*(type_ptr)((s8 *)(expr) + (offset)))


#define M2C_BITWISE(type, expr) ((type)(expr))


#define M2C_LWL(expr) (expr)
#define M2C_FIRST3BYTES(expr) (expr)
#define M2C_UNALIGNED32(expr) (expr)


#define M2C_ERROR(desc) (0)
#define M2C_TRAP_IF(cond) (0)
#define M2C_BREAK() (0)
#define M2C_SYNC() (0)
#define M2C_DCACHE_CLEAN(addr) (0)
#define M2C_DCACHE_INVALIDATE(addr) (0)
#define M2C_DCACHE_CLEAN_INVALIDATE(addr) (0)
#define M2C_DCACHE_BLOCK_SETZERO(addr) (0)
#define M2C_DCACHE_BLOCK_SETZERO_LOCKED(addr) (0)
#define M2C_ICACHE_INVALIDATE(addr) (0)
#define M2C_PREFETCH(addr) (0)
#define M2C_PREFETCH_STORE(addr) (0)

#define GLUE_F64(a, b) (0.0)
#define MULT_HI(a, b) ((s32) (((s64) (s32) (a) * (s32) (b)) >> 32))
#define MULTU_HI(a, b) ((u32) (((u64) (u32) (a) * (u32) (b)) >> 32))
#define DMULT_HI(a, b) (0)
#define DMULTU_HI(a, b) (0)
#define CLZ(x) ((u32) __clz((u32) (x)))
#define REVERSE_BITS(x) (0)
#define ROTATE_RIGHT(x, shift) M2C_ror((u32) (x), (u32) (shift))
#define ARM_RRX(x, carry) ((u32) (((u32) (x) >> 1) | ((u32) (carry) << 31)))
#define BSWAP32(x) ((u32) __rev((u32) (x)))
#define BSWAP16(x) ((s16) M2C_rev16((u32) (x)))
#define BSWAP16X2(x) M2C_rev16((u32) (x))


#define M2C_CARRY 0
#define M2C_OVERFLOW(a) (0)


#define M2C_MEMCPY_ALIGNED memcpy
#define M2C_MEMCPY_UNALIGNED memcpy
#define M2C_STRUCT_COPY memcpy


#define M2C_LOAD_SR() (0)
#define M2C_LOAD_GBR() (0)
#define M2C_LOAD_VBR() (0)
#define M2C_STORE_SR(a)
#define M2C_STORE_GBR(a)
#define M2C_STORE_VBR(a)

#define M2C_CMP_STR(a, b) (0)
#define M2C_TAS_B(a) (0)


extern "C" s32 sub_DllBattle_00015D64(s32);
extern "C" s32 sub_DllBattle_0001F09C(...);
extern "C" s32 sub_DllBattle_0004F594(s32, int);
extern "C" s32 sub_DllBattle_0004FE50(s32);
extern "C" s32 sub_DllBattle_000511D8(u8 *, s8);
extern "C" s32 sub_DllBattle_00051210(u8 *, int, int);
extern "C" s8 sub_DllBattle_00051284(s32, s32);
extern "C" s32 sub_DllBattle_0006D88C(s32, u8 *);
extern "C" u8 *sub_DllBattle_0006FCC0(s32, int, s8);
extern "C" s32 sub_DllBattle_00079690(s32, s8);
extern "C" s32 sub_DllBattle_0007A770(s8);











extern "C" void sub_DllBattle_000BD65C(s32 arg0, s32 arg1, s8 arg2) {
    s32 temp_r0;
    s32 temp_r0_2;
    s32 temp_r0_4;
    s32 temp_r4;
    s32 var_r1;
    s8 var_r6;
    u8 *temp_r0_3;
    temp_r4 = sub_DllBattle_00079690(arg1, arg2);
    var_r6 = arg2;
    temp_r0 = sub_DllBattle_0004FE50(arg1);
    switch (temp_r0) {
        case 1:
        if (sub_DllBattle_0001F09C(arg1, sub_DllBattle_0007A770(arg2)) != 4) break;
        temp_r0_2 = sub_DllBattle_0004F594(temp_r4, 0);
        var_r1 = temp_r0_2;
        if (!(temp_r0_2 != temp_r4)) {
            var_r1 = sub_DllBattle_0004F594(temp_r4, 1);
        }
        var_r6 = sub_DllBattle_00051284(arg1, var_r1);
        break;
        case 2:
        if (sub_DllBattle_00015D64(temp_r4) == 0) {
            temp_r0_4 = sub_DllBattle_0004F594(temp_r4, 0);
            var_r1 = temp_r0_4;
            if (temp_r0_4 != temp_r4) {
                var_r6 = sub_DllBattle_00051284(arg1, var_r1);
                break;
            }
            var_r1 = sub_DllBattle_0004F594(temp_r4, 2);
            var_r6 = sub_DllBattle_00051284(arg1, var_r1);
            break;
        }
        break;
    }
    if (var_r6 == arg2) {
        return;
    }
    temp_r0_3 = sub_DllBattle_0006FCC0(arg1, 0x33, arg2);
    M2C_FIELD(temp_r0_3, s8 *, 4) = arg2;
    M2C_FIELD(temp_r0_3, s8 *, 5) = var_r6;
    sub_DllBattle_00051210(temp_r0_3 + 8, 2, 0x477);
    sub_DllBattle_000511D8(temp_r0_3 + 8, arg2);
    sub_DllBattle_000511D8(temp_r0_3 + 8, var_r6);
    sub_DllBattle_0006D88C(arg1, temp_r0_3);
    return;
}
