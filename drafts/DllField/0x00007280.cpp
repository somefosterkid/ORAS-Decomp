//! DllField:0x00007280 sub_DllField_00007280
#include "types.h"
#include "InlineCopy.h"
#include "Unk_Rec20_DllField_00000368.h"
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


extern "C" s32 sub_DllField_000001F8(u32 size, void* heap);
extern "C" s32 sub_DllField_00000340(u8 *, int);
extern "C" s32 sub_DllField_00000348(s32, u8 * *);
extern "C" s32 sub_DllField_00000350(u8 *, s32);
extern "C" s32 sub_DllField_00000358(s32);
extern "C" s32 sub_DllField_00000360(s32);
extern "C" s32 sub_DllField_00000368(...);
extern "C" s32 sub_DllField_00000370(s32, int);








extern s32 data_DllField_000FCA38;
extern s32 data_DllField_000FCD70;

static void sub_DllField_00007280_body(u8 *arg0, s32 arg1, s32 k0) {
    struct { u8 *spC[16]; s16 sp4C; s8 sp4E; } spf_C;
    Unk_Rec20_DllField_00000368 rec_50;
    s32 var_r0;
    s32 var_r0_2;

    spf_C.spC[0] = M2C_FIELD(arg0, u8 **, 0x98);
    M2C_FIELD(spf_C.spC, s32 *, 0x4) = sub_DllField_00000340(arg0, 0);
    M2C_FIELD(spf_C.spC, f32 *, 0x8) = M2C_FIELD(arg0, f32 *, 0xA0);
    M2C_FIELD(spf_C.spC, s32 *, 0x14) = arg1;
    M2C_FIELD(spf_C.spC, s32 * *, 0xC) = &data_DllField_000FCA38;
    M2C_FIELD(spf_C.spC, s32 *, 0x10) = 0xF;
    M2C_FIELD(spf_C.spC, s16 *, 0x24) = 0x68;
    M2C_FIELD(spf_C.spC, s16 *, 0x26) = 0x46;
    s32 const &c0 = 3; M2C_FIELD(spf_C.spC, s32 *, 0x18) = c0;
    M2C_FIELD(spf_C.spC, s32 *, 0x1C) = -0x68;
    M2C_FIELD(spf_C.spC, s32 *, 0x20) = 0x55;
    M2C_FIELD(spf_C.spC, s16 *, 0x28) = k0;
    M2C_FIELD(spf_C.spC, s16 *, 0x2C) = 0x78;
    M2C_FIELD(spf_C.spC, s16 *, 0x30) = 3;
    M2C_FIELD(spf_C.spC, s16 *, 0x2A) = -0x78;
    M2C_FIELD(spf_C.spC, s16 *, 0x2E) = 0xA0;
    M2C_FIELD(spf_C.spC, s16 *, 0x32) = 3;
    M2C_FIELD(spf_C.spC, s8 *, 0x34) = 1;
    M2C_FIELD(spf_C.spC, s32 *, 0x38) = M2C_FIELD(arg0, s32 *, 0x1C4);
    spf_C.spC[15] = arg0 + 0x7C;
    spf_C.sp4C = 0;
    spf_C.sp4E = 0;
    var_r0 = sub_DllField_000001F8(0x128, M2C_FIELD(M2C_FIELD(arg0, u8 **, 0x98), void **, 4));
    if (var_r0 != 0) {
        var_r0 = sub_DllField_00000348(var_r0, &spf_C.spC[0]);
    }
    M2C_FIELD(arg0, s32 *, 0xA4) = var_r0;
    sub_DllField_00000350(arg0, var_r0);
    CopyBlockTo<s32, 5>((s32 *) (s32 *)&rec_50, (const s32 *) &M2C_FIELD(&data_DllField_000FCD70, s32 *, 0x0));
    rec_50.m_10 = sub_DllField_00000358(M2C_FIELD(arg0, s32 *, 0xA4));
    var_r0_2 = sub_DllField_000001F8(0x30, M2C_FIELD(M2C_FIELD(arg0, u8 **, 0x98), void **, 4));
    if (var_r0_2 != 0) {
        u8 *ptr0 = M2C_FIELD(arg0, u8 **, 0x98);
        var_r0_2 = sub_DllField_00000368(var_r0_2, M2C_FIELD(ptr0, s32 *, 4), sub_DllField_00000360(M2C_FIELD(arg0, s32 *, 0x84)), (s32 *)&rec_50, 0, 0, 0);
    }
    M2C_FIELD(arg0, s32 *, 0xA8) = var_r0_2;
    M2C_FIELD(arg0, s8 *, 0xAC) = 0;
    if (sub_DllField_00000358(M2C_FIELD(arg0, s32 *, 0xA4)) > 0) {
        sub_DllField_00000370(M2C_FIELD(arg0, s32 *, 0xA8), 0);
    }
}

extern "C" void sub_DllField_00007280(u8 *arg0, s32 arg1) {
    sub_DllField_00007280_body(arg0, arg1, -160);
}
