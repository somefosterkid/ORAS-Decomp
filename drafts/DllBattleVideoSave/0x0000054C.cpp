//@flags: fpreg
//! DllBattleVideoSave:0x0000054C sub_DllBattleVideoSave_0000054C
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


extern "C" s32 sub_DllBattleVideoSave_00000180(u8 *, int);
extern "C" s32 sub_DllBattleVideoSave_00000188(...);
extern "C" s32 sub_DllBattleVideoSave_000001C0(s32);
extern "C" s32 sub_DllBattleVideoSave_000001C8(void* p);
extern "C" s32 sub_DllBattleVideoSave_000001D0(s32, int);
extern "C" s32 sub_DllBattleVideoSave_000001D8(s32, int);
extern "C" s32 sub_DllBattleVideoSave_000001E0(void* p);
extern "C" s32 sub_DllBattleVideoSave_000001E8(s32, int, int);
extern "C" s32 sub_DllBattleVideoSave_000001F0(int, int, int, int);
extern "C" s32 sub_DllBattleVideoSave_000001F8(...);
extern "C" s32 sub_DllBattleVideoSave_00000200(s32, s32);
extern "C" s32 sub_DllBattleVideoSave_00000208(s32, int, int);












extern s32 data_DllBattleVideoSave_00003088;
extern s32 data_DllBattleVideoSave_00003090;

static __forceinline s32 Call1(u8 * const &a0, const s32 &a1) { return sub_DllBattleVideoSave_00000180(a0, a1); }
extern "C" s32 sub_DllBattleVideoSave_0000054C(u8 *arg0) {
    s32 temp_r0;
    s32 temp_r4;
    s32 var_r0;
    s32 var_r1;
    s32 var_r4;
    if (!(sub_DllBattleVideoSave_000001C0(M2C_FIELD(arg0, s32 *, 0x10)) == 0)) {
        var_r4 = 0;
        goto loop_3;
    }
    goto block_7;
loop_3:
    u32 h0 = sub_DllBattleVideoSave_000001C8(M2C_FIELD(arg0, void **, 0x10));
    if (!(M2C_FIELD(((s32 *)((u8 *)(&data_DllBattleVideoSave_00003090) + (var_r4 * 0x1C))), s32 *, 0) != h0)) {
        M2C_FIELD(arg0, s32 *, 0x84) = var_r4;
    }
    var_r4 += 1;
    if (var_r4 < 2) {
        goto loop_3;
    }
    sub_DllBattleVideoSave_000001D0(M2C_FIELD(arg0, s32 *, 0x74), 0);
    sub_DllBattleVideoSave_000001D8(M2C_FIELD(arg0, s32 *, 0x10), 0);
    return 1;
block_7:
    if (!(sub_DllBattleVideoSave_000001E0(M2C_FIELD(arg0, void **, 0x10)) != 0)) {
        if (M2C_FIELD(arg0, u8 *, 0x78) == 1) {
            goto block_11;
        }
    }
    return 0;
block_11:
    if (!(sub_DllBattleVideoSave_000001E8(M2C_FIELD(arg0, s32 *, 0x24), 0x10, 0) == 0)) {
        sub_DllBattleVideoSave_000001F0(0x60001, 0, -1, 0);
        sub_DllBattleVideoSave_000001F8(M2C_FIELD(arg0, s32 *, 0x10), M2C_FIELD(((s32 *)((u8 *)(&data_DllBattleVideoSave_00003090) + (M2C_FIELD(arg0, s32 *, 0x84) * 0x1C))), s32 *, 0), -1);
        sub_DllBattleVideoSave_00000200(M2C_FIELD(arg0, s32 *, 0x10), M2C_FIELD(((s32 *)((u8 *)(&data_DllBattleVideoSave_00003090) + (M2C_FIELD(arg0, s32 *, 0x84) * 0x1C))), s32 *, 0));
    }
    if (sub_DllBattleVideoSave_000001E8(M2C_FIELD(arg0, s32 *, 0x24), 0x20, 0) == 0) {
        goto block_16;
    }
    sub_DllBattleVideoSave_000001F0(0x60003, 0, -1, 0);
    sub_DllBattleVideoSave_00000188(M2C_FIELD(arg0, s32 *, 0x74), Call1(arg0, 1), M2C_FIELD(&data_DllBattleVideoSave_00003088, s32 *, 4));
    M2C_FIELD(arg0, s32 *, 0x84) = 1;
    sub_DllBattleVideoSave_00000200(M2C_FIELD(arg0, s32 *, 0x10), M2C_FIELD(&data_DllBattleVideoSave_00003090, s32 *, 0x1C));
block_16:
    if (sub_DllBattleVideoSave_00000208(M2C_FIELD(arg0, s32 *, 0x24), 4, 0) == 0) {
        goto block_22;
    }
    temp_r0 = M2C_FIELD(arg0, s32 *, 0x84);
    if (!(temp_r0 != 0)) {
        var_r0 = 1;
        goto block_20;
    }
    var_r0 = temp_r0 - 1;
block_20:
    M2C_FIELD(arg0, s32 *, 0x84) = var_r0;
    s32 h = 0x60004;
    for (;;) {
        sub_DllBattleVideoSave_000001F0(0x60004, 0, -1, 0);
        temp_r4 = M2C_FIELD(arg0, s32 *, 0x84);
        sub_DllBattleVideoSave_00000188(M2C_FIELD(arg0, s32 *, 0x74), sub_DllBattleVideoSave_00000180(arg0, 1), M2C_FIELD(((s32 *)((u8 *)(&data_DllBattleVideoSave_00003088) + (temp_r4 * 4))), s32 *, 0));
        M2C_FIELD(arg0, s32 *, 0x84) = temp_r4;
        goto block_24;
block_22:
        if (!(sub_DllBattleVideoSave_00000208(M2C_FIELD(arg0, s32 *, 0x24), 8, 0) == 0)) {
            temp_r0 = M2C_FIELD(arg0, s32 *, 0x84) + 1;
            M2C_FIELD(arg0, s32 *, 0x84) = (s32) (temp_r0 & 1);
            continue;
        }
block_24:
        return 0;
    }
}
