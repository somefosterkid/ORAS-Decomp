//! 0x003AB8B0 sub_main_003AB8B0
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


extern "C" s32 sub_main_00133218(int, int);
extern "C" s32 sub_main_002DDC48(s16, s16);
extern "C" s32 sub_main_002DDC90(u8, u8);
extern "C" s32 sub_main_002DDD98(u8, int);
extern "C" s32 sub_main_002DDE0C(u8, u8);
extern "C" s32 sub_main_002DDE90(u8, u8);
extern "C" s32 sub_main_002DDF80(u8, s8);
extern "C" s32 sub_main_002DE194(u8, s8);
extern "C" s32 sub_main_002DE398(u8, s32, s16, s16);
extern "C" s32 sub_main_002DE3D0(u8, u8);
extern "C" s32 sub_main_002DE5B8(...);
extern "C" s32 sub_main_002DF0F8(u8, u8, int);
extern "C" s32 sub_main_002DF210(u8, u8, int);
extern "C" s32 sub_main_002DF29C(u8, u8, int);
extern "C" s32 sub_main_003ABD98(u8 *, u8 *);
extern "C" s32 sub_main_003ABEC0(u8 *, u8 *);
















extern "C" void sub_main_003AB8B0(u8 *arg0, u8 *arg1) {
    u8 *arg1_c = arg1;
    s32 *temp_r1;
    s32 *temp_r1_2;
    s32 *temp_r1_3;
    s32 *temp_r1_4;
    s32 *temp_r1_5;
    s32 *temp_r1_6;
    s32 *temp_r1_7;
    s32 *temp_r1_8;
    s32 *temp_r1_9;
    s32 temp_r0;
    s32 temp_r0_2;
    s32 var_r0;
    s32 var_r0_2;
    s32 var_r0_3;
    s32 var_r0_4;
    s32 var_r0_5;
    s32 var_r0_6;
    s32 var_r0_7;
    s32 var_r0_8;
    s32 var_r0_9;

    if (*M2C_FIELD(arg0, s32 **, 0x64) == 0) {
        var_r0 = sub_main_002DF0F8(M2C_FIELD(arg0, u8 *, 0x29), M2C_FIELD(arg1_c, u8 *, 6), 3);
        if (var_r0 == 0xF9605002) {
            temp_r1 = M2C_FIELD(arg0, s32 **, 0x64);
            *temp_r1 |= 8;
        }
        if (*M2C_FIELD(arg0, s32 **, 0x64) == 0) {
loop_4:
            if (var_r0 == 0xC9405001) {
                sub_main_00133218(0x05F5E100, 0);
                var_r0 = sub_main_002DF0F8(M2C_FIELD(arg0, u8 *, 0x29), M2C_FIELD(arg1_c, u8 *, 6), 3);
                goto loop_4;
            }
        }
    }
    if (*M2C_FIELD(arg0, s32 **, 0x64) == 0) {
        var_r0_2 = sub_main_002DE194(M2C_FIELD(arg0, u8 *, 0x29), M2C_FIELD(arg1_c, s8 *, 0x18));
        if (var_r0_2 == 0xF9605002) {
            temp_r1_2 = M2C_FIELD(arg0, s32 **, 0x64);
            *temp_r1_2 |= 0x10;
        }
        if (*M2C_FIELD(arg0, s32 **, 0x64) == 0) {
loop_10:
            if (var_r0_2 == 0xC9405001) {
                sub_main_00133218(0x05F5E100, 0);
                var_r0_2 = sub_main_002DE194(M2C_FIELD(arg0, u8 *, 0x29), M2C_FIELD(arg1_c, s8 *, 0x18));
                goto loop_10;
            }
            if (*M2C_FIELD(arg0, s32 **, 0x64) == 0) {
                sub_main_002DDD98(M2C_FIELD(arg0, u8 *, 0x28), 1);
                sub_main_002DE5B8(M2C_FIELD(arg0, u8 *, 0x28), M2C_FIELD(arg1_c, s16 *, 0x14), M2C_FIELD(arg1_c, s16 *, 0x16), M2C_FIELD(arg1_c, s16 *, 8), (s32) M2C_FIELD(arg1_c, s16 *, 0xA));
            }
        }
    }
    if (*M2C_FIELD(arg0, s32 **, 0x64) == 0) {
        var_r0_3 = sub_main_002DF210(M2C_FIELD(arg0, u8 *, 0x29), M2C_FIELD(arg1_c, u8 *, 0x2D), 3);
        if (var_r0_3 == 0xF9605002) {
            temp_r1_3 = M2C_FIELD(arg0, s32 **, 0x64);
            *temp_r1_3 |= 0x1000;
        }
        if (*M2C_FIELD(arg0, s32 **, 0x64) == 0) {
loop_18:
            if (var_r0_3 == 0xC9405001) {
                sub_main_00133218(0x05F5E100, 0);
                var_r0_3 = sub_main_002DF210(M2C_FIELD(arg0, u8 *, 0x29), M2C_FIELD(arg1_c, u8 *, 0x2D), 3);
                goto loop_18;
            }
        }
    }
    if (*M2C_FIELD(arg0, s32 **, 0x64) == 0) {
        var_r0_4 = sub_main_002DDE0C(M2C_FIELD(arg0, u8 *, 0x29), M2C_FIELD(arg1_c, u8 *, 0x2E));
        if (var_r0_4 == 0xF9605002) {
            temp_r1_4 = M2C_FIELD(arg0, s32 **, 0x64);
            *temp_r1_4 |= 0x2000;
        }
        if (*M2C_FIELD(arg0, s32 **, 0x64) == 0) {
loop_24:
            if (var_r0_4 == 0xC9405001) {
                sub_main_00133218(0x05F5E100, 0);
                var_r0_4 = sub_main_002DDE0C(M2C_FIELD(arg0, u8 *, 0x29), M2C_FIELD(arg1_c, u8 *, 0x2E));
                goto loop_24;
            }
        }
    }
    if (*M2C_FIELD(arg0, s32 **, 0x64) == 0) {
        var_r0_5 = sub_main_002DF29C(M2C_FIELD(arg0, u8 *, 0x29), M2C_FIELD(arg1_c, u8 *, 0x30), 3);
        if (var_r0_5 == 0xF9605002) {
            temp_r1_5 = M2C_FIELD(arg0, s32 **, 0x64);
            *temp_r1_5 |= 0x8000;
        }
        if (*M2C_FIELD(arg0, s32 **, 0x64) == 0) {
loop_30:
            if (var_r0_5 == 0xC9405001) {
                sub_main_00133218(0x05F5E100, 0);
                var_r0_5 = sub_main_002DF29C(M2C_FIELD(arg0, u8 *, 0x29), M2C_FIELD(arg1_c, u8 *, 0x30), 3);
                goto loop_30;
            }
        }
    }
    if (*M2C_FIELD(arg0, s32 **, 0x64) == 0) {
        var_r0_6 = sub_main_002DE3D0(M2C_FIELD(arg0, u8 *, 0x29), M2C_FIELD(arg1_c, u8 *, 0x32));
        if (var_r0_6 == 0xF9605002) {
            temp_r1_6 = M2C_FIELD(arg0, s32 **, 0x64);
            *temp_r1_6 |= 0x20000;
        }
        if (*M2C_FIELD(arg0, s32 **, 0x64) == 0) {
loop_36:
            if (var_r0_6 == 0xC9405001) {
                sub_main_00133218(0x05F5E100, 0);
                var_r0_6 = sub_main_002DE3D0(M2C_FIELD(arg0, u8 *, 0x29), M2C_FIELD(arg1_c, u8 *, 0x32));
                goto loop_36;
            }
        }
    }
    temp_r0 = *M2C_FIELD(arg0, s32 **, 0x64);
    if (M2C_FIELD(arg1_c, u8 *, 0x2F) != 0) {
        if (temp_r0 != 0) {
            goto dupret_61;
        }
        var_r0_7 = sub_main_002DDE90(M2C_FIELD(arg0, u8 *, 0x29), M2C_FIELD(arg1_c, u8 *, 0x2F));
        if (var_r0_7 == 0xF9605002) {
            temp_r1_7 = M2C_FIELD(arg0, s32 **, 0x64);
            *temp_r1_7 |= 0x4000;
        }
        if (*M2C_FIELD(arg0, s32 **, 0x64) == 0) {
loop_58:
            if (var_r0_7 == 0xC9405001) {
                sub_main_00133218(0x05F5E100, 0);
                var_r0_7 = sub_main_002DDE90(M2C_FIELD(arg0, u8 *, 0x29), M2C_FIELD(arg1_c, u8 *, 0x2F));
                goto loop_58;
            }
            goto block_60;
        }
        goto dupret_61;
    }
    if (temp_r0 == 0) {
        var_r0_8 = sub_main_002DDF80(M2C_FIELD(arg0, u8 *, 0x29), M2C_FIELD(arg1_c, s8 *, 0x2C));
        if (var_r0_8 == 0xF9605002) {
            temp_r1_8 = M2C_FIELD(arg0, s32 **, 0x64);
            *temp_r1_8 |= 0x800;
        }
        if (*M2C_FIELD(arg0, s32 **, 0x64) == 0) {
loop_47:
            if (var_r0_8 == 0xC9405001) {
                sub_main_00133218(0x05F5E100, 0);
                var_r0_8 = sub_main_002DDF80(M2C_FIELD(arg0, u8 *, 0x29), M2C_FIELD(arg1_c, s8 *, 0x2C));
                goto loop_47;
            }
        }
    }
    sub_main_003ABD98(arg0, arg1_c);
    sub_main_003ABEC0(arg0, arg1_c);
    if (*M2C_FIELD(arg0, s32 **, 0x64) == 0) {
        var_r0_9 = sub_main_002DDC90(M2C_FIELD(arg0, u8 *, 0x29), M2C_FIELD(arg1_c, u8 *, 0x31));
        if (var_r0_9 == 0xF9605002) {
            temp_r1_9 = M2C_FIELD(arg0, s32 **, 0x64);
            *temp_r1_9 |= 0x10000;
        }
        if (*M2C_FIELD(arg0, s32 **, 0x64) == 0) {
loop_53:
            if (var_r0_9 == 0xC9405001) {
                sub_main_00133218(0x05F5E100, 0);
                var_r0_9 = sub_main_002DDC90(M2C_FIELD(arg0, u8 *, 0x29), M2C_FIELD(arg1_c, u8 *, 0x31));
                goto loop_53;
            }
block_60:
            if (*M2C_FIELD(arg0, s32 **, 0x64) != 0) {
                goto dupret_61;
            }
            temp_r0_2 = sub_main_002DDC48(M2C_FIELD(arg1_c, s16 *, 0x14), M2C_FIELD(arg1_c, s16 *, 0x16));
            M2C_FIELD(arg0, s32 *, 0x50) = temp_r0_2;
            sub_main_002DE398(M2C_FIELD(arg0, u8 *, 0x28), temp_r0_2, M2C_FIELD(arg1_c, s16 *, 0x14), M2C_FIELD(arg1_c, s16 *, 0x16));
            return;
        }
        goto dupret_61;
    }
dupret_61:
    M2C_FIELD(arg0, s32 *, 0x50) = 0;
}
