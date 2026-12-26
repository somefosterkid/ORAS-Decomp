//@flags: fpreg
//! DllPssIconSelect:0x000009B8 sub_DllPssIconSelect_000009B8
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


#include "Unk_Rec16_0016BE00.h"
extern "C" s32 sub_DllPssIconSelect_00000190(u8 *, int);
extern "C" s32 sub_DllPssIconSelect_00000238(s32);
extern "C" s32 sub_DllPssIconSelect_00000240(void);
extern "C" s32 sub_DllPssIconSelect_00000248(s32, s32, int);
extern "C" s32 sub_DllPssIconSelect_00000250(s32, int);
extern "C" s32 sub_DllPssIconSelect_00000258(s32, s32, s32, s32 *);
extern "C" s32 sub_DllPssIconSelect_00000260(s32);
extern "C" s32 sub_DllPssIconSelect_00000268(s32);
extern "C" s32 sub_DllPssIconSelect_00000270(s32, int);
extern "C" s32 sub_DllPssIconSelect_00000278(int);
extern "C" s32 sub_DllPssIconSelect_00000280(s32);
extern "C" s32 sub_DllPssIconSelect_00000288(s32);
extern "C" s32 sub_DllPssIconSelect_00000290(s32);
extern "C" s32 sub_DllPssIconSelect_00000298(Unk_Rec16_0016BE00 *, s32);
extern "C" s32 sub_DllPssIconSelect_000002A0(s32, void *, int, Unk_Rec16_0016BE00 *, int);
extern "C" s32 sub_DllPssIconSelect_000002A8(...);
extern "C" s32 sub_DllPssIconSelect_000002B0(s32, int);
extern "C" s32 sub_DllPssIconSelect_000002B8(void* allocation);
extern "C" s32 sub_DllPssIconSelect_000014BC(u8 *);
extern "C" s32 sub_DllPssIconSelect_00001768(u8 *, int);
extern "C" s32 sub_DllPssIconSelect_000018B8(void);





















extern s32 data_DllPssIconSelect_00004000;

static __forceinline void Step1(u8 *arg0, s32 &sp18, s32 temp_r0, s32 temp_r5) {
    if (temp_r5 != 0) {
        sub_DllPssIconSelect_00000248(temp_r0, M2C_FIELD(arg0, s32 *, 0x46C), 0x10);
    } else {
        sub_DllPssIconSelect_00000250(M2C_FIELD(M2C_FIELD(arg0, u8 **, 0x458), s32 *, 0x24), 4);
    }
    sub_DllPssIconSelect_00000258(M2C_FIELD(arg0, s32 *, 0xC), M2C_FIELD(((u8 *) (arg0 + 0x400)), s32 *, 0x6C), M2C_FIELD((((u8 *) (arg0 + 0x400)) + 0x6C), s32 *, 4), &sp18);
}
extern "C" void sub_DllPssIconSelect_000009B8(u8 *arg0) {
    s32 sp18;
    void *sp1C;
    Unk_Rec16_0016BE00 sp20;
    Unk_Rec16_0016BE00 sp30;
    s32 temp_r0;
    s32 temp_r0_2;
    s32 temp_r5;
    s32 temp_r8;
    Unk_Rec16_0016BE00 sp18pair;
    sub_DllPssIconSelect_00000190(M2C_FIELD(arg0, u8 **, 0x460), 1);
    sp18pair = *(Unk_Rec16_0016BE00 *)((u8 *)&data_DllPssIconSelect_00004000 + 4);
    { void * rc = M2C_FIELD(&data_DllPssIconSelect_00004000, void **, 8); sp1C = rc; }
    temp_r5 = sub_DllPssIconSelect_00000238(M2C_FIELD(M2C_FIELD(arg0, u8 **, 0x458), s32 *, 0x24));
    temp_r0 = sub_DllPssIconSelect_00000240();
    Step1(arg0, sp18, temp_r0, temp_r5);
    sub_DllPssIconSelect_00000260(M2C_FIELD(arg0, s32 *, 0xC));
    if (temp_r5 != 0) {
        sub_DllPssIconSelect_00000268(temp_r0);
    } else {
        sub_DllPssIconSelect_00000270(M2C_FIELD(M2C_FIELD(arg0, u8 **, 0x458), s32 *, 0x24), 4);
    }
    sub_DllPssIconSelect_00000278(1);
    if (sub_DllPssIconSelect_00000280(M2C_FIELD(arg0, s32 *, 0xC)) != 0) {
        temp_r0_2 = sub_DllPssIconSelect_00000288(M2C_FIELD(arg0, s32 *, 0xC));
        switch (temp_r0_2) {
        case 0:
            if (sp1C != 0) {
                temp_r8 = M2C_FIELD(M2C_FIELD(M2C_FIELD(arg0, u8 **, 0x458), u8 **, 0x1C), s32 *, 0x1A4);
                sub_DllPssIconSelect_00000298(&sp30, M2C_FIELD(arg0, s32 *, 0x464));
                sp20 = sp30;
                sub_DllPssIconSelect_000002A0(temp_r8, sp1C, 0xC80, &sp20, 1);
                sub_DllPssIconSelect_000002A8(*M2C_FIELD(M2C_FIELD((arg0 + 0x400), u8 **, 0x58), s32 **, 0x1C) + 0x1E800 + 0x328, sp1C);
                sub_DllPssIconSelect_000002B0(M2C_FIELD((arg0 + 0x400), s32 *, 0x64), 0xF0);
                M2C_FIELD(arg0, s8 *, 0x486) = 1;
                if (M2C_FIELD(M2C_FIELD(arg0, u8 **, 0x460), u8 *, 0x78) != 0) {
                    sub_DllPssIconSelect_000018B8();
                }
                sub_DllPssIconSelect_000014BC(M2C_FIELD(arg0, u8 **, 0x460));
                sub_DllPssIconSelect_000002B8(sp1C);
                return;
            }
            break;
        case 1:
            sub_DllPssIconSelect_000002B0(M2C_FIELD(arg0, s32 *, 0x464), 0);
            M2C_FIELD(arg0, s8 *, 0x486) = 1;
            if (M2C_FIELD(M2C_FIELD(arg0, u8 **, 0x460), u8 *, 0x78) != 0) {
                sub_DllPssIconSelect_000018B8();
            }
            sub_DllPssIconSelect_000014BC(M2C_FIELD(arg0, u8 **, 0x460));
            return;
        case 2:
            if (sub_DllPssIconSelect_00000290(M2C_FIELD(arg0, s32 *, 0xC)) == 0xE) {
                sub_DllPssIconSelect_00001768(arg0, 7);
            } else {
                sub_DllPssIconSelect_00001768(arg0, 8);
            }
            M2C_FIELD(arg0, s8 *, 0x484) = 5;
            sub_DllPssIconSelect_00000190(M2C_FIELD(arg0, u8 **, 0x460), 0);
            break;
        }
    }
}
