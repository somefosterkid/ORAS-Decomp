//@flags: fpreg
//! DllBattle:0x0000F4EC sub_DllBattle_0000F4EC
#include "types.h"
extern "C" u8 data_DllBattle_00007608[];
//m2c-draft: tools/g6/m2c_draft.py, m2c's draft as it compiled; tidy later
typedef long long s64;
typedef unsigned long long u64;








#define M2C_FIELD(expr, type_ptr, offset) (*(type_ptr)((s8 *)(expr) + (offset)))


template <class T, class U> static inline T M2C_bitcast(U x) { return sizeof(T) == sizeof(U) ? *(T *)&x : (T)x; }
#define M2C_BITWISE(type, expr) (M2C_bitcast<type>(expr))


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


extern "C" s32 sub_DllBattle_0003EF70(s32);
extern "C" s32 sub_DllBattle_0003F36C(s32, s32);
extern "C" s32 sub_DllBattle_0007969C(...);



extern s32 data_DllBattle_001092B0;

extern "C" s32 sub_DllBattle_0000F4EC(u8 *arg0, s32 *arg1, u8 *arg2) {
    s32 temp_r0_2;
    s32 var_r0;
    s32 var_r1;
    u32 temp_r7;
    u8 *temp_r0;
    if (M2C_FIELD(arg0, s32 **, 0x30) != (s32 *)(data_DllBattle_00007608)) {
    } else if (M2C_FIELD(arg0, s32 *, 0x34) != 0) {
    } else {
        return 1;
    }
    temp_r0 = M2C_FIELD(arg0, u8 **, 0);
    if (!(M2C_FIELD(temp_r0, u8 *, 0x81C) & 4)) {
        return 1;
    }
    temp_r7 = M2C_FIELD(arg2, u32 *, 0);
    var_r1 = 0xA;
    if (!(*arg1 == 0)) {
        var_r1 = sub_DllBattle_0007969C(temp_r0, M2C_FIELD(arg0, s32 *, 8), (u8) M2C_FIELD((arg2 + (M2C_FIELD(&data_DllBattle_001092B0, u32 *, 0x34) * 4)), s32 *, 4));
    }
    temp_r0_2 = *arg1;
    switch (temp_r0_2) {
        case 0:
        M2C_FIELD(&data_DllBattle_001092B0, u32 *, 0x34) = 0U;
        var_r1 = sub_DllBattle_0007969C(M2C_FIELD(arg0, u8 **, 0), M2C_FIELD(arg0, s32 *, 8), (u8) M2C_FIELD(arg2, s32 *, 4));
        *arg1 += 1;
        case 1:
        if (!((u32) M2C_FIELD(&data_DllBattle_001092B0, u32 *, 0x34) < temp_r7)) {
            return 1;
        }
        sub_DllBattle_0003F36C(M2C_FIELD(arg0, s32 *, 0xC8), var_r1);
        var_r0 = *arg1 + 1;
        *arg1 = var_r0;
        break;
        case 2:
        if (sub_DllBattle_0003EF70(M2C_FIELD(arg0, s32 *, 0xC8)) == 0) break;
        var_r0 = 1;
        M2C_FIELD(&data_DllBattle_001092B0, u32 *, 0x34) = (u32) (M2C_FIELD(&data_DllBattle_001092B0, u32 *, 0x34) + 1);
        *arg1 = var_r0;
        break;
    }
    return 0;
}
