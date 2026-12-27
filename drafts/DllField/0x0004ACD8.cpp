//! DllField:0x0004ACD8 sub_DllField_0004ACD8
#include "types.h"
#include "DllField/FieldMoveCtrl.h"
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


extern "C" s32 sub_DllField_00000420(u32 a, u32 b, u32 c);
extern "C" s32 sub_DllField_000013B8(u8 *);
extern "C" s32 sub_DllField_00001AB8(u8 *);
extern "C" s32 sub_DllField_00001D68(u8 *, int);
extern "C" s32 sub_DllField_00001F00(u8 *, int);
extern "C" s32 sub_DllField_00001F18(u8 *, int);
extern "C" s32 sub_DllField_00002118(u8 *, s32 *);
extern "C" s32 sub_DllField_00002120(u8 *, int);
extern "C" s32 sub_DllField_00002128(u8 *, int);
extern "C" s32 sub_DllField_00086FA0(s32 *, s32, u8 *, u8 *);
extern "C" s32 sub_DllField_0008A710(s32 *, s32 *);
extern "C" s32 sub_DllField_0008A7D8(s32 *, s32 *, s32 *);
extern "C" s32 sub_DllField_0008F530(s32 *, f32, f32);
extern "C" s32 sub_DllField_0008F6EC(s32 *, s32, u8 *);














extern s32 data_DllField_000F6EA0;

extern "C" s32 sub_DllField_0004ACD8(u8 *arg0) {
    u8 *arg0_s;
    s32 sp10;
    s32 spB8;
    s32 sp48;
    s32 sp80;
    s32 spF0;
    s32 spF4;
    f32 var_s0;
    f32 var_s0_2;
    f32 var_s2;
    s32 *var_r1;
    s32 temp_r0_2;
    s32 temp_r1;
    s32 temp_s4;
    u8 *temp_r2;
    u8 *temp_r2_2;
    u8 *temp_r4;
    u8 *temp_r6;
    u8 *ptr4;
    u8 *ptr4_c;
    u8 *arg0_s_10;
    u8 *ptr2;
    u8 *ptr3;
    u8 *ptr0;
    u8 *ptr1;
    arg0_s = arg0;
    s32 twinVec[2];
    temp_r4 = arg0_s + 0x10;
    ptr4 = M2C_FIELD(arg0_s, u8 **, 0);
    ptr4_c = ptr4;
    u8 * ptr5 = M2C_FIELD(ptr4_c, u8 **, 0x8B4);
    temp_r2 = M2C_FIELD(ptr5, u8 **, 0x18);
    temp_r1 = M2C_FIELD(temp_r2, s32 *, 0x7C);
    arg0_s_10 = arg0_s + 0x10;
    u8 * h6 = temp_r4;
    u8 * h5 = h6;
    if (!((s32) M2C_FIELD(arg0_s_10, s16 *, 0x0) >= (s32) M2C_FIELD(h6, s16 *, 2))) {
        sub_DllField_00086FA0(&sp10, temp_r1, temp_r2, h6 + 4);
        { f32 rc = !(M2C_FIELD(h6, u16 *, 4) != 0) ? M2C_FIELD(h6, f32 *, 8) : M2C_FIELD(h6, f32 *, 0x14); var_s0 = rc; }
        if (!(M2C_FIELD(h6, u16 *, 0x30) != 0)) {
            u8 * h4 = h6;
            f32 h0 = M2C_FIELD(h4, f32 *, 0x34);
            var_s2 = h0;
        } else {
            var_s2 = M2C_FIELD(h6, f32 *, 0x40);
        }
        { s32 rc = (s32) (((f32) M2C_FIELD(arg0_s_10, s16 *, 0x0) / (f32) M2C_FIELD(h5, s16 *, 2)) * 8.0f); temp_s4 = rc; }
        if (!((u32) temp_s4 < 9U)) {
            var_s0_2 = 1.0f;
        } else {
            var_s0_2 = M2C_FIELD(((s32 *)((u8 *)(&data_DllField_000F6EA0) + (temp_s4 * 4))), f32 *, 0) * 0.055555556f;
        }
        sub_DllField_0008F530(&sp10, (var_s2 - var_s0) * var_s0_2, (M2C_FIELD(h6, f32 *, 0x3C) - M2C_FIELD(h6, f32 *, 0x10)) * var_s0_2);
        var_r1 = &sp10;
block_11:
        sub_DllField_00002118(M2C_FIELD(arg0, u8 **, 0), &sp10);
        if (sub_DllField_00002120(M2C_FIELD(arg0_s, u8 **, 0), 1) != 0) {
            goto block_18;
        }
    } else {
        sub_DllField_00086FA0(&twinVec[0], temp_r1, temp_r2, h6 + 0x30);
        var_r1 = &twinVec[0];
        goto block_11;
    }
    if (!(sub_DllField_00001F18(M2C_FIELD(arg0_s, u8 **, 0), 0x10000000) == 0)) {
        sub_DllField_00002128(M2C_FIELD(arg0_s, u8 **, 0), 0x10000000);
        u8 * h3 = arg0_s;
        ptr2 = M2C_FIELD(h3, u8 **, 0);
        u8 * h7 = ptr2;
        ptr3 = M2C_FIELD(h7, u8 **, 0x8B4);
        temp_r2_2 = M2C_FIELD(ptr3, u8 **, 0x18);
        sub_DllField_00086FA0(&twinVec[0], M2C_FIELD(temp_r2_2, s32 *, 0x7C), temp_r2_2, h6 + 0x30);
        sub_DllField_00002118(M2C_FIELD(arg0_s, u8 **, 0), &twinVec[0]);
        if (sub_DllField_00002120(M2C_FIELD(arg0_s, u8 **, 0), 1) != 0) {
            goto block_20;
        }
        if (sub_DllField_00001F18(M2C_FIELD(arg0_s, u8 **, 0), 0x10000000) == 0) {
            goto block_20;
        }
        sub_DllField_00000420(0, 0, 0);
    } else {
block_18:
        if (!((s32) M2C_FIELD(arg0_s_10, s16 *, 0x0) >= (s32) M2C_FIELD(h6, s16 *, 2))) {
            s16 h1 = (s16) (M2C_FIELD(arg0_s_10, s16 *, 0x0) + 1);
            s32 h2 = 2;
            M2C_FIELD(arg0_s_10, s16 *, 0x0) = h1;
            return h2;
        }
    }
block_20:
    if (!(sub_DllField_000013B8(M2C_FIELD(arg0, u8 **, 0)) != 0)) {
        sub_DllField_00001D68(M2C_FIELD(arg0, u8 **, 0), 0x20);
    }
    sub_DllField_00001F00(M2C_FIELD(arg0, u8 **, 0), 0x4B);
    sub_DllField_00001AB8(M2C_FIELD(arg0, u8 **, 0));
    ptr0 = M2C_FIELD(arg0, u8 **, 0);
    ptr1 = M2C_FIELD(ptr0, u8 **, 0x8B4);
    temp_r6 = M2C_FIELD(ptr1, u8 **, 0x18);
    sub_DllField_0008F6EC(&sp10, M2C_FIELD(temp_r6, s32 *, 0x7C), temp_r6);
    sub_DllField_0008F6EC(&sp48, M2C_FIELD(temp_r6, s32 *, 0x7C), temp_r6);
    sub_DllField_00086FA0(&sp80, M2C_FIELD(temp_r6, s32 *, 0x7C), temp_r6, h6 + 0x30);
    sub_DllField_00086FA0(&spB8, M2C_FIELD(temp_r6, s32 *, 0x7C), temp_r6, h6 + 4);
    sub_DllField_0008A710(&spB8, &sp48);
    sub_DllField_0008A710(&sp80, &sp10);
    sub_DllField_0008A7D8(&sp10, &spF0, &spF4);
    s32 *sp48_at = &sp48;
    sub_DllField_0008A7D8(sp48_at, &twinVec[0], &twinVec[1]);
    if (!((s16)twinVec[0] != spF0)) {
        if (twinVec[1] == spF4) {
            goto block_25;
        }
    }
    sub_DllField_00001D68(M2C_FIELD(arg0, u8 **, 0), 0x40);
block_25:
    sub_DllField_00001D68(M2C_FIELD(arg0, u8 **, 0), 0x20000000);
    temp_r0_2 = M2C_FIELD(arg0, s32 *, 0xC);
    if (!((s32) (temp_r0_2 + 1) < 0)) {
        M2C_FIELD(arg0, s32 *, 0xC) = (s32) (temp_r0_2 + 1);
    }
    return 1;
}
