//! 0x00490984 sub_main_00490984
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


extern "C" s32 _Z12sub_001235A8jPv(...);
extern "C" s32 _ZN24Unk_main_vtable_005DE60CC1Ej(...);
extern "C" s32 *_Znaj(...);
extern "C" s32 *__aeabi_vec_ctor_nocookie_nodtor(...);
extern "C" s32 sub_00126174(s32 a, s32 b, s32 c);





extern s32 sub_main_001C16A4;
extern s32 sub_main_00374E7C;

extern "C" void sub_main_00490984(u8 *arg0, u8 *arg1) {
    s32 *temp_r0;
    s32 *temp_r0_2;
    s32 *temp_r0_3;
    s32 *var_r0_3;
    s32 *var_r0_4;
    s32 var_r0;
    s32 var_r0_2;
    s32 var_r0_5;
    s32 var_r1;
    u8 temp_r5;
    u8 temp_r5_2;
    if (M2C_FIELD(arg1, s32 *, 0) == 0) {
        sub_00126174(0, 0, 0);
    }
    if (M2C_FIELD(arg1, s32 *, 0x10) == 0) {
        sub_00126174(0, 0, 0);
    }
    if (M2C_FIELD(arg1, s32 *, 0xC) == 0) {
        sub_00126174(0, 0, 0);
    }
    if (M2C_FIELD(arg1, s32 *, 0x14) == 0) {
        sub_00126174(0, 0, 0);
    }
    M2C_FIELD(arg0, s8 *, 0xFA) = 1;
    M2C_FIELD(arg0, s32 *, 0x30) = 0;
    M2C_FIELD(arg0, s32 *, 0xFC) = (s32) M2C_FIELD(arg1, s32 *, 0);
    M2C_FIELD(arg0, s32 *, 0x28) = (s32) M2C_FIELD(arg1, s32 *, 0x10);
    M2C_FIELD(arg0, s32 *, 0x100) = (s32) M2C_FIELD(arg1, s32 *, 0xC);
    M2C_FIELD(arg0, s32 *, 0x104) = (s32) M2C_FIELD(arg1, s32 *, 0x14);
    M2C_FIELD(arg0, s32 *, 0x108) = (s32) M2C_FIELD(arg1, s32 *, 0x18);
    M2C_FIELD(arg0, s32 *, 0x34) = (s32) M2C_FIELD(arg1, s32 *, 4);
    M2C_FIELD(arg0, s32 *, 0x38) = (s32) M2C_FIELD(arg1, s32 *, 8);
    M2C_FIELD(arg0, u8 *, 0xF8) = (u8) M2C_FIELD(arg1, u8 *, 0x20);
    M2C_FIELD(arg0, u8 *, 0xF9) = (u8) M2C_FIELD(arg1, u8 *, 0x21);
    M2C_FIELD(arg0, s32 *, 0x114) = (s32) M2C_FIELD(arg1, s32 *, 0x24);
    M2C_FIELD(arg0, s32 *, 0x118) = (s32) M2C_FIELD(arg1, s32 *, 0x28);
    if (M2C_FIELD(arg0, u8 *, 0x99) != 0) {
        sub_00126174(0, 0, 0);
    }
    if (M2C_FIELD(arg0, s32 *, 0x78) != 0) {
        sub_00126174(0, 0, 0);
    }
    if (M2C_FIELD(arg0, s32 *, 0x7C) != 0) {
        sub_00126174(0, 0, 0);
    }
    var_r0 = _Z12sub_001235A8jPv(0xC, M2C_FIELD(arg0, s32 *, 4));
    if (var_r0 != 0) {
        var_r0 = _ZN24Unk_main_vtable_005DE60CC1Ej(var_r0, M2C_FIELD(arg0, s32 *, 4));
    }
    M2C_FIELD(arg0, s32 *, 0x78) = var_r0;
    var_r0_2 = _Z12sub_001235A8jPv(0xC, M2C_FIELD(arg0, s32 *, 8));
    if (var_r0_2 != 0) {
        var_r0_2 = _ZN24Unk_main_vtable_005DE60CC1Ej(var_r0_2, M2C_FIELD(arg0, s32 *, 8));
    }
    M2C_FIELD(arg0, s32 *, 0x7C) = var_r0_2;
    temp_r5 = M2C_FIELD(arg0, u8 *, 0x3C);
    var_r0_3 = _Znaj((temp_r5 << 6) + 8, M2C_FIELD(arg0, s32 *, 4));
    if (var_r0_3 != 0) {
        temp_r0 = (s32 *)((u8 *)(var_r0_3) + 8);
        M2C_FIELD(((s32 *)((u8 *)(temp_r0) - 8)), s32 *, 0) = 0x40;
        M2C_FIELD(((s32 *)((u8 *)(temp_r0) - 8)), s32 *, 4) = (s32) temp_r5;
        var_r0_3 = __aeabi_vec_ctor_nocookie_nodtor(temp_r0, &sub_main_001C16A4, 0x40, temp_r5);
    }
    M2C_FIELD(arg0, s32 **, 0x80) = var_r0_3;
    temp_r5_2 = M2C_FIELD(arg0, u8 *, 0x3C);
    var_r0_4 = _Znaj((temp_r5_2 * 0x4C) + 8, M2C_FIELD(arg0, s32 *, 4));
    if (var_r0_4 != 0) {
        temp_r0_2 = (s32 *)((u8 *)(var_r0_4) + 8);
        M2C_FIELD(((s32 *)((u8 *)(temp_r0_2) - 8)), s32 *, 0) = 0x4C;
        M2C_FIELD(((s32 *)((u8 *)(temp_r0_2) - 8)), s32 *, 4) = (s32) temp_r5_2;
        var_r0_4 = __aeabi_vec_ctor_nocookie_nodtor(temp_r0_2, &sub_main_00374E7C, 0x4C, temp_r5_2);
    }
    M2C_FIELD(arg0, s32 **, 0x84) = var_r0_4;
    temp_r0_3 = _Znaj(M2C_FIELD(arg0, u8 *, 0x3C) * 4, M2C_FIELD(arg0, s32 *, 4));
    s32 * *count = &M2C_FIELD(arg0, s32 **, 0x94);
    (*count) = temp_r0_3;
    if (M2C_FIELD(arg0, u8 *, 0x3C) != 0) {
        var_r0_5 = M2C_FIELD(arg0, u8 *, 0x3C) & 1;
        var_r1 = 0;
        if (var_r0_5 == 1) {
            *temp_r0_3 = 0;
        }
        if (var_r0_5 == 1) {
            var_r1 = 1;
        }
        if ((s32) M2C_FIELD(arg0, u8 *, 0x3C) > var_r0_5) {
            do {
                var_r0_5 += 2;
                M2C_FIELD(arg0, s32 **, 0x94)[var_r1] = 0;
                var_r1++;
                M2C_FIELD(arg0, s32 **, 0x94)[var_r1] = 0;
                var_r1++;
            } while ((s32) M2C_FIELD(arg0, u8 *, 0x3C) > var_r0_5);
        }
    }
    M2C_FIELD(arg0, f32 *, 0xCC) = 0.0f;
    M2C_FIELD(arg0, f32 *, 0xD0) = 0.0f;
    M2C_FIELD(arg0, s32 *, 0x9C) = 0;
    M2C_FIELD(arg0, s8 *, 0x98) = 0;
    M2C_FIELD(arg0, s32 *, 0xD4) = (s32) M2C_FIELD(arg0, s32 *, 0x4C);
}
