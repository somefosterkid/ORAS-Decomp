//@flags: fpregNoai
//! 0x003E7BA8 sub_main_003E7BA8
#include "types.h"

// kept for its caller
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


extern "C" s32 sub_00126174(int, int, int);
extern "C" s32 **sub_main_001235A8(u32 size, void* heap);


extern u8 data_005DF1A4[];

extern "C" void sub_main_0056B1D0(u8 *arg0) {
    s32 **temp_r0;
    s32 **temp_r0_2;

    if (M2C_FIELD(arg0, s32 ***, 0x244) != 0) {
        sub_00126174(0, 0, 0);
        temp_r0 = M2C_FIELD(arg0, s32 ***, 0x244);
        if (temp_r0 != 0) {
            M2C_FIELD(*temp_r0, s32 (**)(...), 4)(temp_r0);
        }
    }
    temp_r0_2 = sub_main_001235A8(8, M2C_FIELD(arg0, void **, 0x260));
    if (temp_r0_2 != 0) {
        M2C_FIELD(temp_r0_2, s32 **, 0) = ((s32 *)((s32)data_005DF1A4));
        { u8 **at_1 = &M2C_FIELD(temp_r0_2, u8 **, 4); *at_1 = arg0; }
    }
    M2C_FIELD(arg0, s32 ***, 0x244) = temp_r0_2;
}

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


extern "C" s32 sub_main_00346BB8(...);
extern "C" s32 sub_main_003629B4(...);


extern "C" void sub_main_003E73B0(u8 *arg0) {
    

    sub_main_003629B4(M2C_FIELD(arg0, s32 *, 0x274), 0, 0x4C, 0x16, M2C_FIELD(arg0, s32 *, 0x24), 2, 0, 2, 1);
    u8* a_97 = arg0;
    s32 temp_r0 = sub_main_00346BB8(arg0 + 0x28, M2C_FIELD(arg0, s32 *, 0x18) + M2C_FIELD(a_97, s32 *, 0x1C));
    sub_main_003629B4(M2C_FIELD(arg0, s32 *, 0x274), 0, 0x50, M2C_FIELD((arg0 + 0x274), s32 *, 0x34), M2C_FIELD(arg0, s32 *, 0x24) * temp_r0, 7, 0, 1, 1);
}

struct Unk_FSPart;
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


extern "C" s32 sub_00126174(s32 a, s32 b, s32 c);
extern "C" s32 **sub_main_001235A8(u32 size, void* heap);
extern "C" u8 *sub_main_0014E380(void);
extern "C" s32 sub_main_0030093C(...);
extern "C" u32 sub_main_003469D4(...);
extern "C" s32 sub_main_00346BB8(...);
extern "C" s32 sub_main_00361410(s32, int, int, int, int);
extern "C" s32 sub_main_00361A10(void* a, u32 b, u32 c, u32 d);
extern "C" s32 sub_main_00362BD0(s32, int, int, int, u8 *);
extern "C" s32 sub_main_003E5D44(u8 *);
extern "C" s32 sub_main_003E6C04(u8 *, int);
extern "C" s32 sub_main_003E6CF4(u8 *, int);
extern "C" s32 sub_main_0044FC88(int, int, int, int);
extern "C" s32 sub_main_004C863C(s32, int, int);
extern "C" s32 sub_main_004C86EC(s32, int, int);
extern "C" s32 sub_main_004E81CC(...);
extern "C" s32 sub_main_004EA314(Unk_FSPart* p, u16 a, void* heap);



















extern s32 data_005DF188;

extern "C" void sub_main_003E7BA8(u8 *arg0) {
    s32 temp_r0_3;
    s32 temp_r0_4;
    s32 temp_r6;
    s32 temp_sl;
    s32 temp_sl_2;
    s32 var_r0;
    s32 var_r6;
    s32 var_r6_2;
    s32 var_r7;
    u16 temp_r8;
    u16 temp_r8_2;
    u16 temp_r8_3;
    u16 temp_r8_4;
    u8 *temp_r4;
    u8 *temp_r4_2;
    u8 *temp_r4_3;
    u8 *temp_r4_4;
    if (!(M2C_FIELD(arg0, u8 *, 8) != 0)) {
        temp_r4 = M2C_FIELD(arg0, u8 **, 4);
        if (M2C_FIELD(temp_r4, u8 *, 0x23C) != 0) {
            return;
        }
        M2C_FIELD(arg0, u8 *, 8) = 1U;
        sub_main_00361A10(M2C_FIELD(temp_r4, void **, 0x274), 0, 0x65, 1);
        sub_main_00361A10(M2C_FIELD(temp_r4, void **, 0x274), 0, 0x4A, 1);
        sub_main_00361A10(M2C_FIELD(temp_r4, void **, 0x274), 0, 0x4C, 1);
        sub_main_00361A10(M2C_FIELD(temp_r4, void **, 0x274), 0, 0x4E, 1);
        sub_main_00361A10(M2C_FIELD(temp_r4, void **, 0x274), 0, 0x50, 1);
        sub_main_00361A10(M2C_FIELD(temp_r4, void **, 0x274), 0, 0x69, 1);
        sub_main_00361A10(M2C_FIELD(temp_r4, void **, 0x274), 0, 0x6B, 1);
        sub_main_00361410(M2C_FIELD(temp_r4, s32 *, 0x274), 0, 7, 1, 1);
        sub_main_00362BD0(M2C_FIELD(temp_r4, s32 *, 0x274), 0, 0x4A, 0x15, temp_r4 + 0x25C);
        M2C_FIELD(temp_r4, s32 *, 0x24) = 1;
        sub_main_003E73B0(temp_r4);
        if (M2C_FIELD(arg0, u8 *, 8) == 0) {
            return;
        }
    }
    if (sub_main_004C86EC(M2C_FIELD(M2C_FIELD(arg0, u8 **, 4), s32 *, 0x278), 0x20, 0) != 0) {
        sub_main_0044FC88(0x6003C, 0, -1, 0);
        sub_main_0056B1D0(M2C_FIELD(arg0, u8 **, 4));
block_5:
        return;
    }
    if (M2C_FIELD(arg0, u8 *, 8) == 0) {
        return;
    }
    if (sub_main_004C86EC(M2C_FIELD(M2C_FIELD(arg0, u8 **, 4), s32 *, 0x278), 0x10, 0) != 0) {
        s32 **temp_r0_2;
        sub_main_0044FC88(0x6003B, 0, -1, 0);
        temp_r4_2 = M2C_FIELD(arg0, u8 **, 4);
        if (!(M2C_FIELD(temp_r4_2, s32 ***, 0x244) == 0)) {
            s32 **temp_r0;
            sub_00126174(0, 0, 0);
            temp_r0 = M2C_FIELD(temp_r4_2, s32 ***, 0x244);
            if (temp_r0 == 0) {
                goto block_11;
            }
            M2C_FIELD(*temp_r0, s32 (**)(s32 **), 4)(temp_r0);
        }
block_11:
        temp_r0_2 = sub_main_001235A8(0x10, M2C_FIELD(temp_r4_2, void **, 0x260));
        if (!(temp_r0_2 == 0)) {
            M2C_FIELD(temp_r0_2, s32 **, 0) = &data_005DF188;
            M2C_FIELD(temp_r0_2, u8 **, 4) = temp_r4_2;
            {
                s8 *at_4 = &M2C_FIELD(temp_r0_2, s8 *, 8);
                *at_4 = 0;
            }
            M2C_FIELD(temp_r0_2, s8 *, 9) = 0;
        }
        M2C_FIELD(temp_r4_2, s32 ***, 0x244) = temp_r0_2;
        return;
    }
    if (M2C_FIELD(arg0, u8 *, 8) == 0) {
        return;
    }
    if (!(sub_main_004C863C(M2C_FIELD(M2C_FIELD(arg0, u8 **, 4), s32 *, 0x278), 4, 0) == 0)) {
        sub_main_0044FC88(0x6003D, 0, -1, 0);
        sub_main_003E6CF4(M2C_FIELD(arg0, u8 **, 4), 1);
        sub_main_003E73B0(M2C_FIELD(arg0, u8 **, 4));
        return;
    }
    if (M2C_FIELD(arg0, u8 *, 8) == 0) {
        return;
    }
    if (!(sub_main_004C863C(M2C_FIELD(M2C_FIELD(arg0, u8 **, 4), s32 *, 0x278), 8, 0) == 0)) {
        sub_main_0044FC88(0x6003D, 0, -1, 0);
        sub_main_003E6C04(M2C_FIELD(arg0, u8 **, 4), 1);
        sub_main_003E73B0(M2C_FIELD(arg0, u8 **, 4));
        return;
    }
    if (M2C_FIELD(arg0, u8 *, 8) == 0) {
        return;
    }
    if (sub_main_004C863C(M2C_FIELD(M2C_FIELD(arg0, u8 **, 4), s32 *, 0x278), 2, 0) == 0) {
        goto block_35;
    }
    var_r7 = 0;
    temp_sl = M2C_FIELD(M2C_FIELD(arg0, u8 **, 4), s32 *, 0x24);
loop_23:
    temp_r4_3 = M2C_FIELD(arg0, u8 **, 4);
    temp_r6 = sub_main_00346BB8(temp_r4_3 + 0x28, M2C_FIELD(temp_r4_3, s32 *, 0x1C) + M2C_FIELD(temp_r4_3, s32 *, 0x18));
    var_r6 = sub_main_0030093C(sub_main_003E5D44(temp_r4_3), temp_r6);
    if (M2C_FIELD(temp_r4_3, u8 *, 0x2A4) == 4) {
        goto block_34;
    }
    temp_r8 = sub_main_003469D4(temp_r4_3 + 0x28, M2C_FIELD(temp_r4_3, s32 *, 0x1C) + M2C_FIELD(temp_r4_3, s32 *, 0x18));
    s32 *ptr0 = M2C_FIELD(sub_main_0014E380(), s32 **, 0x1C);
    var_r0 = 0x3E7 - sub_main_004EA314((Unk_FSPart *)(*ptr0 + 0x2D4), temp_r8, 0);
block_25:
    if (!(var_r6 <= var_r0)) {
        var_r6 = var_r0;
    }
    temp_r0_3 = M2C_FIELD(temp_r4_3, s32 *, 0x24);
    if (!(var_r6 <= 0x63)) {
        var_r6 = 0x63;
    }
    var_r7 += 1;
    if (!(temp_r0_3 >= var_r6)) {
        M2C_FIELD(temp_r4_3, s32 *, 0x24) = (s32) (temp_r0_3 + 1);
    }
    if (var_r7 < 0xA) {
        goto loop_23;
    }
    if (M2C_FIELD(M2C_FIELD(arg0, u8 **, 4), s32 *, 0x24) == temp_sl) {
        goto block_44;
    }
block_33:
    sub_main_0044FC88(0x6003D, 0, -1, 0);
    goto block_44;
block_34:
    temp_r8_2 = sub_main_003469D4(temp_r4_3 + 0x28, M2C_FIELD(temp_r4_3, s32 *, 0x1C) + M2C_FIELD(temp_r4_3, s32 *, 0x18));
    var_r0 = 0x19 - sub_main_004E81CC(*M2C_FIELD(sub_main_0014E380(), s32 **, 0x1C) + 0x20400, temp_r8_2);
    goto block_25;
block_35:
    if (M2C_FIELD(arg0, u8 *, 8) == 0) {
        return;
    }
    if (sub_main_004C863C(M2C_FIELD(M2C_FIELD(arg0, u8 **, 4), s32 *, 0x278), 1, 0) == 0) {
        return;
    }
    var_r6_2 = 0;
    temp_sl_2 = M2C_FIELD(M2C_FIELD(arg0, u8 **, 4), s32 *, 0x24);
loop_38:
    temp_r4_4 = M2C_FIELD(arg0, u8 **, 4);
    sub_main_00346BB8(temp_r4_4 + 0x28, M2C_FIELD(temp_r4_4, s32 *, 0x1C) + M2C_FIELD(temp_r4_4, s32 *, 0x18));
    sub_main_003E5D44(temp_r4_4);
    if (M2C_FIELD(temp_r4_4, u8 *, 0x2A4) == 4) {
        goto block_45;
    }
    temp_r8_3 = sub_main_003469D4(temp_r4_4 + 0x28, M2C_FIELD(temp_r4_4, s32 *, 0x1C) + M2C_FIELD(temp_r4_4, s32 *, 0x18));
    sub_main_004EA314((Unk_FSPart *)(*M2C_FIELD(sub_main_0014E380(), s32 **, 0x1C) + 0x2D4), temp_r8_3, 0);
block_40:
    s32 *count = &M2C_FIELD(temp_r4_4, s32 *, 0x24);
    temp_r0_4 = (*count);
    var_r6_2 += 1;
    if (!(temp_r0_4 <= 1)) {
        M2C_FIELD(temp_r4_4, s32 *, 0x24) = (s32) (temp_r0_4 - 1);
    }
    if (var_r6_2 < 0xA) {
        goto loop_38;
    }
    if (M2C_FIELD(M2C_FIELD(arg0, u8 **, 4), s32 *, 0x24) != temp_sl_2) {
        goto block_33;
    }
block_44:
    sub_main_003E73B0(M2C_FIELD(arg0, u8 **, 4));
    return;
block_45:
    temp_r8_4 = sub_main_003469D4(temp_r4_4 + 0x28, M2C_FIELD(temp_r4_4, s32 *, 0x18) + M2C_FIELD(temp_r4_4, s32 *, 0x1C));
    sub_main_004E81CC(*M2C_FIELD(sub_main_0014E380(), s32 **, 0x1C) + 0x20400, temp_r8_4);
    goto block_40;
}
