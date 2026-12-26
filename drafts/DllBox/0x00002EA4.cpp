//! DllBox:0x00002EA4 sub_DllBox_00002EA4
#include "types.h"
//m2c-draft: tools/g6/m2c_draft.py, m2c's draft as it compiled; tidy later
typedef long long s64;
typedef unsigned long long u64;
/*
 * This header contains macros emitted by m2c in "valid syntax" mode,
 * which can be enabled by passing `--valid-syntax` on the command line.
 *
 * In this mode, unhandled types and expressions are emitted as macros so
 * that the output is compilable without human intervention.
 */




/* Unknown types */
typedef s32 M2C_UNK;
typedef s8  M2C_UNK8;
typedef s16 M2C_UNK16;
typedef s32 M2C_UNK32;
typedef s64 M2C_UNK64;

/* Unknown field access, like `*(type_ptr) &expr->unk_offset` */
#define M2C_FIELD(expr, type_ptr, offset) (*(type_ptr)((s8 *)(expr) + (offset)))

/* Bitwise (reinterpret) cast */
template <class T, class U> static inline T M2C_bitcast(U x) { return sizeof(T) == sizeof(U) ? *(T *)&x : (T)x; }
#define M2C_BITWISE(type, expr) (M2C_bitcast<type>(expr))

/* Unaligned reads */
#define M2C_LWL(expr) (expr)
#define M2C_FIRST3BYTES(expr) (expr)
#define M2C_UNALIGNED32(expr) (expr)

/* Unhandled instructions */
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

/* Carry/overflow bits from partially-implemented instructions */
#define M2C_CARRY 0
#define M2C_OVERFLOW(a) (0)

/* Memcpy patterns */
#define M2C_MEMCPY_ALIGNED memcpy
#define M2C_MEMCPY_UNALIGNED memcpy
#define M2C_STRUCT_COPY memcpy

/* Sh2 control register loads/stores */
#define M2C_LOAD_SR() (0)
#define M2C_LOAD_GBR() (0)
#define M2C_LOAD_VBR() (0)
#define M2C_STORE_SR(a)
#define M2C_STORE_GBR(a)
#define M2C_STORE_VBR(a)

#define M2C_CMP_STR(a, b) (0)
#define M2C_TAS_B(a) (0)


extern "C" s32 sub_DllBox_000001D0(int, int, int, int);
extern "C" s32 sub_DllBox_000001E0(s32);
extern "C" u32 sub_DllBox_000002A0(void* p);
extern "C" u32 sub_DllBox_000002A8(void* p);
extern "C" s32 sub_DllBox_000002B8(s32, int, int);
extern "C" s32 sub_DllBox_000002C0(s32);
extern "C" s32 sub_DllBox_000100C4(u8 *, int);
extern "C" s32 sub_DllBox_0001114C(...);
extern "C" s32 sub_DllBox_00011198(...);
extern "C" s32 sub_DllBox_000111F8(...);
extern "C" s32 sub_DllBox_00012334(...);











extern "C" s32 sub_DllBox_00002EA4(u8 *arg0) {
    s32 *temp_r4;
    u8 *temp_r5_2;
    {
        s32 * rc = M2C_FIELD(arg0, s32 **, 0x50);
        temp_r4 = rc;
    }
    {
        u8 * rc = M2C_FIELD(temp_r4, u8 **, 4);
        temp_r5_2 = rc;
    }
    u32 temp_r0_2;
    u8 **temp_r0;
    temp_r0 = M2C_FIELD(temp_r5_2, u8 ***, 0x28);
    M2C_FIELD(*temp_r0, s32 (**)(u8 **), 0x20)(temp_r0);
    temp_r0_2 = sub_DllBox_000002A0(M2C_FIELD(temp_r5_2, void **, 0x18));
    
    
    s32 var_r0_2;
    s32 temp_r0_3;
    u32 var_r0;
    u8 *temp_r4_2;
    u8 *temp_r5;
    s32 h0 = 0;
    switch (temp_r0_2) {
    case 3:
        goto sw1_3;
    case 0:
        goto sw1_0;
    case 1:
        goto sw1_1;
    case 2:
        goto sw1_2;
    case 4:
        goto sw1_4;
    default:
        goto block_2;
    }
block_2:
    goto block_9;
sw1_3:
    var_r0 = sub_DllBox_000002A8(M2C_FIELD(temp_r5_2, void **, 0x18));
    goto block_16;
sw1_0:
block_9:
    if (!(sub_DllBox_000002B8(M2C_FIELD(temp_r5_2, s32 *, 0x10), 0x20, 0) == 0)) {
        var_r0 = 7;
    } else {
        if (!(sub_DllBox_000002B8(M2C_FIELD(temp_r5_2, s32 *, 0x10), 0x10, 0) == 0)) {
            var_r0 = 6;
            goto block_16;
        }
        if (!(sub_DllBox_000002C0(M2C_FIELD(temp_r5_2, s32 *, 0x1C)) != -3)) {
            var_r0 = 5;
            goto block_16;
sw1_1:
sw1_2:
sw1_4:
        }
        var_r0 = h0;
    }
block_16:
    switch (var_r0) {
    case 1:
        goto sw2_1;
    case 2:
        goto sw2_2;
    case 3:
        goto sw2_3;
    case 4:
        goto sw2_4;
    case 5:
        goto sw2_5;
    case 6:
        goto sw2_6;
    case 7:
        goto sw2_7;
    case 0:
        return (const int)0x60;
    default:
        goto block_18;
    }
block_18:
    goto block_37;
sw2_1:
    return sub_DllBox_000100C4(arg0, 1);
sw2_2:
    return sub_DllBox_000100C4(arg0, 2);
sw2_3:
    return sub_DllBox_000100C4(arg0, 3);
sw2_4:
    return sub_DllBox_000100C4(arg0, 4);
sw2_5:
    temp_r4_2 = M2C_FIELD(temp_r4, u8 **, 4);
    const int &k60 = (const int)0x60;
    sub_DllBox_000111F8(*M2C_FIELD(arg0, s32 **, 0x50), sub_DllBox_00012334(temp_r4_2, sub_DllBox_000001E0(M2C_FIELD(temp_r4_2, s32 *, 0x1C))), (const int)0x60);
    sub_DllBox_000001D0(0x60004, 0, -1, 0);
    {
        s32 *at_0 = &M2C_FIELD(arg0, s32 *, 0x40);
        *at_0 = k60;
    }
    return 0x53;
sw2_6:
    temp_r0_3 = sub_DllBox_000001E0(M2C_FIELD(M2C_FIELD(temp_r4, u8 **, 4), s32 *, 0x1C));
    M2C_FIELD(temp_r4, s32 *, 0x560) = temp_r0_3;
    if (temp_r0_3 == 4) {
        var_r0_2 = (const s32)0x60003;
        
        sub_DllBox_000001D0(var_r0_2, 0, (const s32 &)-1, 0);
    } else {
        var_r0_2 = 0x60001;
        
        
        
        sub_DllBox_000001D0(var_r0_2, (const s32 &)0, (const s32 &)-1, (const s32 &)0);
    }
    temp_r5 = M2C_FIELD(temp_r4, u8 **, 4);
    return sub_DllBox_0001114C(arg0, sub_DllBox_00011198(M2C_FIELD(temp_r4, s32 *, 0), sub_DllBox_00012334(temp_r5, sub_DllBox_000001E0(M2C_FIELD(temp_r5, s32 *, 0x1C)))), 0x61);
sw2_7:
    sub_DllBox_000001D0((const s32)0x60003, 0, -1, 0);
    M2C_FIELD(temp_r4, s32 *, 0x560) = 4;
    return sub_DllBox_0001114C(arg0, 0x6E, 0x61);
sw2_0:
block_37:
    return (const int)0x60;
}
