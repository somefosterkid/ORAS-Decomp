//! DllBattle:0x000AC7CC sub_DllBattle_000AC7CC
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


extern "C" u8 **sub_DllBattle_000001E8(u32 size, void* heap);
extern "C" s32 sub_DllBattle_00000230(void);
extern "C" s32 sub_DllBattle_000003A8(u32 a, u32 b, u32 c);
extern "C" s32 sub_DllBattle_000294F8(u8 *);
extern "C" u8 **sub_DllBattle_000A046C(u8 **, void *, s32, s32, s32);
extern "C" s32 sub_DllBattle_000AC7CC(u8 *arg0) {
    u8 *arg0_c = arg0;
    s32 (*var_r2)(u8 **, s32);
    s32 var_r1;
    s32 temp_r0;
    s32 temp_r5;
    void *temp_r6;
    u8 temp_r0_3;
    u8 temp_r0_3_c;
    u8 temp_r0_5;
    u8 **temp_r0_4;
    u8 **var_r0;
    u8 *temp_r0_2;
    u8 *temp_r5_2;
    temp_r0 = M2C_FIELD(arg0_c, s32 *, 0x3C);
    switch (temp_r0) {
        case 0:
        if (sub_DllBattle_00000230() == 0) break;
        if (!(M2C_FIELD(arg0_c, u8 ***, 0x244) == 0)) {
            sub_DllBattle_000003A8(0, 0, 0);
            var_r0 = M2C_FIELD(arg0_c, u8 ***, 0x244);
            if (var_r0 != 0) goto block_10;
        }
        temp_r6 = M2C_FIELD((M2C_FIELD(arg0_c, u8 **, 0x238)), void **, 0x1C);
        temp_r5 = M2C_FIELD(((M2C_FIELD(arg0_c, u8 **, 0x238)) + 0x1C), s32 *, 0x10);
        var_r0 = sub_DllBattle_000001E8(0xEC, temp_r6);
        if (!(var_r0 == 0)) {
            u8 *ptr0 = M2C_FIELD(arg0_c, u8 **, 0x23C);
            u8 *ptr1 = M2C_FIELD(arg0_c, u8 **, 0x238);
            var_r0 = sub_DllBattle_000A046C(var_r0, temp_r6, temp_r5, M2C_FIELD(ptr1, s32 *, 0x80), M2C_FIELD(ptr0, s32 *, 0x9C4));
        }
        M2C_FIELD(arg0_c, u8 ***, 0x244) = var_r0;
block_10:
        M2C_FIELD(*var_r0, s32 (**)(u8 **, s32), 0x10)(var_r0, 0);
        temp_r0_3 = M2C_FIELD(arg0_c, u8 *, 0x24C);
        temp_r0_3_c = temp_r0_3;
        temp_r5_2 = arg0_c + 0x234;
        M2C_FIELD(arg0_c, u8 ***, 0x240) = (u8 **) M2C_FIELD(arg0_c, u8 ***, 0x244);
        { u8 *at_2 = &M2C_FIELD(arg0_c, u8 *, 0x249); *at_2 = (u8) M2C_FIELD(arg0_c, u8 *, 0x248); }
        M2C_FIELD(arg0_c, u8 *, 0x248) = 1U;
        switch (temp_r0_3_c) {
            case 0:
              M2C_FIELD(*M2C_FIELD(temp_r5_2, u8 ***, 0x10), s32 (**)(u8 **, s32), 0x18)(M2C_FIELD(temp_r5_2, u8 ***, 0x10), 0);
              goto after_17;
            case 1:
              M2C_FIELD(*M2C_FIELD(temp_r5_2, u8 ***, 0x10), s32 (**)(u8 **, s32), 0x18)(M2C_FIELD(temp_r5_2, u8 ***, 0x10), 1);
              goto after_17;
block_17:
            var_r2(M2C_FIELD(temp_r5_2, u8 ***, 0x10), var_r1);
after_17:
            default:
            temp_r0_4 = M2C_FIELD(temp_r5_2, u8 ***, 0x10);
            M2C_FIELD(*temp_r0_4, s32 (**)(u8 **, s32), 0x10)(temp_r0_4, 1);
            M2C_FIELD(*M2C_FIELD(temp_r5_2, u8 ***, 0x10), s32 (**)(...), 8)(M2C_FIELD(temp_r5_2, u8 ***, 0x10));
            goto block_22;
            case 2:
              M2C_FIELD(*M2C_FIELD(temp_r5_2, u8 ***, 0x10), s32 (**)(u8 **, s32), 0x18)(M2C_FIELD(temp_r5_2, u8 ***, 0x10), 2);
              goto after_17;
            case 3:
            break;
        }
        var_r2 = M2C_FIELD(*M2C_FIELD(temp_r5_2, u8 ***, 0x10), s32 (**)(u8 **, s32), 0x18);
        var_r1 = 3;
        goto block_17;
        case 1:
        sub_DllBattle_000294F8(arg0_c + 0x234);
        if (M2C_FIELD(arg0_c, u8 *, 0x248) != 0) break;
block_22:
        M2C_FIELD(arg0_c, s32 *, 0x3C) = (s32) (M2C_FIELD(arg0_c, s32 *, 0x3C) + 1);
        break;
        case 2:
        sub_DllBattle_000294F8(arg0_c + 0x234);
        temp_r0_5 = M2C_FIELD(arg0_c, u8 *, 0x24A);
        if (!(temp_r0_5 != 0)) {
            return 0x10;
        }
        if (!(temp_r0_5 != 1)) {
            return 0x11;
        }
        break;
    }
    return 0;
}
