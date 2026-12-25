//! DllField:0x000CF004 sub_DllField_000CF004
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


extern "C" s32 sub_DllField_000007E8(void);
extern "C" s32 sub_DllField_0006A908(...);
extern "C" s32 sub_DllField_0006B910(...);
extern "C" s32 sub_DllField_0006B96C(...);
extern "C" s32 sub_DllField_0006BF44(u8 *, int);
extern "C" s32 sub_DllField_0006C308(u8 *);
extern "C" s32 sub_DllField_0006C3EC(...);
extern "C" s32 sub_DllField_0006C9AC(void);








extern "C" u8 sub_DllField_000CF004(u8 *arg0) {
    s32 temp_r0;
    if (sub_DllField_0006C9AC() != 0) {
        M2C_FIELD(arg0, s32 *, 0xB0) = 0;
        M2C_FIELD(arg0, s32 *, 0xB4) = 0;
        M2C_FIELD(arg0, s32 *, 0xB8) = 0;
        u8 * arg0_in = arg0;
        return M2C_FIELD(arg0_in, u8 *, 0xCC);
    }
    sub_DllField_0006BF44(arg0, 0);
    if (sub_DllField_0006B96C(M2C_FIELD(arg0, s32 *, 0x48) + 0xE0) == 0) {
        if (sub_DllField_000007E8() != 0) {
            sub_DllField_0006A908(M2C_FIELD(arg0, s32 *, 0x48) + 0xE0);
        } else {
            sub_DllField_0006C3EC(M2C_FIELD(arg0, s32 *, 0x48) + 0xE0);
            return 0x10U;
        }
    }
    if (M2C_FIELD(arg0, u8 *, 0x9D) != 0) {
        temp_r0 = sub_DllField_0006B910(M2C_FIELD(arg0, s32 *, 0x48) + 0xE0);
        if (temp_r0 != 0x46) {
            if (temp_r0 != 0x47) {
                return 0x11U;
            }
            sub_DllField_0006C3EC(M2C_FIELD(arg0, s32 *, 0x48) + 0xE0);
            return 0x10U;
        }
        sub_DllField_0006C308(arg0);
        return 1U;
    }
    return 0x11U;
}
