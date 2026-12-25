//@flags: fpreg
//! DllField:0x00082FF8 sub_DllField_00082FF8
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


extern "C" s32 sub_DllField_000009B8(u8 **, float *);

//! DllField:0x00082FF8 sub_DllField_00082FF8
extern "C" u32 sub_DllField_00082FF8(s32 arg0, s32 arg1, s32 arg2, u8 *arg3, s32 arg4) {
    f32 sp0[3];
    u32 temp_r8;
    s32 temp_sb;
    int var_r4;
    u8 **temp_r0;
    u8 *temp_r5;
    var_r4 = 0;
    for (;;) {
    temp_r5 = (u8 *) (arg1 + (var_r4 * 0x1C));
    temp_r0 = M2C_FIELD(temp_r5, u8 ***, 0x34);
    if ((temp_r0 != 0) && ((M2C_FIELD(*temp_r0, s32 (**)(...), 0x44)(temp_r0) == 1) || (arg4 != 0))) {
        u8* a_72 ;
        a_72 = arg3;
        f32 k = 0.055555556f;
        temp_r8 = (s32) (M2C_FIELD(a_72, f32 *, 0) * k);
        temp_sb = (s32) (M2C_FIELD(arg3, f32 *, 8) * 0.055555556f);
        sub_DllField_000009B8(M2C_FIELD(temp_r5, u8 ***, 0x34), &sp0[0]);
        s32 cx = (s32) (sp0[0] * 0.055555556f);
        s32 cz = (s32) (sp0[2] * 0.055555556f);
        if (temp_r8 == cx && temp_sb == cz) {
            return var_r4;
        }
    }
    var_r4 += 1;
    if (var_r4 >= 9U) {
        return -1U;
    }
    }
}
