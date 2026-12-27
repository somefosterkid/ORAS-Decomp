//@flags: fpreg
//! DllFieldEventContactEncount:0x0000031C sub_DllFieldEventContactEncount_0000031C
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


extern "C" void *sub_DllFieldEventContactEncount_000001F8(int);
extern "C" s32 sub_DllFieldEventContactEncount_00000200(u32 size, void* heap);
extern "C" s32 sub_DllFieldEventContactEncount_00000208(s32, void *, int);
extern "C" s32 sub_DllFieldEventContactEncount_00000210(s32, u16);
extern "C" u8 *sub_DllFieldEventContactEncount_00000218(s32);
extern "C" s32 sub_DllFieldEventContactEncount_00000220(s32, int, u8 *);
extern "C" u8 *sub_DllFieldEventContactEncount_00000228(s32);
extern "C" s32 sub_DllFieldEventContactEncount_00000230(s32);
extern "C" s32 sub_DllFieldEventContactEncount_00000238(s32);
extern "C" s32 sub_DllFieldEventContactEncount_00000240(s32);
extern "C" s32 sub_DllFieldEventContactEncount_00000248(s32, f32);
extern "C" s32 sub_DllFieldEventContactEncount_00000250(s32, u8);
extern "C" s32 sub_DllFieldEventContactEncount_00000258(s32, u8);
extern "C" s32 sub_DllFieldEventContactEncount_00000260(s32, f32);
extern "C" s32 sub_DllFieldEventContactEncount_00000268(s32, f32);
extern "C" s32 sub_DllFieldEventContactEncount_00000270(int, int, int, int);
extern "C" s32 sub_DllFieldEventContactEncount_00000278(s32, u8 *, s32, int, s32);
extern "C" s32 sub_DllFieldEventContactEncount_00000280(s32, s32);
extern "C" s32 sub_DllFieldEventContactEncount_00000288(...);
extern "C" s32 sub_DllFieldEventContactEncount_00000290(s32);
extern "C" s32 sub_DllFieldEventContactEncount_00000298(...);
extern "C" s32 sub_DllFieldEventContactEncount_000002A0(s32);
extern "C" s32 sub_DllFieldEventContactEncount_000002A8(...);
extern "C" s32 sub_DllFieldEventContactEncount_000002B0(int, u16, u16, u8);
extern "C" u16 *sub_DllFieldEventContactEncount_000002B8(...);
extern "C" s32 sub_DllFieldEventContactEncount_000002C0(s32);
extern "C" s32 sub_DllFieldEventContactEncount_000002C8(s32);



























extern s32 sub_DllFieldEventContactEncount_00000628;

extern "C" s32 sub_DllFieldEventContactEncount_0000031C(u8 *arg0, u8 *arg1) {
    u8 *temp_r0_5_1d0;
    u8 *arg1_c = arg1;
    s32 temp_r0;
    s32 temp_r0_2;
    s32 temp_r0_3;
    s32 temp_r0_4;
    s32 temp_r4;
    s32 temp_r6;
    s32 temp_r6_2;
    s32 temp_r7;
    s32 temp_r7_2;
    void *temp_r8;
    s32 var_r0;
    u16 *temp_r0_6;
    u16 temp_r7_3;
    u8 temp_r1;
    s32 var_r4;
    u8 *temp_r0_5;
    temp_r7 = M2C_FIELD(arg1_c, s32 *, 0x18);
    temp_r6 = M2C_FIELD((arg1_c + 0x18), s32 *, 0x30);
    temp_r8 = sub_DllFieldEventContactEncount_000001F8(8);
    temp_r0 = M2C_FIELD(arg0, s32 *, 0x1C);
    switch ((u8)temp_r0) {
    case 0:
        var_r0 = sub_DllFieldEventContactEncount_00000200(0xDFA4, temp_r8);
        if (!(var_r0 == 0)) {
            var_r0 = sub_DllFieldEventContactEncount_00000208(var_r0, temp_r8, 1);
        }
        M2C_FIELD(arg0, s32 *, 0x50) = var_r0;
        sub_DllFieldEventContactEncount_00000210(var_r0, M2C_FIELD(arg0, u16 *, 0x18));
        M2C_FIELD(arg0, s32 *, 0x1C) = (s32) (M2C_FIELD(arg0, s32 *, 0x1C) + 1);
        break;
    case 1:
        sub_DllFieldEventContactEncount_00000220(M2C_FIELD(sub_DllFieldEventContactEncount_00000218(temp_r6), s32 *, 0x36C0), 1, arg0 + 0x24);
        if (temp_r6 != 0) {
            temp_r4 = M2C_FIELD(sub_DllFieldEventContactEncount_00000228(temp_r6), s32 *, 0xC);
            if (temp_r4 != 0) {
                sub_DllFieldEventContactEncount_00000230(temp_r4);
                sub_DllFieldEventContactEncount_00000238(temp_r4);
                temp_r0_2 = sub_DllFieldEventContactEncount_00000240(temp_r4);
                if (temp_r0_2 != 0) {
                    sub_DllFieldEventContactEncount_00000248(temp_r0_2, 0.0f);
                    var_r4 = 0;
                    do {
                        temp_r6_2 = sub_DllFieldEventContactEncount_00000250(temp_r0_2, var_r4);
                        temp_r7_2 = sub_DllFieldEventContactEncount_00000258(temp_r0_2, var_r4);
                        if (!(temp_r6_2 == 0)) {
                            sub_DllFieldEventContactEncount_00000260(temp_r6_2, 0.0f);
                        }
                        if (!(temp_r7_2 == 0)) {
                            sub_DllFieldEventContactEncount_00000268(temp_r7_2, 0.0f);
                        }
                        var_r4 += 1;
                    } while ((u32) var_r4 < 2U);
                }
            }
        }
        sub_DllFieldEventContactEncount_00000270(0xA005B, 0, -1, 0);
        M2C_FIELD(arg0, s32 *, 0x1C) = (s32) (M2C_FIELD(arg0, s32 *, 0x1C) + 1);
        M2C_FIELD(arg0, s32 *, 0x20) = 0;
        break;
    case 2:
        temp_r0_3 = M2C_FIELD(arg0, s32 *, 0x20) + 1;
        M2C_FIELD(arg0, s32 *, 0x20) = temp_r0_3;
        if (!(temp_r0_3 <= 0x1E)) {
            temp_r0_4 = sub_DllFieldEventContactEncount_00000278(temp_r7, arg1_c, M2C_FIELD(arg0, s32 *, 0x34), 0x101, M2C_FIELD(arg0, s32 *, 0x30));
            sub_DllFieldEventContactEncount_00000280(temp_r0_4, M2C_FIELD(arg0, s32 *, 0x50));
            sub_DllFieldEventContactEncount_00000288(temp_r0_4, &sub_DllFieldEventContactEncount_00000628);
            M2C_FIELD(arg0, s32 *, 0x1C) = (s32) (M2C_FIELD(arg0, s32 *, 0x1C) + 1);
        }
        break;
    case 3:
        temp_r0_5 = M2C_FIELD(arg1_c, u8 **, 0x1C);
        temp_r0_5_1d0 = temp_r0_5 + 0x1D0;
        temp_r1 = M2C_FIELD(temp_r0_5_1d0, u8 *, 0x0);
        if (temp_r1 == 1 || temp_r1 == 5) {
            sub_DllFieldEventContactEncount_000002C0(M2C_FIELD(temp_r0_5, s32 *, 0x18C));
            sub_DllFieldEventContactEncount_000002C8(M2C_FIELD(M2C_FIELD(arg1_c, u8 **, 0x1C), s32 *, 0x18C));
        } else {
            sub_DllFieldEventContactEncount_00000290(M2C_FIELD(temp_r0_5, s32 *, 0x18C));
        }
        sub_DllFieldEventContactEncount_00000298(M2C_FIELD(M2C_FIELD(arg1_c, u8 **, 0x1C), s32 *, 0) + 0x1C800 + 0xD4, 0xB2);
        temp_r7_3 = M2C_FIELD(arg0, u16 *, 0x38);
        sub_DllFieldEventContactEncount_000002A8((u16)sub_DllFieldEventContactEncount_000002A0(M2C_FIELD(M2C_FIELD(arg1_c, u8 **, 0x1C), s32 *, 0x28)), temp_r7_3, M2C_FIELD(arg0, u8 *, 0x3C), M2C_FIELD(arg0, u8 *, 0x49), 1, (u32) (MULTU_HI(0x88888889, M2C_FIELD(arg0, s32 *, 0x4C)) << 0x14) >> 0x18, (s32) M2C_FIELD(temp_r0_5_1d0, u8 *, 0x0));
        sub_DllFieldEventContactEncount_000002B0(0x23E, M2C_FIELD(arg0, u16 *, 0x18), temp_r7_3, M2C_FIELD(temp_r0_5_1d0, u8 *, 0x0));
        temp_r0_6 = sub_DllFieldEventContactEncount_000002B8(M2C_FIELD(M2C_FIELD(arg1_c, u8 **, 0x1C), s32 *, 0) + 0x13140, 0x4049);
        if (!(*temp_r0_6 != 0)) {
            *temp_r0_6 = 1;
        }
        return 1;
    }
    return 0;
}
