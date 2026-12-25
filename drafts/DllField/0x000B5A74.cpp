//@flags: fpreg
//! DllField:0x000B5A74 sub_DllField_000B5A74
#include "types.h"
#include "DllField/Unk_DllField_000B80AC.h"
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


extern "C" s32 sub_DllField_00003AF0(s32, s32);
extern "C" s32 sub_DllField_000051C8(Unk_FieldUnit_0016BD7C *, s32 *, s32, int);
extern "C" s32 sub_DllField_00070880(u8 *);
extern "C" u8 sub_DllField_000B5740(u8 *);






extern "C" s32 sub_DllField_000B5A74(u8 *arg0) {
    s32 (***temp_r0_3)(s32 *);
    s32 temp_r5;
    Unk_FieldUnit_0016BD7C *temp_r6;
    u8 temp_r0;
    u8 temp_r0_2;
    u8 var_r0;
    temp_r0 = M2C_FIELD(arg0, u8 *, 0x50);
    switch (temp_r0) {
        case 0:
        M2C_FIELD(arg0, u8 *, 0x50) = sub_DllField_000B5740(arg0);
        break;
        case 2:
        if (!(sub_DllField_00070880(arg0) == 0)) {
            var_r0 = 2;
        } else {
            var_r0 = 1;
        }
        M2C_FIELD(arg0, u8 *, 0x50) = var_r0;
        break;
    }
    temp_r0_2 = M2C_FIELD(arg0, u8 *, 0x50);
    if (!(temp_r0_2 != 3)) {
        return 0x56;
    }
    if (!(temp_r0_2 == 1)) {
        return 0;
    }
    if (!(M2C_FIELD(arg0, s32 *, 0x64) == 0)) {
        temp_r6 = sub_DllField_000005C8(M2C_FIELD(arg0, Unk_FieldUnitSet_00441A7C **, 0x60));
        temp_r0_3 = M2C_FIELD(arg0, s32 (****)(s32 *), 0x40);
        temp_r5 = M2C_FIELD(*temp_r0_3, s32 (**)(s32 (***)(s32 *)), 0x10)(temp_r0_3);
        Unk_Key16_0016BD7C key;
        key = M2C_FIELD(arg0, Unk_DllField_000B80AC_List **, 0x40)->v0();
        sub_DllField_000051C8(temp_r6, reinterpret_cast<s32 *>(&key), temp_r5, 0);
        sub_DllField_00003AF0(M2C_FIELD(arg0, s32 *, 0x24), 1);
        sub_DllField_00000880(M2C_FIELD(arg0, Unk_FieldUnit_0016BD7C **, 0x64));
    }
    return 0x53;
}
