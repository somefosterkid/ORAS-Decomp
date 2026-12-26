//! DllField:0x000E3C4C sub_DllField_000E3C4C
#include "types.h"
#include "Unk_Rec16_DllField_00068484.h"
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


extern "C" s32 _ZnajP17Unk_DllField_Heap(...);
extern "C" u8 **sub_DllField_000001F8(...);
extern "C" u8 **sub_DllField_00000930(u8 **);
extern "C" s32 sub_DllField_00000938(s32 *);
extern "C" u8 **sub_DllField_00000940(u8 **);
extern "C" s32 sub_DllField_00000948(s32 *);
extern "C" u8 **sub_DllField_00000950(u8 **);
extern "C" s32 sub_DllField_00000958(s32 *);
extern "C" u8 **sub_DllField_00000960(u8 **);
extern "C" s32 sub_DllField_00000968(void* p, void* obj, u32 a);
extern "C" s32 sub_DllField_00000970(void* p, void* obj, u32 a);
extern "C" s32 sub_DllField_00000D98(u8 *, u8 *);
extern "C" s32 sub_DllField_000017A0(u8 **, u8 *);
extern "C" s32 sub_DllField_00001F18(u8 *, int);
extern "C" s32 *sub_DllField_00068450(...);
extern "C" s32 sub_DllField_00068484(u8 *, s32 *);
















static __forceinline void Part1(u8 *obj1, u8 *obj2, u8 *arg3_1) { M2C_FIELD ( obj1 , u8 * * * , 8 ) = 0 ; M2C_FIELD ( obj2 , u8 * * , 0 ) = arg3_1 ; M2C_FIELD ( obj2 , s32 * , 4 ) = 0 ; }
extern "C" void sub_DllField_000E3C4C(u8 **arg0, u8 *arg1, u8 *arg2, u8 *arg3, s32 arg4) {
    s32 *sp4;
    void *sp8;
    Unk_Rec16_DllField_00068484 rec_10;
    s32 *temp_r0;
    s32 *temp_r5;
    s8 temp_fp;
    u32 var_r5;
    u32 var_r5_2;
    u8 **temp_r0_2;
    u8 **temp_r0_3;
    u8 **temp_r0_4;
    u8 **temp_r0_5;
    u8 **temp_r0_6;
    u8 **var_r0;
    u8 **var_r0_2;
    u8 *temp_r8;
    { u8 * rc = M2C_FIELD(&arg4, u8 **, 0); temp_r8 = rc; }
    temp_fp = M2C_FIELD(&arg4, s32 *, 4);
    Part1(arg2, arg2, arg3);
    M2C_FIELD(arg1, s8 *, 0x24) = 0;
    M2C_FIELD(arg1, s8 *, 0x25) = 0;
    M2C_FIELD(arg1, u8 **, 0x1C) = temp_r8;
    M2C_FIELD((arg1 + 0x1C), s32 *, 4) = temp_fp;
    int kHeld4 = 4;
    if ((M2C_FIELD(arg3, u8 *, 0x887) == 0) || (sub_DllField_00001F18(arg3, 0x800000) == 0)) {
        sp8 = M2C_FIELD(M2C_FIELD(arg2, u8 **, 0x14), void **, 0x34);
        M2C_FIELD(arg1, s32 *, 4) = _ZnajP17Unk_DllField_Heap(M2C_FIELD(*arg0, u32 (**)(u8 **), 0x28)(arg0) * 4, M2C_FIELD(temp_r8, s32 *, 4));
        for (var_r5 = 0; M2C_FIELD(*arg0, u32 (**)(u8 **), 0x28)(arg0) > var_r5; var_r5 += 1) {
            temp_r0 = sub_DllField_00068450(M2C_FIELD(arg2, s32 *, 0x1C), M2C_FIELD(*arg0, s32 (**)(u8 **, u32), 0x30)(arg0, var_r5));
            sp4 = temp_r0;
            if (sub_DllField_00000938(temp_r0) != 0) {
                var_r0 = sub_DllField_000001F8(0x10, M2C_FIELD(temp_r8, s32 *, 4));
                if (var_r0 != 0) {
                    { u8 ** rc = sub_DllField_00000940(var_r0); var_r0 = rc; }
                }
                goto block_14;
            }
            if (sub_DllField_00000948(sp4) != 0) {
                var_r0 = sub_DllField_000001F8(0x1C, M2C_FIELD(temp_r8, s32 *, 4));
                if (var_r0 != 0) {
                    var_r0 = sub_DllField_00000950(var_r0);
                }
                goto block_14;
            }
            if (sub_DllField_00000958(sp4) != 0) {
                var_r0 = sub_DllField_000001F8(0x10, M2C_FIELD(temp_r8, s32 *, 4));
                if (var_r0 != 0) {
                    var_r0 = sub_DllField_00000960(var_r0);
                }
block_14:
                M2C_FIELD((M2C_FIELD(arg1, s32 *, 4) + (var_r5 * 4)), u8 ***, 0) = var_r0;
            }
            temp_r0_2 = M2C_FIELD((M2C_FIELD(arg1, s32 *, 4) + (var_r5 * 4)), u8 ***, 0);
            if (temp_r0_2 != 0) {
                M2C_FIELD(*temp_r0_2, s32 (**)(u8 **, u8 *, s32, s32 *, s32), 0xC)(temp_r0_2, temp_r8, M2C_FIELD(&arg4, s32 *, 4), sp4, 0);
            }
        }
        M2C_FIELD(&rec_10, u32 *, 0x0) = 0U;
        u8 * temp_r8_in = temp_r8;
        rec_10.m_4 = 1;
        rec_10.m_8 = 4;
        rec_10.m_C = 0;
        sub_DllField_00068484(M2C_FIELD(arg2, u8 **, 0x14), (s32 *)&rec_10);
        M2C_FIELD(&rec_10, u32 *, 0x0) = M2C_FIELD(*arg0, u32 (**)(u8 **), 0x28)(arg0);
        rec_10.m_4 = 0;
        temp_r5 = sub_DllField_00068450(M2C_FIELD(arg2, s32 *, 0x1C), M2C_FIELD(*arg0, s32 (**)(u8 **), 0x2C)(arg0));
        var_r0_2 = sub_DllField_000001F8(0x17C, M2C_FIELD(temp_r8_in, s32 *, 4));
        if (var_r0_2 != 0) {
            var_r0_2 = sub_DllField_00000930(var_r0_2);
        }
        M2C_FIELD(arg1, u8 ***, 8) = var_r0_2;
        M2C_FIELD(*var_r0_2, s32 (**)(u8 **, u8 *, s32, s32 *, s32, s32 *), 0x104)(var_r0_2, temp_r8_in, temp_fp, temp_r5, 0, (s32 *)&rec_10);
        sub_DllField_00000968(sp8, M2C_FIELD(arg1, u8 ***, 8), 0);
        sub_DllField_00000970(sp8, M2C_FIELD(arg1, u8 ***, 8), 0);
        temp_r0_3 = M2C_FIELD(arg1, u8 ***, 8);
        M2C_FIELD(*temp_r0_3, s32 (**)(u8 **, s32), 0x40)(temp_r0_3, 1);
        M2C_FIELD(arg1, s16 *, 0xC) = 0;
        sub_DllField_00000D98(M2C_FIELD(arg1, u8 **, 0), arg1 + 0x10);
        sub_DllField_000017A0(M2C_FIELD(arg1, u8 ***, 8), arg1 + 0x10);
        for (var_r5_2 = 0; M2C_FIELD(*arg0, u32 (**)(u8 **), 0x28)(arg0) > var_r5_2; var_r5_2 += 1) {
            M2C_FIELD(*(M2C_FIELD(arg1, u8 ***, 8)), s32 (**)(u8 **, s32, s32, s32, u32, s32 *, void *), 0x108)((M2C_FIELD(arg1, u8 ***, 8)), temp_fp, M2C_FIELD((M2C_FIELD(arg1, s32 *, 4) + (var_r5_2 * 4)), s32 *, 0), 0, var_r5_2, (s32 *)-1, 0);
            temp_r0_5 = M2C_FIELD(arg1, u8 ***, 8);
            M2C_FIELD(*temp_r0_5, s32 (**)(u8 **, u32, f32), 0xD4)(temp_r0_5, var_r5_2, 1.0f);
            temp_r0_6 = M2C_FIELD(arg1, u8 ***, 8);
            M2C_FIELD(*temp_r0_6, s32 (**)(u8 **, u32, f32), 0xCC)(temp_r0_6, var_r5_2, 0.0f);
        }
        M2C_FIELD(*arg0, s32 (**)(u8 **, u8 *), 0x38)(arg0, arg1);
        M2C_FIELD(arg1, s8 *, 0x24) = 1;
    }
}
