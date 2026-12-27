//@flags: fpregNoai
//! 0x003EBBE8 sub_main_003EBBE8
#include "types.h"
#include "InlineCopy.h"
#include "HeapNew.h"
#include "Unk_main_vtable_005DF2EC.h"
#include "nw_ut_Flag_g6t897.h"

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


extern "C" u8 *sub_main_004E3790(s32, s32 *, int);

static __forceinline void Release(u8 *p) {
    u32 f = M2C_FIELD(p, u32 *, 8);
    if (!nw::ut::CheckFlag<u32>(f, 0x80000U)) {
        M2C_FIELD(p, u32 *, 8) = (f | 8) & ~0x01000000;
    }
}
extern "C" void sub_main_003F5B1C(s32 arg0) {
    u8 *temp_r0_2_s6B0;
    u8 *temp_r4_s2F8;
    s32 arg0_c = arg0;
    s32 sp0;
    s32 temp_r1;
    u8 *temp_r0;
    u8 *temp_r0_2;
    u8 *temp_r4;
    sp0 = 0;
    while ((temp_r0 = sub_main_004E3790(arg0_c, &sp0, 0)) != 0) {
        Release(temp_r0);
    }
    temp_r0_2 = (u8 *) (arg0_c + 0x3000);
    temp_r4 = (u8 *) (arg0_c + 0x3800);
    temp_r0_2_s6B0 = temp_r0_2 + 0x6B0;
    M2C_FIELD(temp_r0_2_s6B0, s32 *, 0x0) = (s32) (M2C_FIELD(temp_r0_2_s6B0, s32 *, 0x0) | 2);
    temp_r4_s2F8 = temp_r4 + 0x2F8;
    M2C_FIELD(temp_r4_s2F8, s32 *, 0x0) = (s32) (M2C_FIELD(temp_r4_s2F8, s32 *, 0x0) + 1);
}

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
#define MULT_HI(a, b) (0)
#define MULTU_HI(a, b) (0)
#define DMULT_HI(a, b) (0)
#define DMULTU_HI(a, b) (0)
#define CLZ(x) (0)
#define REVERSE_BITS(x) (0)
#define ROTATE_RIGHT(x, shift) (0)
#define ARM_RRX(x, carry) (0)
#define BSWAP32(x) (0)
#define BSWAP16(x) (0)
#define BSWAP16X2(x) (0)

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


extern "C" u8 *_ZN24Unk_main_vtable_005D47C0C1EPv(...);
extern "C" s32 sub_main_00108D40(s32, u8 *);
extern "C" s32 sub_main_001235A8(...);
extern "C" s32 sub_main_0012BB54(s32);
extern "C" s32 sub_main_0019BF60(s32);
extern "C" s32 sub_main_0019C348(u8 *, s32);
extern "C" void sub_main_003F63EC(s32 a0);








extern s32 data_005DF2EC;

extern s32 data_005DF0FC;
static __forceinline void Part1(u8 temp_r7_1, u8 *obj1) { if ( temp_r7_1 != 0 ) { M2C_FIELD ( obj1 , u8 * , 0x43 ) = temp_r7_1 ; u8 * temp_r6_in = obj1 ; M2C_FIELD ( temp_r6_in , s8 * , 0x41 ) = 1 ; M2C_FIELD ( temp_r6_in , s8 * , 0x44 ) = 0 ; } }
static __forceinline void Piece1(u8 *temp_r0_2) { { s8 * at_15 = & M2C_FIELD ( temp_r0_2 , s8 * , 0xEF ) ; u8 * temp_r0_2_108 = temp_r0_2 + 0x108 ; * at_15 = ( s8 ) M2C_FIELD ( temp_r0_2_108 , u16 * , 0x20 ) ; } }
extern "C" s32 sub_main_003EBBE8(u8 *arg0, u8 *arg1) {
    s32 temp_r0;
    s32 temp_r0_3;
    s32 temp_r6_2;
    s32 var_r0;
    u8 temp_r7;
    u8 var_r0_2;
    u8 *temp_r0_2;
    u8 *temp_r0_4;
    u8 *temp_r2;
    u8 *temp_r2_2;
    u8 *temp_r2_3;
    u8 *temp_r2_4;
    u8 *temp_r6;
    u8 *var_r5;
    temp_r0 = M2C_FIELD(arg0, s32 *, 0x18);
    switch (temp_r0) {
    case 0:
        {
            if (M2C_FIELD(arg0, u8 *, 0x1C) != 0) {
                var_r0_2 = M2C_FIELD(M2C_FIELD(M2C_FIELD(arg1, u8 **, 0x1C), u8 **, 0x2C), u8 *, 0xA);
                if (var_r0_2 != 0) {
                    var_r0_2 = 1;
                }
                M2C_FIELD(arg0, u8 *, 0x1D) = var_r0_2;
            }
            temp_r6 = arg0 + 0x20;
            temp_r7 = M2C_FIELD(M2C_FIELD(arg1, u8 **, 0x1C), u8 *, 0x30);
            if (temp_r7 != 0) {
                Part1(temp_r7, temp_r6);
            }
            s32 afret0 = sub_main_0019BF60(M2C_FIELD(arg1, s32 *, 0x48));
            sub_main_003F5B1C(afret0);
            M2C_FIELD(M2C_FIELD(arg0, u8 **, 0), s32 (**)(u8 *, u8 *), 0x18)(arg0, arg1);
            {
                s32 *at_4 = &M2C_FIELD(arg0, s32 *, 0x18);
                s32 h0 = (s32) (M2C_FIELD(arg0, s32 *, 0x18) + 1);
                *at_4 = h0;
            }
            var_r0 = 0x21;
            /* Duplicate return node #15. Try simplifying control flow for better match */
            return var_r0;
        }
        break;
    case 1:
        {
            temp_r6_2 = M2C_FIELD(arg1, s32 *, 0x18);
            {
                Unk_main_vtable_005DF2EC* made = new ((Unk_main_Heap*)(sub_main_0012BB54(temp_r6_2))) Unk_main_vtable_005DF2EC((void*)(sub_main_0012BB54(temp_r6_2)));
                if (made) {
                    var_r5 = (__typeof__(var_r5))(void*)made;
                } else {
                    var_r5 = 0;
                }
            }
            temp_r0_4 = (__typeof__(temp_r0_4))var_r5;
            sub_main_00108D40(temp_r6_2, var_r5);
            {
                u8 **at_8 = &M2C_FIELD(var_r5, u8 **, 0x18);
                *at_8 = (u8 *) (arg0 + 0x20);
            }
            {
                u8 *at_9 = &M2C_FIELD(var_r5, u8 *, 0x24);
                *at_9 = (u8) M2C_FIELD(arg0, u8 *, 0x79);
            }
            M2C_FIELD(var_r5, s32 *, 0x1C) = 0;
            M2C_FIELD(arg0, s32 *, 0x18) = (s32) (M2C_FIELD(arg0, s32 *, 0x18) + 1);
            return 0x21;
        }
        break;
    case 2:
        {
            M2C_FIELD(M2C_FIELD(arg0, u8 **, 0), s32 (**)(u8 *), 0x1C)(arg0);
            {
                s32 *at_12 = &M2C_FIELD(arg0, s32 *, 0x18);
                *at_12 = (s32) (M2C_FIELD(arg0, s32 *, 0x18) + 1);
            }
            return 0x21;
        }
        break;
    case 3:
        {
            temp_r0_2 = M2C_FIELD(arg1, u8 **, 0x1C);
            if ((M2C_FIELD(arg0, u8 *, 0x1C) != 0) && (M2C_FIELD(arg0, u8 *, 0x1D) == 1)) {
                if (M2C_FIELD(M2C_FIELD(temp_r0_2, u8 **, 0x2C), u8 *, 0xA) == 0) {
                    temp_r2 = temp_r0_2 + 0x78;
                    temp_r2_2 = temp_r0_2 + 0xE8;
                    temp_r2_3 = temp_r0_2 + 0x98;
                    temp_r2_4 = temp_r0_2 + 0x108;
                    CopyBlockTo<u32, 14>(&M2C_FIELD(temp_r0_2, u32 *, 0xE8), &M2C_FIELD(temp_r0_2, u32 *, 0x78));
                    {
                    }
                }
            }
            if (M2C_FIELD(arg0, u8 *, 0x7A) != 0) {
                sub_main_0019C348(arg1, 0);
            }
            sub_main_003F63EC(sub_main_0019BF60(M2C_FIELD(arg1, s32 *, 0x48)));
            return 1;
        }
        break;
    default:
        {
            var_r0 = 0;
            return var_r0;
        }
        break;
    }
}
