//! DllField:0x00069A74 sub_DllField_00069A74
#include "types.h"
#include "Unk_Rec16_DllField_000006B0.h"
#include "Unk_Rec12_DllField_00073FD0.h"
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


extern "C" s32 sub_DllField_000006B0(s32 *, u8 *, s32);
extern "C" s32 sub_DllField_000006B8(s32 *);
extern "C" s32 sub_DllField_000008A0(void* p, u32 a, u32 b);
extern "C" s32 sub_DllField_00001300(void* p, s32);
extern "C" s32 sub_DllField_000016F0(s32, int);
extern "C" s32 sub_DllField_00002C68(s32, int, s32 *, int, int);
extern "C" s32 sub_DllField_00002C88(...);
extern "C" s32 sub_DllField_00003990(s32, int);
extern "C" s32 sub_DllField_00003A00(s32, int);
extern "C" s32 sub_DllField_0007295C(u8 *, int, int, int);
extern "C" s32 sub_DllField_000735FC(s32, f32 *);
extern "C" s32 sub_DllField_00073D84(u8 *, int, int, int, s32);
extern "C" s32 sub_DllField_00073FD0(f32 *, u8 *, s32, s32);
extern "C" s32 sub_DllField_00074630(...);














extern s32 data_DllField_000F9BD4;

extern "C" void sub_DllField_00069A74(u8 *arg0, s32 arg1) {
    Unk_Rec16_DllField_000006B0 rec_8;
    Unk_Rec12_DllField_00073FD0 rec_18;
    f32 var_s0;
    s32 temp_r0_2;
    s32 temp_r1;
    s32 var_r4;
    s8 temp_r0;
    u32 temp_r6;
    u8 *temp_r4;
    temp_r0 = M2C_FIELD(arg0, s8 *, 0x1AC);
    if (arg1 == 0) {
        goto block_30;
    }
    if (temp_r0 != 1) {
        goto block_5;
    }
    if (M2C_FIELD(arg0, s32 *, 0x1B0) != M2C_FIELD(arg0, s32 *, 0x10C)) {
        goto block_5;
    }
    int kHeld2C = 0x2C;
    if (sub_DllField_000016F0(M2C_FIELD(arg0, s32 *, 0x98), kHeld2C) != 0) {
block_4:
        sub_DllField_00003990(M2C_FIELD(arg0, s32 *, 0x98), kHeld2C);
        goto block_32;
block_5:
        sub_DllField_00073FD0((f32 *)&rec_18, arg0, 0, M2C_FIELD(((s32 *)((u8 *)(&data_DllField_000F9BD4) + (M2C_FIELD(arg0, s32 *, 0x10C) * 0x1C))), s32 *, 0x138));
        if (!(M2C_BITWISE(s32, (rec_18.m_0 + 83.0f)) <= 0x43200000)) {
            var_s0 = 77.0f;
        } else {
            if (!(M2C_BITWISE(u32, (rec_18.m_0 - 83.0f)) <= 0xC3200000U)) {
                var_s0 = -83.0f;
                goto block_10;
            }
            goto block_11;
        }
block_10:
        rec_18.m_0 = var_s0;
block_11:
        f32 * val = (f32 *)&rec_18;
        sub_DllField_000735FC(sub_DllField_00001300(M2C_FIELD(arg0, void **, 0x98), 0x4F), val);
        temp_r1 = M2C_FIELD(arg0, s32 *, 0x10C);
        temp_r4 = (u8 *) ((M2C_FIELD(arg0, s32 *, 0x1BC)) + ((temp_r1 << 5) + 0x48));
        temp_r6 = *(s32 *)((M2C_FIELD(arg0, s32 *, 0x1BC)) + ((temp_r1 * 4) + 0xE8));
        sub_DllField_000006B0((s32 *)&rec_8, temp_r4, M2C_FIELD(M2C_FIELD(arg0, u8 **, 4), s32 *, 4));
        { int k0 = 0; int k1 = 0; int k2 = 0; sub_DllField_00002C68(M2C_FIELD(arg0, s32 *, 0xD0), k0, (s32 *)&rec_8, k1, k2);
         }sub_DllField_00002C88(M2C_FIELD(arg0, s32 *, 0xD0), 1, (u32) (M2C_FIELD(temp_r4, s32 *, 0x18) << 5) >> 0x15);
        sub_DllField_00073D84(arg0, 0, 0x4D, 0, 128);
        var_r4 = 0x2D;
        do {
            if (!(sub_DllField_000016F0(M2C_FIELD(arg0, s32 *, 0x98), var_r4) == 0)) {
                sub_DllField_00003990(M2C_FIELD(arg0, s32 *, 0x98), var_r4);
            }
            var_r4 += 1;
        } while (var_r4 <= 0x32);
        if (!(temp_r6 == 0)) {
            if (temp_r6 > 0x31U) {
                goto block_19;
            }
            sub_DllField_00074630(arg0, 0, 0x2E, 1);
        } else {
            sub_DllField_00074630(arg0, 0, 0x2D, 1);
            goto block_26;
block_19:
            if (!(temp_r6 > 0x63U)) {
                sub_DllField_00074630(arg0, 0, 0x2F, 1);
                goto block_26;
            }
            if (!(temp_r6 > 0x95U)) {
                sub_DllField_00074630(arg0, 0, 0x30, 1);
                goto block_26;
            }
            if (!(temp_r6 > 0xFEU)) {
                sub_DllField_00074630(arg0, 0, 0x31, 1);
                goto block_26;
            }
            sub_DllField_00074630(arg0, 0, 0x32, 1);
        }
block_26:
        if (!(sub_DllField_000016F0(M2C_FIELD(arg0, s32 *, 0x98), 0x2B) == 0)) {
            sub_DllField_00003990(M2C_FIELD(arg0, s32 *, 0x98), 0x2B);
        }
        sub_DllField_00074630(arg0, 0, 0x2B, 1);
        sub_DllField_00003A00(M2C_FIELD(arg0, s32 *, 0xC0), 0x10);
        sub_DllField_0007295C(arg0, 0, 0x4F, 1);
        M2C_FIELD(arg0, s8 *, 0x1AC) = 1;
        M2C_FIELD(arg0, s32 *, 0x1B0) = (s32) M2C_FIELD(arg0, s32 *, 0x10C);
        M2C_FIELD((arg0 + 0x1B0), s32 *, 4) = 0;
        sub_DllField_000006B8((s32 *)&rec_8);
block_29:
        return;
block_30:
        if (temp_r0 != 1) {
            return;
        }
        if (sub_DllField_000016F0(M2C_FIELD(arg0, s32 *, 0x98), kHeld2C) != 0) {
            goto block_4;
        }
    }
block_32:
    sub_DllField_00074630(arg0, 0, 0x2C, 1);
    const s32 &k = 0x10;
    const s32 &k_2 = 0;
    sub_DllField_000008A0(M2C_FIELD(arg0, void **, 0xC0), k, 0);
    M2C_FIELD(arg0, s8 *, 0x1AC) = 0;
    return;
}
