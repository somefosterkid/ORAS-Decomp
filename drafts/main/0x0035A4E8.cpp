//@flags: fpreg
//! 0x0035A4E8 sub_main_0035A4E8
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


extern "C" s32 sub_main_00359AE8(u8 *, s32);
extern "C" s32 sub_main_00359F28(u8 *, s32);
extern "C" s32 sub_main_0035A01C(f32, s32);
extern "C" s32 sub_main_0035A444(u8 *, int);
extern "C" s32 sub_main_0035BB68(u8 *);
extern "C" s32 sub_main_0035BC44(u8 *);
extern "C" s32 sub_main_004C7EF8(s32, int);
extern "C" s32 sub_main_004C80E0(s32, int);








extern s32 data_0057A6F0;

#include "DllField/Unk_DllField_vtable_00107604.h"
#include "Unk_main_small_00353EDC.h"
typedef u8 undefined;
typedef u8 undefined1;
typedef u16 undefined2;
typedef u32 undefined3;
typedef u32 undefined4;
typedef u8 byte;
typedef u16 ushort;
typedef u32 uint;
typedef u32 ulong;
typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong;
typedef long long longlong;
typedef unsigned long long undefined8;
extern int data_0057A6EC;
extern int data_0057A6FC;
static __forceinline void Piece1(u32 var_r2, f32 v1_1, s8 v2_1) { sub_main_0035A01C(( v1_1 / (f32) var_r2) * (f32) v2_1 , 0); }
static __forceinline void Piece2(u32 var_r2, f32 v1_2, s8 v2_2) { Piece1(var_r2, v1_2 , v2_2 ); }
static inline void Part_sub_main_0035A4E8(u8 *arg0, u32 var_r2, s8 h4) {
    Piece2(var_r2, M2C_FIELD(arg0, f32 *, 0x28), (u16)h4);
    M2C_FIELD(arg0, s8 *, 0x6F) = (s8) ((u8) M2C_FIELD(arg0, s8 *, 0x6F) + 1);
}
extern "C" s32 sub_main_0035A4E8(u8 *arg0) {
    s32 var_r0_2;
    s32 var_r5;
    s8 temp_r1_2;
    u32 var_r2;
    u8 temp_r0;
    u8 temp_r0_2;
    u8 temp_r0_3;
    s32 var_r0;
    u8 *temp_r7;
    Unk_DllField_Base *pUVar2;
    if (M2C_FIELD(arg0, u8 *, 0xB8) == 1) {
        goto block_10;
    }
    s8 temp_r1 = M2C_FIELD(arg0, s8 *, 0x6F);
    if (!((s32) M2C_FIELD(arg0, s8 *, 0x6E) >= 0)) {
        var_r5 = 1;
    } else {
        var_r5 = 2;
    }
    u8 * h3 = (u8 *)(&data_0057A6F0);
    temp_r7 = (u8 *)((s32 *)(h3 + 0x10));
    var_r0 = !(M2C_FIELD(arg0, u8 *, 0xDC) != 0) ? *((s32 *)(h3 + ((M2C_FIELD(arg0, u8 *, 0x6D)) * 4))) : *((s32 *)(temp_r7 + ((M2C_FIELD(arg0, u8 *, 0x6D)) * 4)));
    if (temp_r1 == var_r0) {
        sub_main_0035BB68(arg0);
        f32 h0 = M2C_FIELD(arg0, f32 *, 0x1C);
        s32 h6 = M2C_FIELD(arg0, s8 *, 0x6E);
        f32 h2 = (f32) h6;
        M2C_FIELD(arg0, f32 *, 0x1C) = (f32) (h0 + h2);
        sub_main_00359F28(arg0, M2C_FIELD(arg0, s32 *, 0x18));
        if (M2C_FIELD(arg0, u8 *, 0xD4) == 1) {
            goto block_11;
        }
        goto block_26;
block_10:;
        return sub_main_0035BC44(arg0);
block_11:;
        if (!(M2C_FIELD(arg0, u8 *, 0xD5) == 0)) {
            if (M2C_FIELD(arg0, u8 *, 0xD6) == 0) {
                var_r0_2 = sub_main_004C80E0(M2C_FIELD(arg0, s32 *, 0x4C), 1);
                goto block_14;
            }
        }
        var_r0_2 = 0;
block_14:;
        temp_r1_2 = M2C_FIELD(arg0, s8 *, 0x6E);
        if (temp_r1_2 == -1) {
            goto block_18;
        }
        if (temp_r1_2 != 1) {
            goto block_26;
block_18:;
            if (var_r0_2 == 0) {
                M2C_FIELD(arg0, s32 *, 0x70) = 0;
                return 0;
            }
            if (sub_main_004C7EF8(var_r0_2, 4) == 0) {
                M2C_FIELD(arg0, s32 *, 0x70) = 0;
                return 0;
            }
            if (M2C_FIELD(arg0, f32 *, 0x1C) == 0.0f) {
                M2C_FIELD(arg0, s32 *, 0x70) = 0;
                return 0;
            }
        } else {
            if (!(var_r0_2 == 0)) {
                if (sub_main_004C7EF8(var_r0_2, 8) == 0) {
                    M2C_FIELD(arg0, s32 *, 0x70) = 0;
                    return 0;
                }
                if (!(M2C_FIELD(arg0, f32 *, 0x1C) < M2C_FIELD(arg0, f32 *, 0x64))) {
                } else {
                    goto block_26;
                }
            }
            M2C_FIELD(arg0, s32 *, 0x70) = 0;
            return 0;
        }
block_26:;
        temp_r0_2 = M2C_FIELD(arg0, u8 *, 0x6C);
        if (!(temp_r0_2 == 6)) {
            M2C_FIELD(arg0, u8 *, 0x6C) = (u8) (temp_r0_2 + 1);
        } else {
            goto block_30;
        }
        for (;;) {
            u8 * arg0_in = arg0;
            pUVar2 = (Unk_DllField_Base *)sub_main_0035A444(arg0_in,0);
            {
                f32 *at_7 = &M2C_FIELD(arg0, f32 *, 0x98);
                *at_7 = (f32) M2C_FIELD(arg0, f32 *, 0x1C);
            }
            M2C_FIELD(arg0, s8 *, 0x6F) = 0;
            return var_r5;
block_30:;
            s8 h5 = M2C_FIELD(arg0, u8 *, 0x6D);
            temp_r0_3 = h5;
            M2C_FIELD(arg0, u8 *, 0x6C) = 0U;
            if (!((u32) temp_r0_3 >= 3U)) {
                M2C_FIELD(arg0, u8 *, 0x6D) = (u8) (temp_r0_3 + 1);
            }
        }
    }
    if (!(temp_r1 != 0)) {
        sub_main_00359AE8(arg0, M2C_FIELD(arg0, s32 *, 0x18));
    }
    s8 h1 = M2C_FIELD(arg0, u8 *, 0xDC);
    s8 h4 = M2C_FIELD(arg0, s8 *, 0x6E);
    if (!(h1 != 0)) {
        var_r2 = *((s32 *)(h3 + (M2C_FIELD(arg0, u8 *, 0x6D) * 4)));
    } else {
        var_r2 = *((s32 *)(temp_r7 + (M2C_FIELD(arg0, u8 *, 0x6D) * 4)));
    }
    Part_sub_main_0035A4E8(arg0, var_r2, h4);
    return var_r5;
}
