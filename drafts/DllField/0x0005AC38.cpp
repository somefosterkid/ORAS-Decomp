//@flags: fpreg
//! DllField:0x0005AC38 sub_DllField_0005AC38
#include "types.h"
//m2c-draft: tools/g6/m2c_draft.py, m2c's draft as it compiled; tidy later
typedef long long s64;
typedef unsigned long long u64;
typedef double f64;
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


extern "C" s32 sub_DllField_000001F8(u32 size, void* heap);
extern "C" void *sub_DllField_00000278(int);
extern "C" s32 sub_DllField_00000330(u32 a, s16 b, u32 c);
extern "C" u32 sub_DllField_00000B28(...);
extern "C" u8 **sub_DllField_00000FF0(s32, void *);
extern "C" s32 sub_DllField_00001008(s32, u8 **);
extern "C" u8 *sub_DllField_00001048(void);
extern "C" s32 sub_DllField_000010A8(s32, u8);
extern "C" s32 sub_DllField_000010E0(s32, u8);
extern "C" s32 sub_DllField_00003030(s32);
extern "C" s32 sub_DllField_00003038(s32);
extern "C" s32 sub_DllField_00003040(s32, s32);
extern "C" s32 sub_DllField_00003048(...);













extern "C" s32 sub_DllField_0005AC38(s32 unused0, u8 * arg1) {
    u8 **var_r5;
    s32 temp_r6_2;
    u8 * h8 = arg1;
    void *temp_r0_2;
    u8 temp_r4;
    s32 temp_r0_3;
    s32 temp_r0_4;
    s32 temp_r6;
    u8 *temp_r5_c;
    s32 temp_r6_c;
    s32 temp_r0_5;
    s32 var_r8;
    u8 * h0 = h8;
    u8 *temp_r0;
    u8 *temp_r5;
    temp_r0 = sub_DllField_00001048();
    var_r8 = 0;
    s32 temp_sb;
    u8 * h5 = M2C_FIELD(M2C_FIELD(temp_r0, u8 **, 0xC), u8 **, 0x1C);
    temp_r5 = h5;
    temp_r5_c = temp_r5;
    temp_r6 = M2C_FIELD(temp_r5_c, s32 *, 0) + 0x1BC00 + 0x2B4;
    s32 h7 = temp_r6;
    temp_r6_c = h7;
    sub_DllField_00003030(temp_r6_c);
    temp_sb = M2C_FIELD(temp_r5_c, s32 *, 0x14);
    temp_r6_2 = temp_r6_c + 0xC8;
    temp_r0_2 = sub_DllField_00000278(8);
    temp_r0_3 = sub_DllField_000001F8(0x10, temp_r0_2);
    if (!(temp_r0_3 != 0)) {
        var_r5 = 0;
    } else {
        var_r5 = sub_DllField_00000FF0(temp_r0_3, temp_r0_2);
    }
    s32 h6 = temp_r6_2;
    M2C_FIELD(*var_r5, s32 (**)(u8 **, s32), 0)(var_r5, h6);
    u8 * h12 = h0;
    temp_r0_4 = M2C_FIELD(h12, s32 *, 4);
    switch (temp_r0_4) {
    case 0:
        temp_r4 = (u8) M2C_FIELD(h0, s32 *, 8);
        if (sub_DllField_00000B28(temp_sb) > (u32) temp_r4) {
            goto block_9;
        }
        for (;;) {
            s32 h2 = 0;
            s16 h11 = (s16)h2;
            s32 h10 = 0;
            sub_DllField_00000330(h11, h10, 0);
            goto block_13;
block_9:
            temp_r0_5 = sub_DllField_000010A8(temp_sb, temp_r4);
            s32 h3 = temp_r0_5;
            sub_DllField_00003038(h3);
            sub_DllField_00003040(temp_r0_5, temp_r6_2);
            sub_DllField_000010E0(temp_sb, temp_r4);
            var_r8 = 1;
            goto block_13;
        case 1:
            if (sub_DllField_00000B28(temp_sb) >= 6U) {
                continue;
            }
            var_r8 = sub_DllField_00001008(temp_sb, var_r5);
            goto block_13;
        case 2:
            u8 * h13 = temp_r0;
            sub_DllField_00003048(*M2C_FIELD(h13, s32 **, 0x1C), (u8) M2C_FIELD(h0, s32 *, 8), var_r5);
        default:
block_13:
            if (!(var_r5 == 0)) {
                M2C_FIELD(*var_r5, s32 (**)(u8 **), 8)(var_r5);
            }
            return var_r8;
        }
    }
}
