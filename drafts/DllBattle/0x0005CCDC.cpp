//! DllBattle:0x0005CCDC sub_DllBattle_0005CCDC
#include "types.h"
#include "Vec3.h"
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


extern "C" s32 sub_DllBattle_00000C48(s32, float);
extern "C" f32 sub_DllBattle_00000C68(u8 *);
extern "C" s32 sub_DllBattle_00000C80(s32, u8 *);
extern "C" s32 sub_DllBattle_00000CD0(u8 *);
extern "C" s32 sub_DllBattle_00000CD8(u8 *);
extern "C" s32 sub_DllBattle_00000D30(...);
extern "C" s32 sub_DllBattle_00000D38(...);
extern "C" s32 sub_DllBattle_00000D98(s32, s32 *);
extern "C" s32 sub_DllBattle_00000F50(s32, s32, int);
extern "C" s32 sub_DllBattle_00000F88(s32, int, s32);
extern "C" s32 sub_DllBattle_00001850(s32, u8 *);
extern "C" s32 sub_DllBattle_00001858(s32, u8 *);












extern "C" void sub_DllBattle_0005CCDC(u8 *arg0, s32 arg1, s32 arg2) {
    Vec3 sp0;
    f32 var_s16;
    s32 var_r5;
    u8 **temp_r0_2;
    u8 *temp_r0;
    u8 *temp_r5;

    var_r5 = 0;
    do {
        sub_DllBattle_00000F88(M2C_FIELD(arg0, s32 *, 0x1EC), var_r5, M2C_FIELD(arg0, s32 *, 0x1F4));
        var_r5 += 1;
    } while (var_r5 <= 9);
    sub_DllBattle_00000F88(M2C_FIELD(arg0, s32 *, 0x1EC), 0x37, M2C_FIELD(arg0, s32 *, 0x1F4));
    sub_DllBattle_00000F88(M2C_FIELD(arg0, s32 *, 0x1EC), 0x14, M2C_FIELD(arg0, s32 *, 0x1F4));
    sp0.Set(0.0f, 1.0f, 0.0f);
    var_s16 = 0.0f;
    temp_r0 = M2C_FIELD(arg0, u8 **, 0x2B0);
    if (M2C_FIELD(temp_r0, u8 *, 4) != 0) {
        var_s16 = sub_DllBattle_00000C68(temp_r0 + 0x9C);
        if (sub_DllBattle_00000D30(M2C_FIELD(arg0, u8 **, 0x2B0) + 0x9C) == 1) {
            sub_DllBattle_00000D38(M2C_FIELD(arg0, u8 **, 0x2B0) + 0x9C, (s32 *)&sp0);
        }
    }
    M2C_FIELD(arg0, s32 *, 0x1F0) = (s32) M2C_FIELD(arg0, s32 *, 0x1F4);
    temp_r5 = M2C_FIELD(arg0, u8 **, 0x2B0);
    { s32 ha = M2C_FIELD(M2C_FIELD(temp_r5, u8 **, 0), s32 *, 0x1EC); if (M2C_FIELD(temp_r5, u8 *, 4) != 0) {
        sub_DllBattle_00000C80(ha, temp_r5 + 0xC);
        sub_DllBattle_00000CD0(temp_r5 + 0x9C);
        sub_DllBattle_00000CD8(temp_r5 + 0xC);
        temp_r0_2 = M2C_FIELD(temp_r5, u8 ***, 8);
        if (temp_r0_2 != 0) {
            M2C_FIELD(*temp_r0_2, s32 (**)(...), 4)(temp_r0_2);
        }
        M2C_FIELD(temp_r5, u8 ***, 8) = 0;
        M2C_FIELD(temp_r5, u8 *, 4) = 0U;
    } }
    sub_DllBattle_00000F50(M2C_FIELD(arg0, s32 *, 0x1EC), M2C_FIELD((arg0 + 0x1EC), s32 *, 4), 0);
    if (arg1 != 0) {
        sub_DllBattle_00001850(M2C_FIELD(arg0, s32 *, 0x1F4), arg0 + 0x208);
        sub_DllBattle_00001858(M2C_FIELD(arg0, s32 *, 0x1F4), arg0 + 0x238);
    }
    if ((arg2 != 0) && (var_s16 != 0.0f)) {
        sub_DllBattle_00000C48(M2C_FIELD(arg0, s32 *, 0x1F4), var_s16);
    }
    sub_DllBattle_00000D98(M2C_FIELD(arg0, s32 *, 0x1F4), (s32 *)&sp0);
}
