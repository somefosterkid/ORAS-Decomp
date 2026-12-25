//! DllTownmap:0x000060E4 sub_DllTownmap_000060E4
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


extern "C" s32 sub_DllTownmap_00000198(...);
extern "C" s32 sub_DllTownmap_000001F8(s32, s32);
extern "C" s32 sub_DllTownmap_00000210(u32 a, u32 b, u32 c);
extern "C" s32 sub_DllTownmap_00000480(void);
extern "C" s32 sub_DllTownmap_0000781C(s32, s32, int, s32);





extern "C" void sub_DllTownmap_000060E4(u8 *arg0, s32 arg1) {
    s32 temp_r0_2;
    s32 temp_r0_3;
    s32 temp_r0_4;
    s32 var_r1;
    u8 temp_r0;
    u8 *temp_r6;
    u8 *temp_r6_2;
    u8 *temp_r6_3;
    u8 *var_r0;
    temp_r0 = M2C_FIELD(arg0, u8 *, 0xCC);
    if (temp_r0 == 0) {
        sub_DllTownmap_00000210(0, 0, 0);
        return;
    }
    switch (temp_r0) {
        default:
        if (!(temp_r0 != 5)) {
            temp_r6 = M2C_FIELD(arg0, u8 **, 0xB8);
            { s32 *g_98 = &M2C_FIELD(temp_r6, s32 *, 0x98); if (!((*g_98) == 0)) {
                sub_DllTownmap_00000480();
            }
            temp_r0_2 = M2C_FIELD(temp_r6, s32 *, 0x84);
            s32 arg1_in = arg1;
            if (!(temp_r0_2 == 0)) {
                sub_DllTownmap_000001F8(temp_r0_2, arg1_in);
            }
            sub_DllTownmap_00000198(temp_r6, arg1);
            if (!(arg1 == 0)) {
                M2C_FIELD(M2C_FIELD((arg0 + 0xA0), u8 **, 0x18), s32 *, 0x84) = (s32) M2C_FIELD(arg0, s32 *, 0xA0);
            } else {
                u8 *ptr0 = M2C_FIELD(arg0, u8 **, 0xB8);
                M2C_FIELD(ptr0, s32 *, 0x84) = 0;
            } }
}
        return;
        sub_DllTownmap_00000210(0, 0, 0);
        return;
        case 1:
        sub_DllTownmap_0000781C(M2C_FIELD(arg0, s32 *, 0xA4), arg1, 1, 1);
        return;
        case 2:
        sub_DllTownmap_00000198(M2C_FIELD(arg0, u8 **, 0xC0));
        return;
        case 3:
        temp_r6_2 = M2C_FIELD(arg0, u8 **, 0xB4);
        if (!(M2C_FIELD(temp_r6_2, s32 *, 0x98) == 0)) {
            sub_DllTownmap_00000480();
        }
        temp_r0_3 = M2C_FIELD(temp_r6_2, s32 *, 0x84);
        s32 arg1_in_2 = arg1;
        if (!(temp_r0_3 == 0)) {
            sub_DllTownmap_000001F8(temp_r0_3, arg1_in_2);
        }
        sub_DllTownmap_00000198(temp_r6_2, arg1);
        var_r0 = M2C_FIELD(arg0, u8 **, 0xB4);
        var_r1 = arg1 != 0 ? M2C_FIELD(arg0, s32 *, 0xA0) : 0;
        break;
        case 4:
        temp_r6_3 = M2C_FIELD(arg0, u8 **, 0xBC);
        if (!(M2C_FIELD(temp_r6_3, s32 *, 0x98) == 0)) {
            sub_DllTownmap_00000480();
        }
        temp_r0_4 = M2C_FIELD(temp_r6_3, s32 *, 0x84);
        s32 arg1_in_3 = arg1;
        if (!(temp_r0_4 == 0)) {
            sub_DllTownmap_000001F8(temp_r0_4, arg1_in_3);
        }
        sub_DllTownmap_00000198(temp_r6_3, arg1);
        var_r0 = M2C_FIELD(arg0, u8 **, 0xBC);
        var_r1 = arg1 != 0 ? M2C_FIELD(arg0, s32 *, 0xA0) : 0;
        break;
    }
    { s32 *g_84 = &M2C_FIELD(var_r0, s32 *, 0x84); (*g_84) = var_r1;
    return; }
}
