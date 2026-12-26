//@flags: fpreg
//! DllField:0x000AA088 sub_DllField_000AA088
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


extern "C" s32 _ZdlPv(...);
extern "C" s32 sub_DllField_00000330(u32 a, u32 b, u32 c);
extern "C" s32 sub_DllField_000006B0(...);
extern "C" s32 sub_DllField_000006B8(s32 *);
extern "C" s32 sub_DllField_000011D0(s32, s32, int);
extern "C" s32 sub_DllField_000011D8(s32, u16);
extern "C" s32 sub_DllField_000011E0(s32);
extern "C" s32 sub_DllField_000011E8(s32);
extern "C" s32 sub_DllField_00001A28(int, s32, int);
extern "C" s32 sub_DllField_00002C68(s32, int, s32 *, int, int);
extern "C" s32 sub_DllField_00002C70(s32, int, s32);
extern "C" s32 sub_DllField_00073D18(...);












extern "C" void sub_DllField_000AA088(u8 *arg0, u8 *arg1) {
    u8 *arg0_c = arg0;
    s32 temp_r0;
    u8 *temp_r0_2;
    s32 temp_r7;
    s32 temp_r8_2;
    s32 var_r1;
    s32 var_r6;
    u16 temp_r8;
    u8 temp_r2;
    s32 temp_r0_c;
    u8 *temp_r1;
    u8 *temp_r5;
    u8 *temp_r6;
    temp_r5 = arg1 + 0x30;
    temp_r7 = M2C_FIELD(M2C_FIELD(arg0_c, u8 **, 0x10), s32 *, 0xD0);
    sub_DllField_00073D18(arg0_c, temp_r7, 0, arg1 + 0x10, (s32) M2C_FIELD(arg1, u8 *, 0x2D));
    temp_r8 = M2C_FIELD(temp_r5, u16 *, 0);
    temp_r6 = M2C_FIELD(M2C_FIELD(arg0_c, u8 **, 0x10), u8 **, 4);
    { int k0 = 0xDFA4; int k1 = 1; temp_r0 = sub_DllField_00001A28(k0, M2C_FIELD(temp_r6, s32 *, 4), k1);
     }temp_r0_c = temp_r0;
    if (!(temp_r0_c != 0)) {
        var_r6 = 0;
    } else {
        var_r6 = sub_DllField_000011D0(temp_r0_c, M2C_FIELD(temp_r6, s32 *, 4), 0);
    }
    sub_DllField_000011D8(var_r6, temp_r8);
    temp_r8_2 = sub_DllField_000011E0(var_r6);
    if (!(var_r6 == 0)) {
        sub_DllField_000011E8(var_r6);
        _ZdlPv();
    }
    sub_DllField_00002C70(temp_r7, 1, temp_r8_2);
    const int &k2 = 2;
    {
        s32 sp8[4];
        u8 * val = temp_r5 + 2;
        sub_DllField_000006B0(sp8, val, M2C_FIELD(*M2C_FIELD(M2C_FIELD(M2C_FIELD(arg0_c, u8 **, 0x10), u8 **, 4), u8 ***, 4), s32 (**)(...), 0x34)(M2C_FIELD(M2C_FIELD(M2C_FIELD(arg0_c, u8 **, 0x10), u8 **, 4), u8 ***, 4)));
        sub_DllField_00002C68(temp_r7, k2, sp8, 0, 0);
        sub_DllField_000006B8(sp8);
    }
    temp_r2 = M2C_FIELD(temp_r5, u8 *, 0x46);
    u8 temp_r2_s = temp_r2;
    temp_r0_2 = arg0_c + 0x6C;
    temp_r1 = arg0_c + 0xE8;
    if (temp_r2 != 0) {
        if (temp_r2_s == 2) {
            goto block_11;
        }
        var_r1 = 0x74;
        if ((u32) temp_r0_2 <= (u32) temp_r1) {
            goto block_12;
        }
block_8:
        sub_DllField_00000330(0, 0, 0);
        return;
    }
    var_r1 = 0x72;
    if ((u32) temp_r0_2 > (u32) temp_r1) {
        goto block_8;
    }
    goto block_12;
block_11:
    var_r1 = 0x73;
    if ((u32) temp_r0_2 > (u32) temp_r1) {
        goto block_8;
    }
block_12:
    M2C_FIELD(temp_r0_2, s32 *, 0x0) = var_r1;
    return;
}
