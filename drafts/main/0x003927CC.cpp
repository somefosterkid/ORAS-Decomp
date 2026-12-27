//! 0x003927CC sub_main_003927CC
#include "types.h"
#include "MathTypes.h"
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
#define M2C_BITWISE(type, expr) ((type)(expr))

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


extern "C" s32 sub_main_0031C5B4(...);
extern "C" s32 sub_main_0038B158(...);
extern "C" s32 sub_main_004CAC54(...);
extern "C" s32 sub_main_00540970(...);




static __forceinline s32 Piece1(s32 *sp0, s32 arg2_c, s32 *sp20) { return sub_main_0038B158(&sp0[0], arg2_c, sp20 ); }
extern "C" void sub_main_003927CC(u8 *arg0, s32 arg3, s32 arg1, s32 arg2) {
    s32 h3 = arg1;
    s32 arg1_c = h3;
    s32 arg2_c = arg2;
    s32 sp0[18];
    s32 sp20;
    u8 **sp50;
    s32 (*temp_r1)();
    s32 *temp_r0_3;
    s32 temp_r0_5;
    s32 temp_r0_6;
    s32 temp_r0_6_c;
    s32 var_r0;
    s32 var_r5;
    u8 **temp_r0;
    u8 **temp_r5;
    u8 **temp_r7;
    u8 *temp_r0_2;
    u8 *temp_r1_2;
    u8 *var_r0_2;
    u8 *temp_r1_3;
    u8 *temp_r8;
    u8 *temp_sl;
    u8 *var_r4;
    s32 arg1_c_2 = arg1;
    {
        s32 h0 = M2C_FIELD(arg0, s32 *, 0x24) + ((arg1_c << 5) + 4);
        u8 ** rc = (u8 **) (h0);
        temp_r0 = rc;
    }
    sp50 = temp_r0;
    u8 * h9 = M2C_FIELD(*temp_r0, u8 **, 0x20);
    temp_r0_2 = *temp_r0;
    temp_r8 = temp_r0_2 + 0xC;
    var_r4 = h9;
    u8 * h2 = temp_r8;
    if (var_r4 != h2) {
        s32 temp_r0_4;
        do {
            temp_r5 = M2C_FIELD(var_r4, u8 ***, 0);
            M2C_FIELD(&sp0[0], Vec4 *, 0).Set(0.0f, 0.0f, 0.0f, 0.0f);
            temp_r0_3 = &sp0[0] + 0x10;
            M2C_FIELD(&sp0[4], Vec4 *, 0).Set(0.0f, 0.0f, 0.0f, 0.0f);
            u8 ** arg4_0 = temp_r5;
            s32 h1 = sub_main_004CAC54(arg4_0, &sp0[0]);
            s32 h4 = arg2_c;
            if (h1 == 0) {
                var_r5 = 1;
            } else {
                M2C_FIELD(*temp_r5, s32 (**)(u8 **, s32 *), 0x70)(temp_r5, &sp20);
                s32 *sp20_at = &sp20;
                var_r5 = Piece1(sp0, h4, sp20_at);
            }
            temp_r0_4 = (s8)M2C_FIELD(var_r4, s32 *, 4) & 2;
            s32 temp_r0_4_c = temp_r0_4;
            if (var_r5 != 0) {
                if (temp_r0_4_c != 0) {
                } else {
                    goto block_10;
                }
            } else if (temp_r0_4_c != 0) {
block_10:
                temp_r7 = M2C_FIELD(var_r4, u8 ***, 0);
                temp_sl = (u8 *) (*(s32 *)(M2C_FIELD(arg0, s32 *, 0x24) + (arg1_c_2 << 5)));
                temp_r1 = M2C_FIELD(*temp_r7, s32 (**)(), 0x18);
                u8 ** h8 = temp_r7;
                if (var_r5 != 0) {
                    u8 * h5 = temp_sl;
                    if ((temp_r1() != 0) && (sub_main_0031C5B4(M2C_FIELD(temp_sl, s32 *, 0x10), M2C_FIELD(*h8, s32 (**)(u8 **), 0x24)(h8)) != 0)) {
                        {
                            s32 *at = &M2C_FIELD(h5, s32 *, 8);
                            *at = 0xf5;
                        }
                    }
                } else if (temp_r1() != 0) {
                    M2C_FIELD(*temp_r7, s32 (**)(u8 **), 0x24)(temp_r7);
                    u32 h6 = M2C_FIELD(temp_sl, s32 *, 0x10);
                    temp_r0_5 = h6;
                    sp0[0] = temp_r0_5;
                    sub_main_00540970(temp_r0_5 + 0x10, M2C_FIELD(*temp_r7, s32 (**)(u8 **), 0x24)(temp_r7));
block_13:
                    M2C_FIELD(temp_sl, s32 *, 8) = 0x75;
                }
                temp_r0_6 = M2C_FIELD(var_r4, s32 *, 4);
                temp_r0_6_c = temp_r0_6;
                if (var_r5 != 0) {
                    var_r0 = temp_r0_6_c | 2;
                } else {
                    var_r0 = temp_r0_6_c & ~2;
                }
                M2C_FIELD(var_r4, s32 *, 4) = var_r0;
            }
            var_r4 = M2C_FIELD(var_r4, u8 **, 0x14);
        } while (var_r4 != h2);
    }
    temp_r1_2 = M2C_FIELD(sp50, u8 **, 0x14);
    u8 * h7 = temp_r1_2;
    var_r0_2 = M2C_FIELD(h7, u8 **, 0x20);
    temp_r1_3 = h7 + 0xC;
    if (var_r0_2 != temp_r1_3) {
        do {
            M2C_FIELD(var_r0_2, s32 *, 4) = (s32) (M2C_FIELD(var_r0_2, s32 *, 4) | 2);
            var_r0_2 = M2C_FIELD(var_r0_2, u8 **, 0x14);
        } while (var_r0_2 != temp_r1_3);
    }
}
