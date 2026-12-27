//! DllStatus:0x0000A3B8 sub_DllStatus_0000A3B8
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


extern "C" s32 _ZdlPv(...);
extern "C" s32 sub_DllStatus_00000200(void*, u32);
extern "C" u8 *sub_DllStatus_000002F8(u32 size, void* heap);
extern "C" s32 sub_DllStatus_00000330(s32, int);
extern "C" s32 sub_DllStatus_00000348(u8 *);
extern "C" s32 sub_DllStatus_00000510(...);
extern "C" u8 **sub_DllStatus_00000800(u8 *, int, s32);
extern "C" s32 sub_DllStatus_00000868(s32);
extern "C" u8 *sub_DllStatus_00000A78(u8 *, int, int, void *);
extern "C" s32 sub_DllStatus_00000A80(u8 **, int);
extern "C" s32 sub_DllStatus_00000A88(u8 **, u8 **);
extern "C" s32 sub_DllStatus_00000A90(...);
extern "C" s32 sub_DllStatus_00000A98(void);
extern "C" u8 **sub_DllStatus_00007C7C(u8 *);
extern "C" u8 **sub_DllStatus_00007DF8(u8 *);















extern s32 data_DllStatus_00015530;

static inline void Part_sub_DllStatus_0000A3B8(s32 arg2, s32 arg1_c, void *temp_r6, u8 *temp_r0, u8 *var_r4) {
    M2C_FIELD(temp_r0, s32 *, 8) = (s32) (temp_r6);
    M2C_FIELD(var_r4, s32 *, 0) = arg1_c;
    M2C_FIELD(var_r4, s32 *, 4) = arg2;
}
//! DllStatus:0x0000A3B8 sub_DllStatus_0000A3B8
extern "C" void sub_DllStatus_0000A3B8(u8 *arg0, s32 arg1, s32 arg2) {
    s32 arg1_c = arg1;
    s32 (*var_r1)(u8 **);
    u8 **temp_r8;
    void *temp_r6;
    u8 **temp_r6_2;
    u8 **var_r0_2;
    u8 **temp_r7_2;
    u8 **var_r6;
    u8 **temp_r7;
    u8 **temp_r7_c;
    u8 *temp_r0;
    u8 *temp_r0_2;
    u8 *var_r0;
    u8 *var_r4;
    { u8 * rc = sub_DllStatus_000002F8(0x14, M2C_FIELD(arg0, void **, 0x20)); temp_r0 = rc; }
    if (!(temp_r0 != 0)) {
        var_r4 = 0;
        goto block_5;
    }
    temp_r6 = M2C_FIELD(arg0, void **, 0x20);
    var_r4 = temp_r0;
    Part_sub_DllStatus_0000A3B8(arg2, arg1_c, temp_r6, temp_r0, var_r4);
    M2C_FIELD(var_r4, s32 *, 0x10) = (s32) M2C_FIELD(&data_DllStatus_00015530, s32 *, 0x1C);
    var_r0 = sub_DllStatus_000002F8(0x28, temp_r6);
    if (!(var_r0 == 0)) {
        var_r0 = sub_DllStatus_00000A78(var_r0, 0xA, 0x40, temp_r6);
    }
    M2C_FIELD(var_r4, u8 **, 0xC) = var_r0;
block_5:;
    sub_DllStatus_00000200(arg0 + 8, 0);
    s32 teq;
    if ((teq = (sub_DllStatus_00000330(M2C_FIELD(var_r4, s32 *, 0), 2)) ^ 1, teq == 0)) {
    } else {
        temp_r0_2 = sub_DllStatus_000002F8(0x10, M2C_FIELD(var_r4, void **, 8));
        if (!(temp_r0_2 != 0)) {
            var_r6 = 0;
            goto block_9;
        }
        var_r6 = sub_DllStatus_00000800(temp_r0_2, 0x200, M2C_FIELD(var_r4, s32 *, 8));
block_9:;
        if (!(sub_DllStatus_00000330(M2C_FIELD(var_r4, s32 *, 0), 2) != 0)) {
            sub_DllStatus_00000510(M2C_FIELD(var_r4, s32 *, 0x10), sub_DllStatus_00000868(M2C_FIELD(var_r4, s32 *, 0)), var_r6);
        }
        temp_r7 = sub_DllStatus_00007DF8(var_r4);
        temp_r7_c = temp_r7;
        temp_r8 = sub_DllStatus_00007C7C(var_r4);
        sub_DllStatus_00000A80(var_r6, 0xA);
        sub_DllStatus_00000A88(var_r6, temp_r7);
        sub_DllStatus_00000A80(var_r6, 0xA);
        sub_DllStatus_00000A88(var_r6, temp_r8);
        sub_DllStatus_00000A90(sub_DllStatus_00000348(arg0 + 8), 0, 0, var_r6);
        if (!(var_r6 == 0)) {
            M2C_FIELD(*var_r6, s32 (**)(u8 **), 4)(var_r6);
        }
        if (!(temp_r7_c == 0)) {
            M2C_FIELD(*temp_r7_c, s32 (**)(u8 **), 4)(temp_r7_c);
            if (temp_r8 == 0) {
                goto block_22;
            }
        } else if (temp_r8 == 0) {
            goto block_22;
        }
        var_r1 = M2C_FIELD(*temp_r8, s32 (**)(u8 **), 4);
        var_r0_2 = temp_r8;
        goto block_21;
    }
    temp_r6_2 = sub_DllStatus_00007DF8(var_r4);
    temp_r7_2 = sub_DllStatus_00007C7C(var_r4);
    sub_DllStatus_00000A80(temp_r6_2, 0xA);
    sub_DllStatus_00000A88(temp_r6_2, temp_r7_2);
    sub_DllStatus_00000A90(sub_DllStatus_00000348(arg0 + 8), 0, 0, temp_r6_2);
    if (!(temp_r6_2 == 0)) {
        M2C_FIELD(*temp_r6_2, s32 (**)(u8 **), 4)(temp_r6_2);
    }
    if (temp_r7_2 != 0) {
        var_r1 = M2C_FIELD(*temp_r7_2, s32 (**)(u8 **), 4);
        var_r0_2 = temp_r7_2;
block_21:;
        u8 * * var_r0_2_t1 = var_r0_2;
        var_r1(var_r0_2_t1);
    }
block_22:;
    if (!(var_r4 == 0)) {
        if (!(M2C_FIELD(var_r4, s32 *, 0xC) == 0)) {
            sub_DllStatus_00000A98();
            _ZdlPv();
            M2C_FIELD(var_r4, s32 *, 0xC) = 0;
        }
        _ZdlPv(var_r4);
        return;
    } else {
        return;
    }
}
