//! DllField:0x00068884 sub_DllField_00068884
#include "DllField/Unk_Field36.h"
#include "types.h"
#include "Unk_Rec56_DllField_0008F6EC.h"
#include "Unk_Rec60_DllField_00090314.h"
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


extern "C" s32 sub_DllField_00000CF8(s32, Unk_F36Pair34 *, int);
extern "C" s32 sub_DllField_00000E28(Unk_F36Pair34 *, Unk_F36Pair34 *);
extern "C" f32 sub_DllField_000013F8(s32);
extern "C" s32 sub_DllField_000016D0(s32, Unk_F36Pair34 *, s32, s32, f32, f32, f32);
extern "C" s32 sub_DllField_0008F50C(Unk_F36Pair34 *, s32);
extern "C" Unk_F36Pair34 *sub_DllField_0008F6EC(Unk_F36Pair34 *, Unk_F36Pair);
extern "C" Unk_F36Pair34 *sub_DllField_00090314(Unk_F36Pair34 *, Unk_F36Pair);







extern "C" s32 sub_DllField_00068884(u8 *arg0, s32 arg1, s32 arg2, u32 arg3) {
    Unk_F36Pair34 rec_0;
    Unk_F36Pair34 rec_38;
    f32 temp_s16 = sub_DllField_000013F8(M2C_FIELD(arg0, s32 *, 0xC));
    { u8 *f36o = M2C_FIELD(M2C_FIELD(arg0, u8 **, 0x34), u8 **, 0x10C); Unk_F36Pair f36p = { M2C_FIELD(f36o, s32 *, 0x7C), f36o }; sub_DllField_00090314(&rec_38, f36p); }
    { u8 *f36o = M2C_FIELD(M2C_FIELD(arg0, u8 **, 0x34), u8 **, 0x10C); Unk_F36Pair f36p = { M2C_FIELD(f36o, s32 *, 0x7C), f36o }; sub_DllField_0008F6EC(&rec_0, f36p); }
    sub_DllField_0008F50C(&rec_0, arg1);
    for (u32 i = 0; i < arg3; i++) {
        if (sub_DllField_00000CF8(arg2, &rec_0, 1) == 0) return 0;
        sub_DllField_00000E28(&rec_0, &rec_38);
        if (sub_DllField_000016D0(M2C_FIELD(arg0, s32 *, 8), &rec_38, 1, 2, temp_s16, 36.0f, 259.2f) != 0) return 1;
    }
    return 0;
}
