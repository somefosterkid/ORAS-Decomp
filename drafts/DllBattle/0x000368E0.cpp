//@flags: fpreg
//! DllBattle:0x000368E0 sub_DllBattle_000368E0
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


extern "C" s32 sub_DllBattle_00000C70(u8 *, u8 *, u8 *);
extern "C" s32 sub_DllBattle_00000CF0(s32 *);
extern "C" s32 sub_DllBattle_00000CF8(s32, int, int, s32 *);
extern "C" s32 sub_DllBattle_00000D00(s32);
extern "C" s32 sub_DllBattle_00000D08(u8 *, s32, s32, s32, int, int);
extern "C" s32 sub_DllBattle_00000D10(u8 *, s32, u8 *, s32, f32, f32, s32);
extern "C" s32 sub_DllBattle_00000D18(s32, u8 *, int);
extern "C" s32 sub_DllBattle_00000D20(u8 *, f32);
extern "C" s32 sub_DllBattle_00000D28(u8 *, f32);
extern "C" s32 sub_DllBattle_00000D30(u8 *);
extern "C" s32 sub_DllBattle_00000D38(u8 *, u8 *);
extern "C" s32 sub_DllBattle_00000D40(...);
extern "C" f32 sub_DllBattle_00000D48(s32 *);
extern "C" s32 sub_DllBattle_00000D50(s32 *);














extern f32 data_005A5704;
extern f32 data_005A5708;
extern s32 data_005A570C;
extern s32 data_DllBattle_000E2F60;

extern "C" void sub_DllBattle_000368E0(u8 *arg0) {
    s32 sp8[10];
    s32 temp_r0_3;
    s32 temp_r4;
    s32 temp_r6;
    s32 temp_r7;
    s32 var_r4;
    u8 *temp_r0;
    u8 *temp_r0_c;
    u8 *temp_r0_2;
    u8 *temp_r1;

    temp_r0 = M2C_FIELD(arg0, u8 **, 0);
    temp_r0_c = temp_r0;
    temp_r0_2 = temp_r0_c + 0x68;
    temp_r6 = M2C_FIELD(temp_r0_c, s32 *, 0x68);
    temp_r4 = M2C_FIELD(temp_r0_2, s32 *, 4);
    temp_r7 = M2C_FIELD((temp_r0_2 + 4), s32 *, 0x180);
    sub_DllBattle_00000CF0(sp8);
    sub_DllBattle_00000CF8(M2C_FIELD(arg0, s32 *, 8), 5, 0, sp8);
    if (sub_DllBattle_00000D00(M2C_FIELD(arg0, s32 *, 8)) > 0) {
        sub_DllBattle_00000D08(arg0 + 0xC, temp_r6, temp_r4, M2C_FIELD(arg0, s32 *, 8), 0, 0);
        sub_DllBattle_00000C70(arg0 + 0xC, arg0 + 0x170, arg0 + 0x17C);
        sub_DllBattle_00000D10(arg0 + 0x9C, temp_r4, arg0 + 0xC, 0, data_005A5704, data_005A5708, data_005A570C);
        sub_DllBattle_00000D18(temp_r7, arg0 + 0xC, 0);
        sub_DllBattle_00000D20(arg0 + 0xC, 32.0f);
        sub_DllBattle_00000D28(arg0 + 0xC, 6000.0f);
        if (sub_DllBattle_00000D30(arg0 + 0xC) == 1) {
            sub_DllBattle_00000D38(arg0 + 0xC, arg0 + 0x164);
        }
    }
    var_r4 = 0;
    do {
        temp_r0_3 = sub_DllBattle_00000D40(sp8, *((s32 *)((u8 *)&data_DllBattle_000E2F60 + (var_r4 * 4))));
        temp_r1 = arg0 + (var_r4 * 4);
        var_r4 += 1;
        M2C_FIELD(temp_r1, s32 *, 0x188) = temp_r0_3;
    } while (var_r4 < 0xA);
    M2C_FIELD(arg0, f32 *, 0x1B0) = 0.0f;
    M2C_FIELD(arg0, f32 *, 0x1B8) = 1.0f;
    M2C_FIELD(arg0, f32 *, 0x1B4) = sub_DllBattle_00000D48(sp8);
    M2C_FIELD(arg0, f32 *, 0x1E4) = 0.0f;
    M2C_FIELD(arg0, f32 *, 0x1E8) = 0.0f;
    M2C_FIELD(arg0, f32 *, 0x1EC) = 0.0f;
    M2C_FIELD((arg0 + 0x1EC), f32 *, 4) = 1.0f;
    M2C_FIELD(arg0, f32 *, 0x1F4) = 1.0f;
    M2C_FIELD(arg0, f32 *, 0x1F8) = 1.0f;
    { f32 *at_9 = &M2C_FIELD(arg0, f32 *, 0x1FC); *at_9 = 0.0f; }
    M2C_FIELD(arg0, s8 *, 0x200) = 0;
    M2C_FIELD(arg0, s8 *, 0x201) = 0;
    M2C_FIELD(arg0, s32 *, 0x1C0) = 0;
    M2C_FIELD(arg0, s8 *, 4) = 1;
    sub_DllBattle_00000D50(sp8);
}
