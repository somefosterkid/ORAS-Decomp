//! DllBattle:0x0003FF68 sub_DllBattle_0003FF68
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


extern "C" s32 sub_DllBattle_0005CA54(u8 **);
extern "C" s32 sub_DllBattle_0005CB4C(u8 **, float);
extern "C" s32 sub_DllBattle_0005CC30(u8 *);
extern "C" s32 sub_DllBattle_00061A18(u8 *, int, s32);
extern "C" s32 sub_DllBattle_00062D88(u8 *, int, s32);
extern "C" s32 sub_DllBattle_0007C5F0(u8 *, int, s32);






extern s32 data_DllBattle_00109364;

extern "C" void sub_DllBattle_0003FF68(u8 *arg0) {
    s32 var_r0;
    s32 var_r1;
    s32 var_r5;
    s32 var_r5_2;
    s32 var_r5_3;
    u8 *temp_r1;
    u8 *temp_r2;
    u8 *temp_r5;
    sub_DllBattle_0007C5F0(arg0, 1, 1);
    var_r5 = 0;
    if ((s32) M2C_FIELD(arg0, s32 *, 0x2C8) > 0) {
        do {
            u8 *temp_r0;
            temp_r0 = M2C_FIELD((arg0 + (var_r5 * 4)), u8 **, 0x100);
            u8 *ptr1 = M2C_FIELD(temp_r0, u8 **, 0);
            M2C_FIELD(ptr1, s32 (**)(u8 *, s32, s32), 0x110)(temp_r0, 1, 0);
            sub_DllBattle_00062D88(M2C_FIELD((arg0 + (var_r5 * 4)), u8 **, 0x100), 1, 1);
            if (M2C_FIELD((arg0 + (var_r5 * 4)), u8 ***, 0x154) != 0) {
                u8 *ptr0 = M2C_FIELD((arg0 + (var_r5 * 4)), u8 **, 0x100);
                M2C_FIELD(*M2C_FIELD((arg0 + (var_r5 * 4)), u8 ***, 0x154), s32 (**)(u8 **, u8), 0xEC)(M2C_FIELD((arg0 + (var_r5 * 4)), u8 ***, 0x154), M2C_FIELD(ptr0, u8 *, 0x17C));
                sub_DllBattle_0005CB4C(M2C_FIELD((arg0 + (var_r5 * 4)), u8 ***, 0x154), 1.0f);
                sub_DllBattle_0005CA54(M2C_FIELD((arg0 + (var_r5 * 4)), u8 ***, 0x154));
            }
            var_r5 += 1;
        } while ((s32) M2C_FIELD(arg0, s32 *, 0x2C8) > var_r5);
    }
    var_r5_2 = 0;
    do {
        u8 **temp_r0_3;
        { u8 ** rc = M2C_FIELD((arg0 + (var_r5_2 * 4)), u8 ***, 0x174); temp_r0_3 = rc; }
        if (temp_r0_3 != 0) {
            u8 **temp_r0_4;
            M2C_FIELD(*temp_r0_3, s32 (**)(u8 **, s32), 0x80)(temp_r0_3, 0);
            temp_r0_4 = M2C_FIELD((arg0 + (var_r5_2 * 4)), u8 ***, 0x17C);
            M2C_FIELD(*temp_r0_4, s32 (**)(u8 **, s32), 0x80)(temp_r0_4, 0);
        }
        var_r5_2 += 1;
    } while (var_r5_2 < 2);
    var_r5_3 = 0;
    do {
        M2C_FIELD(*M2C_FIELD((arg0 + (var_r5_3 * 4)), u8 ***, 0x118), s32 (**)(u8 **, s32), 0x80)(M2C_FIELD((arg0 + (var_r5_3 * 4)), u8 ***, 0x118), 0);
        var_r5_3 += 1;
    } while (var_r5_3 < 4);
    sub_DllBattle_0005CC30(M2C_FIELD(arg0, u8 **, 0x190));
    temp_r2 = M2C_FIELD(arg0, u8 **, 0x190);
    M2C_FIELD(temp_r2, s8 *, 0x384) = 1;
    M2C_FIELD(temp_r2, u64 *, 0x388) = M2C_FIELD(&data_DllBattle_00109364, u64 *, 0x88);
    M2C_FIELD(temp_r2, s8 *, 0x386) = 1;
    M2C_FIELD(temp_r2, u64 *, 0x398) = M2C_FIELD(&data_DllBattle_00109364, u64 *, 0xB8);
    temp_r1 = M2C_FIELD(arg0, u8 **, 0x190);
    M2C_FIELD(temp_r1, s8 *, 0x385) = 1;
    M2C_FIELD(temp_r1, u64 *, 0x390) = M2C_FIELD(&data_DllBattle_00109364, u64 *, 0xA0);
    temp_r5 = temp_r1 + 0x288;
    M2C_FIELD(temp_r5, s8 *, 0xFF) = 1;
    if (M2C_FIELD(*M2C_FIELD(temp_r5, u8 ***, 4), s32 (**)(...), 0x64)(M2C_FIELD(temp_r5, u8 ***, 4)) == 4) {
        { s32 rc = M2C_FIELD(&data_DllBattle_00109364, s32 *, 0xD8); var_r0 = rc; }
        var_r1 = M2C_FIELD(&data_DllBattle_00109364, s32 *, 0xDC);
    } else {
        { s32 rc = M2C_FIELD(&data_DllBattle_00109364, s32 *, 0xD0); var_r0 = rc; }
        var_r1 = M2C_FIELD(&data_DllBattle_00109364, s32 *, 0xD4);
    }
    M2C_FIELD(temp_r5, s32 *, 0x118) = var_r0;
    M2C_FIELD((temp_r5 + 0x118), s32 *, 4) = var_r1;
    sub_DllBattle_00061A18(arg0, 0, 0);
}
