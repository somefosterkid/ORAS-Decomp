//@flags: fpreg
//! DllField:0x000BF71C sub_DllField_000BF71C
#include "types.h"
#include "InlineCopy.h"
#include "Unk_Rec16_DllField_00005470.h"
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


extern "C" s32 sub_DllField_000005C8(s32);
extern "C" s32 sub_DllField_00000810(int);
extern "C" s32 sub_DllField_00000880(s32);
extern "C" s32 sub_DllField_00003AF0(s32, int);
extern "C" s32 sub_DllField_00005148(int);
extern "C" s32 sub_DllField_00005470(s32, s32 *, s32, int);
extern "C" s32 sub_DllField_00070880(u8 *);
extern "C" s32 sub_DllField_000BF058(u8 *);
extern "C" u8 sub_DllField_000BF180(u8 *);









static s32 sub_DllField_000BF71C_body(u8 *arg0, s32 k0) {
    Unk_Rec16_DllField_00005470 rec_0;
    s32 sp10[4];
    s32 temp_r6;
    s32 temp_r7;
    s32 var_r0;
    u8 temp_r0;
    u8 temp_r0_2;
    u8 var_r0_2;
    temp_r0 = M2C_FIELD(arg0, u8 *, 0x50);
    switch (temp_r0) {
        case 0:
        if (!(sub_DllField_00070880(arg0) == 0)) {
            var_r0_2 = 0;
            goto block_7;
        }
        goto block_8;
block_7:
        M2C_FIELD(arg0, u8 *, 0x50) = var_r0_2;
        goto block_11;
block_8:
        if (M2C_FIELD(M2C_FIELD(arg0, u8 **, 0x28), u8 *, 0x14) == 0) break;
        sub_DllField_000BF058(arg0);
        var_r0_2 = 1;
        goto block_7;
        case 1:
        M2C_FIELD(arg0, u8 *, 0x50) = sub_DllField_000BF180(arg0);
        default:
block_11:
        temp_r0_2 = M2C_FIELD(arg0, u8 *, 0x50);
        if (!(temp_r0_2 != 4)) {
            var_r0 = 0x5B;
            return var_r0;
        }
        if (!(temp_r0_2 == 3)) {
            var_r0 = 0;
            return var_r0;
        }
        if (!(M2C_FIELD(arg0, s32 *, 0x64) == 0)) {
            temp_r7 = sub_DllField_000005C8(M2C_FIELD(arg0, s32 *, 0x60));
            temp_r6 = M2C_FIELD(*M2C_FIELD(arg0, s32 (****)(s32 *), 0x44), s32 (**)(...), 0x10)(M2C_FIELD(arg0, s32 (****)(s32 *), 0x44));
            (**M2C_FIELD(arg0, s32 (****)(s32 *), 0x44))(&sp10[0]);
            CopyBlockTo<s32, 4>((s32 *) (s32 *)&rec_0, (const s32 *) &sp10[0]);
            sub_DllField_00005470(temp_r7, (s32 *)&rec_0, temp_r6, k0);
            sub_DllField_00003AF0(M2C_FIELD(arg0, s32 *, 0x24), 1);
            sub_DllField_00000880(M2C_FIELD(arg0, s32 *, 0x64));
        }
        sub_DllField_00005148(1);
        var_r0 = 0x59;
        return var_r0;
        case 2:
        if (!(sub_DllField_00070880(arg0) == 0)) {
            var_r0_2 = 2;
            goto block_7;
        }
        break;
    }
    sub_DllField_00000810(1);
    var_r0_2 = 3;
    goto block_7;
}

extern "C" s32 sub_DllField_000BF71C(u8 *arg0) {
    return sub_DllField_000BF71C_body(arg0, 0);
}
