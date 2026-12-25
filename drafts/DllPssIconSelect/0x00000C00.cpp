//! DllPssIconSelect:0x00000C00 sub_DllPssIconSelect_00000C00
#include "types.h"
#include <new>
struct Unk_main_Heap;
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

static inline u32 M2C_ror(u32 x, u32 s) { return (x >> (s & 31)) | (x << ((32 - s) & 31)); }
static inline u32 M2C_rev16(u32 x) { return ((x >> 8) & 0x00FF00FFU) | ((x << 8) & 0xFF00FF00U); }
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


extern "C" s32 sub_DllPssIconSelect_00000190(u8 *, int);
extern "C" s32 sub_DllPssIconSelect_000001D0(u32 size, Unk_main_Heap* heap);
extern "C" s32 sub_DllPssIconSelect_00000238(s32);
extern "C" s32 sub_DllPssIconSelect_00000240(void);
extern "C" s32 sub_DllPssIconSelect_00000248(s32, s32, int);
extern "C" s32 sub_DllPssIconSelect_00000250(s32, int);
extern "C" s32 sub_DllPssIconSelect_00000268(s32);
extern "C" s32 sub_DllPssIconSelect_00000270(s32, int);
extern "C" s32 sub_DllPssIconSelect_00000278(int);
extern "C" s32 sub_DllPssIconSelect_000002B0(s32, int);
extern "C" void *sub_DllPssIconSelect_000002C0(s32, s32, int);
extern "C" s32 sub_DllPssIconSelect_000002C8(void *, int);
extern "C" s32 sub_DllPssIconSelect_000002D0(void *, int);
extern "C" s32 sub_DllPssIconSelect_000002D8(void *);
extern "C" s32 sub_DllPssIconSelect_000002E0(void *);
extern "C" void *sub_DllPssIconSelect_000002E8(void *self);  // D1 (d0fix)
extern "C" s32 sub_DllPssIconSelect_000002F8(s32);
extern "C" s32 sub_DllPssIconSelect_00000300(...);
extern "C" s32 sub_DllPssIconSelect_00000308(s32);
extern "C" s32 sub_DllPssIconSelect_00000310(s32, int);
extern "C" s32 sub_DllPssIconSelect_000009B8(u8 *);
extern "C" s32 sub_DllPssIconSelect_000014BC(u8 *);
extern "C" s32 sub_DllPssIconSelect_00001768(u8 *, int);
extern "C" s32 sub_DllPssIconSelect_000018B8(void);

























static __forceinline void Call1(const s32 &a0, const s32 &a1) { sub_DllPssIconSelect_000002B0(a0, a1); }
static __forceinline void Step1(s32 temp_sl, u8 *const &arg0_in, s32 *at1) {
    sub_DllPssIconSelect_00000300(*at1, *M2C_FIELD(M2C_FIELD(arg0_in, u8 **, 0x458), s32 **, 0x1C) + 0x12000 + 0x9A0);
                sub_DllPssIconSelect_00000310(temp_sl, 1);
                Call1(M2C_FIELD((arg0_in + 0x400), s32 *, 0x64), 0);
                if (M2C_FIELD(M2C_FIELD(arg0_in, u8 **, 0x460), u8 *, 0x78) != 0) {
                    sub_DllPssIconSelect_000018B8();
                }
}
static __forceinline void Piece1(s32 * at1, s32 * v1_1) { sub_DllPssIconSelect_00000300(*at1, * v1_1 + 0x12000 + 0x9A0); }
extern "C" void sub_DllPssIconSelect_00000C00(u8 *arg0) {
    s32 temp_r0;
    s32 temp_r0_2;
    s32 temp_r0_3;
    s32 temp_r7;
    s32 temp_sl;
    s32 temp_sl_c;
    s32 var_r5;
    void *var_r6;
    temp_r7 = sub_DllPssIconSelect_00000238(M2C_FIELD(M2C_FIELD(arg0, u8 **, 0x458), s32 *, 0x24));
    temp_r0 = sub_DllPssIconSelect_00000240();
    s32 temp_r7_in = temp_r7;
    if (temp_r7_in != 0) {
        sub_DllPssIconSelect_00000248(temp_r0, M2C_FIELD(arg0, s32 *, 0x46C), 0x10);
    } else {
        sub_DllPssIconSelect_00000250(M2C_FIELD(M2C_FIELD(arg0, u8 **, 0x458), s32 *, 0x24), 4);
    }
    temp_r0_2 = sub_DllPssIconSelect_000001D0(0x45C, M2C_FIELD(arg0, Unk_main_Heap **, 0x470));
    if (temp_r0_2 == 0) {
        var_r6 = 0;
    } else {
        {
            void * rc = sub_DllPssIconSelect_000002C0(temp_r0_2, M2C_FIELD(arg0, s32 *, 0x46C), 4);
            var_r6 = rc;
        }
    }
    sub_DllPssIconSelect_000002C8(var_r6, 1);
    sub_DllPssIconSelect_000002D0(var_r6, 1);
    sub_DllPssIconSelect_000002D8(var_r6);
    sub_DllPssIconSelect_00000278(1);
    temp_r0_3 = sub_DllPssIconSelect_000002E0(var_r6);
    var_r5 = 0;
    temp_sl = *M2C_FIELD(M2C_FIELD(arg0, u8 **, 0x458), s32 **, 0x1C) + 0x12000 + 0x9A0;
    temp_sl_c = temp_sl;
    {
        u8 * arg0_in = arg0;
        u8 * arg0_in_self = arg0_in;
        s32 *at1 = &M2C_FIELD(arg0_in_self, s32 *, 0x464);
        if (temp_r0_3 == 0x14) {
            sub_DllPssIconSelect_000002F8(temp_sl_c);
            var_r5 = 1;
            Piece1(at1, M2C_FIELD(M2C_FIELD(arg0_in_self, u8 **, 0x458), s32 **, 0x1C));
        } else {
            if (temp_r0_3 == 0x15) {
                s32 * at1_in = at1;
                sub_DllPssIconSelect_00000308(temp_sl_c);
                Step1(temp_sl_c, arg0_in, at1_in);
                sub_DllPssIconSelect_000014BC(M2C_FIELD(arg0_in_self, u8 **, 0x460));
                M2C_FIELD(arg0_in_self, s8 *, 0x486) = 1;
                sub_DllPssIconSelect_00001768(arg0_in_self, 0xC);
                M2C_FIELD(arg0_in_self, s8 *, 0x484) = 5;
                sub_DllPssIconSelect_00000190(M2C_FIELD(arg0_in_self, u8 **, 0x460), 0);
            } else {
                sub_DllPssIconSelect_00000190(M2C_FIELD(arg0_in_self, u8 **, 0x460), 1);
                M2C_FIELD(arg0_in_self, s8 *, 0x484) = 1;
            }
        }
    }
    if (var_r6 != 0) {
        operator delete(sub_DllPssIconSelect_000002E8(var_r6));
    }
    if (temp_r7_in != 0) {
        sub_DllPssIconSelect_00000268(temp_r0);
    } else {
        sub_DllPssIconSelect_00000270(M2C_FIELD(M2C_FIELD(arg0, u8 **, 0x458), s32 *, 0x24), 4);
    }
    if (var_r5 != 0) {
        s8 kept = 1;
        M2C_FIELD(arg0, s8 *, 0x484) = kept;
        sub_DllPssIconSelect_000009B8(arg0);
    }
}
