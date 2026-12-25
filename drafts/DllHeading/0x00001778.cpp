//@flags: fpreg
//! DllHeading:0x00001778 sub_DllHeading_00001778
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


extern "C" s32 sub_DllHeading_000001D8(u8 *, s32, int, int);
extern "C" s32 sub_DllHeading_00000208(u8 *, s32, int);
extern "C" s32 sub_DllHeading_00000220(int, int, int, int);
extern "C" s32 sub_DllHeading_00000270(s32, int);
extern "C" s32 sub_DllHeading_00000278(...);
extern "C" s32 sub_DllHeading_00000280(u8 *, s32, int);
extern "C" s32 sub_DllHeading_00000288(u8 *, s32, int);
extern "C" f32 sub_DllHeading_00000290(const void *, s32, s32);
extern "C" s32 sub_DllHeading_00000298(u8 *, s32, u8, int);
extern "C" s32 sub_DllHeading_000054F0(...);
extern "C" s32 sub_DllHeading_000055DC(u8 *, int);











extern u8 data_DllHeading_0000B003[];
extern s32 data_DllHeading_00014F88;
extern s32 data_DllHeading_00015000;

//! DllHeading:0x00001778 sub_DllHeading_00001778
extern "C" void sub_DllHeading_00001778(u8 *arg0, u8 *arg1, u8 *arg2, s32 arg3) {
    const s32 rc_k = 0x100019;
    int k17 = 4;
    u8* arg2_c40;
    u8* arg0_c68;
    u8* arg2_c78;
    u8* temp_r0_3;
    arg0_c68 = arg0;
    arg2_c78 = arg2;
    arg2_c40 = arg2_c78;
    M2C_UNK32 sp4[3];
    s32 sp8;
    f32 sp0;
    s32 spC;
    f32 temp_s0;
    f32 temp_s0_2;
    f32 temp_s0_2_c;
    s8 temp_r0;
    s32 temp_r0_c2;
    s32 temp_r0_c;
    s32 temp_r0_2;
    s32 temp_r1_3;
    u8 *temp_r1;
    u8 *temp_r1_c2;
    u8 *temp_r1_c;
    s32 temp_r2;
    int var_r7;
    u8 *temp_r1_2;
    temp_r0 = M2C_FIELD(arg0_c68, s32 *, 0x10);
    temp_r0_c2 = temp_r0;
    temp_r0_c = temp_r0_c2;
    temp_r1 = M2C_FIELD(M2C_FIELD(arg0_c68, u8 **, 0xC), u8 **, 0x10);
    temp_r1_c2 = temp_r1;
    temp_r1_c = temp_r1_c2;
    temp_r2 = M2C_FIELD(temp_r1_c, s32 *, 0);
    var_r7 = *(data_DllHeading_0000B003 + temp_r2);
    f32 var_s1;
    if (!(!((!(temp_r2 & 0xffff)) && (M2C_FIELD(temp_r1_c, u8 *, 0x57) == 0)))) {
        s32 a_11 = temp_r0_c;
        sub_DllHeading_00000288(4 + arg0_c68, a_11, 2);
        sub_DllHeading_00000288(arg0_c68 + 4, M2C_FIELD(arg0_c68, s32 *, 0x10), 5);
        temp_r0_2 = M2C_FIELD(arg0_c68, s32 *, 0x1C) + 1;
        M2C_FIELD(arg0_c68, s32 *, 0x1C) = temp_r0_2;
        if (temp_r0_2 == 5) {
            if (M2C_FIELD(arg1, s32 *, 0x60) == -1) {
                M2C_FIELD(arg1, s32 *, 0x60) = 0;
            }
            sub_DllHeading_000055DC(arg2_c40, 0);
        } else {
            if (temp_r0_2 >= 0xF) {
                if (!(sub_DllHeading_00000270(M2C_FIELD(arg0, s32 *, 0x10), 0U) != 0)) {
                    sp0 = 1e-45f;
                    sub_DllHeading_000001D8(arg0 + 4, M2C_FIELD(arg1, s32 *, 0x10), 0U, 0);
                } else {
                    if (sub_DllHeading_00000208(arg0 + 4, M2C_FIELD(arg0, s32 *, 0x10), 0U) != 0) {
                        sub_DllHeading_00000278(0, 0, 0);
                        sub_DllHeading_00000280(arg0 + 4, M2C_FIELD(arg0, s32 *, 0x10), 6);
                        sub_DllHeading_00000280(arg0 + 4, M2C_FIELD(arg0, s32 *, 0x10), 2);
                        sub_DllHeading_00000280(arg0 + 4, M2C_FIELD(arg0, s32 *, 0x10), 5);
                        sub_DllHeading_00000280(arg0 + 4, M2C_FIELD(arg0, s32 *, 0x10), 0x13);
                        M2C_FIELD(arg0, s8 *, 0x18) = 1;
                        return;
                    }
                    temp_s0 = sub_DllHeading_00000290(0, 0, 0);
                    if ((u32) ((M2C_BITWISE(s32, temp_s0) + 0xBD000000) - 0xA20000) <= 0x148U) {
                        M2C_FIELD(arg1, s32 *, 0x68) = 0;
                        int k22 = 0xD;
                        sub_DllHeading_00000298(arg2_c40 + k17, M2C_FIELD(arg2_c40, s32 *, 0x10), M2C_FIELD(&data_DllHeading_00014F88, u8 *, k22), 0);
                        sp0 = 1e-45f;
                        sub_DllHeading_000001D8(arg2_c40 + 4, M2C_FIELD(arg2_c40, s32 *, 0x10), M2C_FIELD((&data_DllHeading_00014F88 + 8), u8 *, 5), 0);
                        M2C_UNK32 *sp4_at = sp4;
                        M2C_FIELD(sp4_at, M2C_UNK32 *, 0) = 0;
                        M2C_FIELD(sp4_at, f32 *, 4) = -29.72f;
                        M2C_FIELD(sp4_at, f32 *, 8) = 0.0f;
                        sub_DllHeading_000054F0(arg3, 0, 1, sp4_at);
                        sub_DllHeading_00000220(0x100029, 0, -1, 0);
                    }
                    if ((u32) ((M2C_BITWISE(s32, temp_s0) + 0xBD000000) - 0xFF0000) <= 0x148U) {
                        int k1 = rc_k;
                        sub_DllHeading_00000220(k1, 0, -1, 0);
                    }
                }
            }
        }
    } else {
        if ((temp_r2 == 3) && (M2C_FIELD(temp_r1_c, u8 *, 0x57) == 1)) {
            var_r7 = 1;
        }
        if (!(!(!(sub_DllHeading_00000270(temp_r0_c, var_r7) != 0)))) {
            u16 a_86 = var_r7;
            sub_DllHeading_000001D8(arg0_c68 + 4, M2C_FIELD(arg0_c68, s32 *, 0x10), a_86, 0);
            sp0 = 1e-45f;
        } else {
            if (!(sub_DllHeading_00000208(arg0_c68 + 4, M2C_FIELD(arg0_c68, s32 *, 0x10), var_r7) != 0)) {
                s32* p_data_DllHeading_0001500030 = &data_DllHeading_00015000;
                temp_r1_2 = (u8 *) (&(*p_data_DllHeading_0001500030) + 4);
                spC = M2C_FIELD(&(*p_data_DllHeading_0001500030), s32 *, 0x10);
                f32 ahead = M2C_FIELD(temp_r1_2, f32 *, 4);
                sp0 = M2C_FIELD(&(*p_data_DllHeading_0001500030), f32 *, 0x10);
                sp4[0] = ahead;
                sp8 = M2C_FIELD(temp_r1_2, s32 *, 8);
                u8* a_31 ;
                a_31 = arg0_c68;
                temp_s0_2 = sub_DllHeading_00000290(arg0_c68 + 4, M2C_FIELD(a_31, s32 *, 0x10), var_r7);
                temp_s0_2_c = temp_s0_2;
                temp_r0_3 = M2C_FIELD(M2C_FIELD(arg0_c68, u8 **, 0xC), u8 **, 0x4C);
                temp_r1_3 = M2C_FIELD(temp_r0_3, s32 *, 0);
                var_s1 = (&sp0)[temp_r1_3];
                if ((temp_r1_3 == 3) && (M2C_FIELD(temp_r0_3, u8 *, 0x57) == 1)) {
                    var_s1 = 120.0f;
                }
                if (!(var_s1 > temp_s0_2_c) && ((var_s1 + 0.01f) >= temp_s0_2_c)) {
                    sub_DllHeading_00000220(rc_k, 0, -1, 0);
                }
            } else {
                sub_DllHeading_00000278(arg0_c68 + 4, M2C_FIELD(arg0_c68, s32 *, 0x10), var_r7);
                sub_DllHeading_00000280(arg0_c68 + 4, M2C_FIELD(arg0_c68, s32 *, 0x10), 6);
                sub_DllHeading_00000280(arg0_c68 + 4, M2C_FIELD(arg0_c68, s32 *, 0x10), 0x13);
                M2C_FIELD(arg0_c68, s8 *, 0x18) = 1;
            }
        }
    }
}
