//! DllSequence:0x00013548 sub_DllSequence_00013548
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

static inline u32 M2C_ror(u32 x, u32 s) { return (x >> (s & 31)) | (x << ((32 - s) & 31)); }
static inline u32 M2C_rev16(u32 x) { return ((x >> 8) & 0x00FF00FFU) | ((x << 8) & 0xFF00FF00U); }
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


extern "C" u8 **sub_DllSequence_00000248(...);
extern "C" s32 sub_DllSequence_000002A8(...);
extern "C" u8 **sub_DllSequence_00000B80(...);
extern "C" s32 sub_DllSequence_00000B88(...);
extern "C" s32 sub_DllSequence_00000B90(...);
extern "C" u8 **sub_DllSequence_00000B98(...);
extern "C" u32 sub_DllSequence_00000BA0(...);
extern "C" u8 **sub_DllSequence_00000BA8(...);
extern "C" s32 sub_DllSequence_00000BB0(...);
extern "C" u8 **sub_DllSequence_00000BB8(...);
extern "C" s32 sub_DllSequence_00000BC0(...);
extern "C" s32 sub_DllSequence_00000BC8(...);












#include "Unk_DllSequence_00015268.h"
extern Unk_DllSequence_00015268 data_DllSequence_00015268[];

extern "C" void sub_DllSequence_00013548(u8 *arg0, s32 arg1) {
    s32 temp_r6;
    s32 temp_r6_c;
    s32 var_r0_2;
    u32 var_r5;
    u8 **temp_r0;
    u8 **var_r0;
    u8 **var_r0_3;
    u8 **var_r0_4;
    u8 **var_r6;
    u8 *temp_r0_2;
    u8 *temp_r0_3;
    u8 *temp_r0_4;
    u8 *temp_r1;
    s32 *temp_r5;

    if (M2C_FIELD(M2C_FIELD(arg0, u8 **, 0xC), s32 *, 0x7C) != 0) {
        Unk_DllSequence_00015268 *table = data_DllSequence_00015268;
        temp_r5 = (s32 *)(table + arg1);
        if (M2C_FIELD(temp_r5, u8 *, 1) != 0) {
            u8 **t = sub_DllSequence_00000B80(0x28, M2C_FIELD(arg0, s32 *, 4), 1);
            var_r0 = t;
            if (t != 0) {
                temp_r6 = M2C_FIELD(temp_r5, s32 *, 4);
                temp_r6_c = temp_r6;
                var_r0_2 = M2C_FIELD(temp_r5, u8 *, 2) != 0 ? sub_DllSequence_00000B88(8) : sub_DllSequence_00000B90(8);
                var_r0 = sub_DllSequence_00000B98(t, var_r0_2, temp_r6_c, M2C_FIELD(arg0, s32 *, 4), 1, 5);
            }
            M2C_FIELD(M2C_FIELD(arg0, u8 **, 0xC), u8 ***, 0x2B0) = var_r0;
            M2C_FIELD(M2C_FIELD(arg0, u8 **, 0xC), u32 *, 0x2B8) = sub_DllSequence_00000BA0();
            var_r6 = 0;
            if (M2C_FIELD(M2C_FIELD(arg0, u8 **, 0xC), u8 *, 0x129) != 0) {
                var_r0_3 = sub_DllSequence_00000248(0x28, M2C_FIELD(arg0, s32 *, 4));
                if (var_r0_3 != 0) {
                    var_r0_3 = sub_DllSequence_00000BA8(var_r0_3, M2C_FIELD(arg0, s32 *, 4));
                }
                M2C_FIELD(M2C_FIELD(arg0, u8 **, 0xC), u8 ***, 0x2BC) = var_r0_3;
                sub_DllSequence_00000BB0(var_r0_3, 0, *M2C_FIELD(M2C_FIELD(arg0, u8 **, 8), s32 **, 0x1C) + 0x12000 + 0x9A0);
                temp_r0 = sub_DllSequence_00000B80(0x10, M2C_FIELD(arg0, s32 *, 4), 1);
                var_r6 = temp_r0 == 0 ? 0 : sub_DllSequence_00000BB8(temp_r0, 0x200, M2C_FIELD(arg0, s32 *, 4));
            }
            M2C_FIELD(M2C_FIELD(arg0, u8 **, 0xC), s32 *, 0x2B4) = sub_DllSequence_000002A8(M2C_FIELD(M2C_FIELD(arg0, u8 **, 0xC), u32 *, 0x2B8) * 4, M2C_FIELD(arg0, s32 *, 4));
            var_r5 = 0;
            while ((u32) M2C_FIELD(M2C_FIELD(arg0, u8 **, 0xC), u32 *, 0x2B8) > var_r5) {
                    var_r0_4 = sub_DllSequence_00000248(0x10, M2C_FIELD(arg0, s32 *, 4));
                    if (var_r0_4 != 0) {
                        var_r0_4 = sub_DllSequence_00000BB8(var_r0_4, 0x200, M2C_FIELD(arg0, s32 *, 4));
                    }
                    *(s32 *)(M2C_FIELD(M2C_FIELD(arg0, u8 **, 0xC), s32 *, 0x2B4) + (var_r5 * 4)) = (s32) (var_r0_4);
                    temp_r1 = M2C_FIELD(arg0, u8 **, 0xC);
                    if (M2C_FIELD(temp_r1, u8 *, 0x129) != 0) {
                        sub_DllSequence_00000BC0(M2C_FIELD(temp_r1, u8 ***, 0x2B0), var_r5, var_r6);
                        temp_r0_2 = M2C_FIELD(arg0, u8 **, 0xC);
                        sub_DllSequence_00000BC8(M2C_FIELD(temp_r0_2, u8 ***, 0x2BC), *(s32 *)(M2C_FIELD(temp_r0_2, s32 *, 0x2B4) + (var_r5 * 4)), var_r6);
                    } else {
                        sub_DllSequence_00000BC0(M2C_FIELD(temp_r1, u8 ***, 0x2B0), var_r5, var_r0_4);
                    }
                    var_r5 += 1;
                }
            if (var_r6 != 0) {
                M2C_FIELD(*var_r6, s32 (**)(u8 **), 4)(var_r6);
            }
        }
        temp_r0_3 = M2C_FIELD(arg0, u8 **, 0xC);
        M2C_FIELD(temp_r0_3, s32 *, 0x4C) = (s32) M2C_FIELD(temp_r0_3, s32 *, 0x2B4);
        temp_r0_4 = M2C_FIELD(arg0, u8 **, 0xC);
        M2C_FIELD(temp_r0_4, u32 *, 0x50) = (u32) M2C_FIELD(temp_r0_4, u32 *, 0x2B8);
    }
}
