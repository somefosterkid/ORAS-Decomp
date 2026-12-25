//@flags: fpreg
//! DllPuzzle:0x0000304C sub_DllPuzzle_0000304C
// Notes: the vtable store (obj+0) is the class constructor's job. honest.py refuses a hand-stored vtable, so this draft stays refused until the class has a constructor that takes these arguments.
// Arity from the listing registers: sub_DllPuzzle_00000438 takes 2 args (r0, r1) and sub_DllPuzzle_00000468 takes 3 (r0, r1, r2). The paramcount list says 1 and 2 for these.
// sub_DllPuzzle_00000430 takes 10 args: 4 in r0-r3 and 6 on the stack ([sp]=4, [sp+4]=4, [sp+8]=data_DllPuzzle_000130E0, then three zeros).
// Arg1 of 450 is data_005A45B0 (the 0x4c-byte record), not data_DllPuzzle_00013100.
#include "types.h"
#include "InlineCopy.h"
#include "Unk_main_Rec005A45B0.h"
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

extern "C" u8 *sub_DllPuzzle_00000400(u8 *);
extern "C" s32 sub_DllPuzzle_00000408(u8 *, s32);
extern "C" s32 sub_DllPuzzle_00000410(s32 *, s32, int, int);
extern "C" s32 sub_DllPuzzle_00000418(s32, s32, s32 *, int, s32, s32);
extern "C" s32 sub_DllPuzzle_00000420(s32, s32, s32, int);
extern "C" s32 sub_DllPuzzle_00000428(s32, s32, int);
extern "C" s32 sub_DllPuzzle_00000430(s32, s32, int, const void *, s32, s32, const void *, s32, s32, s32);
extern "C" s32 sub_DllPuzzle_00000438(s32, int);
extern "C" s32 sub_DllPuzzle_00000440(void *obj);
extern "C" s32 sub_DllPuzzle_00000448(s32, int);
extern "C" s32 sub_DllPuzzle_00000450(void *dst, const void *src, u32 size);
extern "C" s32 sub_DllPuzzle_00000458(s32);
extern "C" s32 sub_DllPuzzle_00000460(s32, void *);
extern "C" s32 sub_DllPuzzle_00000468(s32, s32, s32);
extern "C" void sub_DllPuzzle_00006C78(u8 *);

extern "C" u8 data_DllPuzzle_0000F4F0[];
extern "C" u8 data_DllPuzzle_0000F14C[];
extern "C" u8 data_DllPuzzle_000130E0[];

extern "C" u8 *sub_DllPuzzle_0000304C(u8 *arg0, u8 *arg1)
{
    u8 *obj = sub_DllPuzzle_00000400(arg0 + 4) - 4;
    M2C_FIELD(obj, u8 **, 0) = data_DllPuzzle_0000F4F0;
    M2C_FIELD(obj, u8 **, 0xC) = arg1;
    u8 *block = M2C_FIELD(arg1, u8 **, 0x2C);
    CopyBlockTo<f32, 8>(&M2C_FIELD(obj, f32 *, 0x10), &M2C_FIELD(block, f32 *, 0x1C));
    s32 first1 = M2C_FIELD(block, s32 *, 0x3C);
    s32 first2 = M2C_FIELD(block, s32 *, 0x40);
    M2C_FIELD(obj, s32 *, 0x30) = first1;
    M2C_FIELD(obj, s32 *, 0x34) = first2;
    M2C_FIELD(obj, s8 *, 0x38) = -1;
    M2C_FIELD(obj, s32 *, 0x3C) = 0;
    M2C_FIELD(obj, s32 *, 0x40) = 0;
    M2C_FIELD(obj, s32 *, 0x44) = 0;
    M2C_FIELD(obj, u8 *, 0x48) = 0;
    M2C_FIELD(obj, s32 *, 0x4C) = 0;
    M2C_FIELD(obj, s32 *, 0x50) = 0;
    M2C_FIELD(obj, s32 *, 0x54) = -1;
    M2C_FIELD(obj, u8 *, 0x58) = 0;
    M2C_FIELD(obj, s32 *, 0x5C) = 0;
    {
        u8 *at = &M2C_FIELD(obj, u8 *, 0x60);
    u8 *at_s = at;
        at_s[0] = 0;
        at[1] = 8;
    }
    M2C_FIELD(obj, u8 *, 0x62) = 0;
    M2C_FIELD(obj, u8 *, 0x63) = 0;
    sub_DllPuzzle_00000408(obj + 4, M2C_FIELD(arg1, s32 *, 0));
    u8 *rec = M2C_FIELD(obj, u8 **, 0xC);
    s32 w5 = M2C_FIELD(rec, s32 *, 0);
    s32 w6 = M2C_FIELD(rec, s32 *, 0xC);
    s32 w7 = M2C_FIELD(rec, s32 *, 0x1C);
    {
        s32 objA[30];
        s32 twinVec[31];
        sub_DllPuzzle_00000410(objA, w5, 0x12, 1);
        M2C_FIELD(obj, s32 *, 0x40) = sub_DllPuzzle_00000418(w7, w6, objA, 2, 1, 2);
        sub_DllPuzzle_00000410(twinVec, w5, 0xD8, 1);
        s32 *twinVec_at = twinVec;
        s32 w0 = sub_DllPuzzle_00000418(w7, w6, twinVec_at, 0, 1, 0);
        M2C_FIELD(obj, s32 *, 0x44) = w0;
        sub_DllPuzzle_00000420(w7, w0, M2C_FIELD(obj, s32 *, 0x40), 0x10000);
        sub_DllPuzzle_00000428(w7, M2C_FIELD(obj, s32 *, 0x40), 0x10000);
        s32 e = sub_DllPuzzle_00000430(w7, M2C_FIELD(obj, s32 *, 0x40), 4, data_DllPuzzle_0000F14C, 4, 4, data_DllPuzzle_000130E0, 0, 0, 0);
        M2C_FIELD(obj, s32 *, 0x3C) = e;
        sub_DllPuzzle_00000438(e, 0);
        sub_DllPuzzle_00000440(twinVec_at);
        sub_DllPuzzle_00000440(objA);
    }
    u8 *rec2 = M2C_FIELD(obj, u8 **, 0xC);
    s32 w8 = M2C_FIELD(rec2, s32 *, 0x1C);
    s32 w6b = sub_DllPuzzle_00000448(w8, 0);
    s32 w5c = sub_DllPuzzle_00000448(w8, 1);
    {
        Unk_main_Rec005A45B0 req;
        sub_DllPuzzle_00000450(&req, &data_005A45B0, sizeof(req));
        req.m_3c = 1;
        req.m_3e = 5;
        req.m_40 = 0;
        req.m_47 = 1;
        req.m_48 = 0;
        sub_DllPuzzle_00000460(sub_DllPuzzle_00000458(w5c), &req);
    }
    sub_DllPuzzle_00000468(M2C_FIELD(obj, s32 *, 0x3C), w6b, w5c);
    sub_DllPuzzle_00006C78(obj);
    return obj;
}
