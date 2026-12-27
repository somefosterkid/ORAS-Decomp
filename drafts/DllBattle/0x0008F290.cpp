//@flags: fpreg
//! DllBattle:0x0008F290 sub_DllBattle_0008F290
#include "types.h"
#include "InlineCopy.h"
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


extern "C" s32 sub_DllBattle_00000578(void *cursor, void *out, s32 advance);
extern "C" s32 sub_DllBattle_00000A80(u8 **);
extern "C" s32 sub_DllBattle_00001C50(void *, s32 *, int);
extern "C" s32 sub_DllBattle_00001C68(void *, M2C_UNK32 *, int);
extern "C" s32 sub_DllBattle_00001C90(void *, s32 *, int, int);
extern "C" s32 sub_DllBattle_00001D50(...);
extern "C" s32 sub_DllBattle_00001D58(u8 **, s32 *);
extern "C" s32 sub_DllBattle_00034DE0(s32, u8 **, s32, s32, f32, M2C_UNK32, s32 *);









extern "C" void sub_DllBattle_0008F290(void *arg0, u8 *arg1, u8 *arg2) {
    s32 twinVec[12];
    u8 *sp3C;
    M2C_UNK32 sp2C;
    u8 sp28;
    s32 sp40[4];
    s32 temp_r0_2;
    s32 temp_r0_3;
    s32 temp_r4;
    s32 temp_sl;
    s32 var_r4;
    s32 var_sb;
    u32 temp_r5;
    u8 **temp_r7;
    u8 *temp_r2;
    temp_r2 = arg2 + 4;
    s32 ahead = M2C_FIELD(temp_r2, s32 *, 4);
    temp_r4 = M2C_FIELD(temp_r2, s32 *, 8);
    twinVec[0] = 0;
    s32 h0 = ahead - M2C_FIELD(arg2, s32 *, 4);
    twinVec[1] = 0;
    temp_r5 = h0;
    twinVec[2] = 0;
    twinVec[3] = 0;
    twinVec[4] = 0;
    twinVec[5] = 0;
    twinVec[6] = 0;
    twinVec[7] = 0;
    twinVec[48] = 0;
    sub_DllBattle_00001C90(arg0, &twinVec[0], 0x20, 1);
    void *arg0_in1 = arg0;
    sub_DllBattle_00000578(arg0_in1, &sp28, 1);
    sub_DllBattle_00001C50(arg0_in1, &twinVec[11], 1);
    M2C_UNK32 *sp2C_at = &sp2C;
    sub_DllBattle_00001C68(arg0_in1, sp2C_at, 1);
    sp3C = (arg1 + (temp_r4 * 4));
    temp_sl = M2C_FIELD((arg1 + (temp_r4 * 4)), s32 *, 0x328);
    var_sb = 0;
    if (!(temp_sl <= 0)) {
        goto loop_3;
    }
    goto block_8;
loop_3:
    temp_r7 = M2C_FIELD(M2C_FIELD((M2C_FIELD(sp3C, s32 *, 0x350) + (var_sb * 4)), u8 **, 0), u8 ***, 0xF4);
    if (sub_DllBattle_00001D50(&twinVec[0], ((s32 *)"ALL")) == 0) {
        goto block_9;
    }
    temp_r0_2 = sub_DllBattle_00001D58(temp_r7, &twinVec[0]);
    if (!(temp_r0_2 == -1)) {
        if (temp_r5 == 0) {
            goto block_15;
        }
        sub_DllBattle_00034DE0(M2C_FIELD(arg1, s32 *, 0x194), temp_r7, temp_r0_2, sp28, (f32) temp_r5, sp2C, &(twinVec + 9)[0]);
    }
block_7:
    var_sb += 1;
    if (var_sb < temp_sl) {
        goto loop_3;
    }
block_8:
    return;
block_9:
    CopyBlockTo<s32, 3>((s32 *) &sp40[0], (const s32 *) &(twinVec + 9)[0]);
    M2C_FIELD(sp40, M2C_UNK32 *, 0xC) = sp2C;
    temp_r0_3 = sub_DllBattle_00000A80(temp_r7);
    var_r4 = 0;
    if ((s32)((s64) temp_r0_3) <= (s32)0) {
        goto block_7;
    }
loop_10:
    if (temp_r5 == 0) {
        goto block_14;
    }
    s32 arg0_167 = M2C_FIELD(arg1, s32 *, 0x194);
    sub_DllBattle_00034DE0(arg0_167, temp_r7, var_r4, sp28, (f32) temp_r5, sp2C, &(twinVec + 9)[0]);
block_12:
    var_r4 += 1;
    if (var_r4 < temp_r0_3) {
        goto loop_10;
    }
    goto block_7;
block_14:
    M2C_FIELD(*temp_r7, s32 (**)(u8 **, s32, s32, s32 *), 0x50)(temp_r7, var_r4, sp28, &sp40[0]);
    goto block_12;
block_15:
    CopyBlockTo<s32, 3>((s32 *) &sp40[0], (const s32 *) &(twinVec + 9)[0]);
    M2C_FIELD(sp40, M2C_UNK32 *, 0xC) = sp2C;
    M2C_FIELD(*temp_r7, s32 (**)(u8 **, s32, s32, s32 *), 0x50)(temp_r7, temp_r0_2, sp28, &sp40[0]);
    goto block_7;
}
