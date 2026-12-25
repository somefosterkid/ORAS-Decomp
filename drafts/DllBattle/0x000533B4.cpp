//@flags: fpreg
//! DllBattle:0x000533B4 sub_DllBattle_000533B4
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


extern "C" s32 sub_DllBattle_000015E8(...);
extern "C" s32 sub_DllBattle_000015F0(void* p, u32 a, u32 b);
extern "C" s32 sub_DllBattle_000015F8(...);
extern "C" s32 sub_DllBattle_00001600(void* p, u32 a, u32 b);
extern "C" __softfp s32 sub_DllBattle_00001630(u8 *, s32, s32, u16, f32);





extern s32 data_DllBattle_000D81C0;
extern s32 data_DllBattle_000D82BC;

extern "C" void sub_DllBattle_000533B4(u8 *arg0) {
    f32 temp_s16;
    u16 temp_r7;
    u16 temp_sb;
    u8 temp_r6;
    u8 var_r5;
    u8 *temp_r0;
    s32 *temp_sl;
    var_r5 = 0;
loop_1:
    temp_r6 = M2C_FIELD(((s32 *)((u8 *)(&data_DllBattle_000D81C0) + (var_r5 * 0x1C))), u8 *, 0);
    if (!((u32) temp_r6 >= 6U)) {
        temp_s16 = M2C_FIELD(arg0, f32 *, 0xC);
        u8 *set = arg0 + M2C_FIELD(arg0, u8 *, 0xD4) * 0x84;
        set += 0xF8;
        s32 rhs = (M2C_FIELD(arg0, u8 *, 0x30C) * 6);
        temp_r0 = set + (u8) (temp_r6 + rhs) * 4;
        u8 temp_r6_in = temp_r6;
        {
            temp_r7 = (*(&M2C_FIELD(temp_r0, u16 *, 4)));
            temp_sb = M2C_FIELD(temp_r0, u16 *, 6);
            if (temp_r7 == 0) {
                goto block_6;
            }
            sub_DllBattle_000015F8(arg0 + 4, M2C_FIELD(arg0, s32 *, 0xE8), M2C_FIELD(((s32 *)((u8 *)(&data_DllBattle_000D82BC) + (temp_r6_in * 0xC))), s32 *, 0));
            temp_sl = (s32 *)((u8 *)(&data_DllBattle_000D82BC) + (temp_r6_in * 0xC));
            sub_DllBattle_000015F8(arg0 + 4, M2C_FIELD(arg0, s32 *, 0xE8), M2C_FIELD(temp_sl, s32 *, 4));
            sub_DllBattle_000015F0(M2C_FIELD(arg0, void **, 0xF0), temp_r6_in, 1);
            sub_DllBattle_00001630(arg0 + 4, M2C_FIELD(arg0, s32 *, 0xE8), M2C_FIELD(((s32 *)((u8 *)(&data_DllBattle_000D82BC) + (temp_r6_in * 0xC))), s32 *, 0), temp_r7, temp_s16);
            M2C_FIELD(M2C_FIELD(arg0, u8 **, 0), s32 (**)(u8 *, s32, s32, u16, s32, s32, s32), 0x14)(arg0, M2C_FIELD(arg0, s32 *, 0xE8), M2C_FIELD(temp_sl, s32 *, 4), temp_sb, 3, 1, 1);
        }
    }
block_4:
    var_r5 += 1;
    if ((u32) var_r5 < 9U) {
        goto loop_1;
    }
    return;
block_6:
    sub_DllBattle_000015E8(arg0 + 4, M2C_FIELD(arg0, s32 *, 0xE8), M2C_FIELD(((s32 *)((u8 *)(&data_DllBattle_000D82BC) + (temp_r6 * 0xC))), s32 *, 0));
    sub_DllBattle_000015E8(arg0 + 4, M2C_FIELD(arg0, s32 *, 0xE8), M2C_FIELD(((s32 *)((u8 *)(&data_DllBattle_000D82BC) + (temp_r6 * 0xC))), s32 *, 4));
    sub_DllBattle_00001600(M2C_FIELD(arg0, void **, 0xF0), temp_r6, 1);
    goto block_4;
}
