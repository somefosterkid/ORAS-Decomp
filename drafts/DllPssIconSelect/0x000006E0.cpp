//@flags: fpregO2
//! DllPssIconSelect:0x000006E0 sub_DllPssIconSelect_000006E0
#include "types.h"
#include "DllPssIconSelect/Unk_DllPssIconSelect_this_0000064C.h"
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


extern "C" s32 sub_DllPssIconSelect_000001C0(u8 *, int, int, int, int);
extern "C" s32 sub_DllPssIconSelect_000001C8(s32);
extern "C" u8 *sub_DllPssIconSelect_000001D0(u32 size, void* heap);
extern "C" u8 *sub_DllPssIconSelect_000001D8(u8 *);
extern "C" s32 sub_DllPssIconSelect_000001E0(void* owner);
extern "C" u8 *sub_DllPssIconSelect_000001E8(u8 *);
extern "C" s32 sub_DllPssIconSelect_000001F0(u8 *, s32, s32, int, int, int);
extern "C" s32 sub_DllPssIconSelect_000001F8(void* a, u32 b);
extern "C" s32 sub_DllPssIconSelect_00000200(s32, u8 *);
extern "C" s32 sub_DllPssIconSelect_000018B8(u8 *, int);
extern "C" u8 *sub_DllPssIconSelect_00001ECC(u8 *, u8 *, u8 *, s32, s32);
extern "C" void sub_DllPssIconSelect_000006E0(Unk_DllPssIconSelect_this_0000064C *arg0) {
    s32 temp_r6;
    s32 temp_r7;
    s32 temp_r7_2;
    u8 *var_r0;
    u8 *var_r0_2;
    u8 *var_r0_3;
    sub_DllPssIconSelect_000001C0((((u8 *)arg0) + 0x400 + 0x68), 0xBA, 0x160000, 0xBB, 0x300000);
    temp_r6 = sub_DllPssIconSelect_000001C8(M2C_FIELD(M2C_FIELD(((u8 *)arg0), u8 **, 0x458), s32 *, 0x38));
    var_r0 = sub_DllPssIconSelect_000001D0(2, M2C_FIELD(((u8 *)arg0), void **, 0x46C));
    if (var_r0 != 0) {
        var_r0 = sub_DllPssIconSelect_000001D8(var_r0);
    }
    M2C_FIELD(((u8 *)arg0), u8 **, 0xC) = var_r0;
    (*(s32 *)&arg0->m_464) = temp_r6;
    temp_r7 = sub_DllPssIconSelect_000001E0(M2C_FIELD(((u8 *)arg0), u8 **, 0x458));
    var_r0_2 = sub_DllPssIconSelect_000001D0(0x1C, M2C_FIELD(((u8 *)arg0), void **, 0x46C));
    if (var_r0_2 != 0) {
        var_r0_2 = sub_DllPssIconSelect_000001E8(var_r0_2);
    }
    M2C_FIELD(((u8 *)arg0), u8 **, 8) = var_r0_2;
    sub_DllPssIconSelect_000001F0(var_r0_2, temp_r7, (*(s32 *)&arg0->m_46C), 0xA, 0x40, 0);
    temp_r7_2 = sub_DllPssIconSelect_000001F8((void *)(*M2C_FIELD(M2C_FIELD(((u8 *)arg0), u8 **, 0x458), s32 **, 0x1C) + 0x13140), 0xAA0);
    var_r0_3 = sub_DllPssIconSelect_000001D0(0xA4, M2C_FIELD((((u8 *)arg0) + 0x400), void **, 0x6C));
    if (var_r0_3 != 0) {
        var_r0_3 = sub_DllPssIconSelect_00001ECC(var_r0_3, (((u8 *)arg0) + 0x400 + 0x68), M2C_FIELD(((u8 *)arg0), u8 **, 8), temp_r6, temp_r7_2);
    }
    M2C_FIELD(((u8 *)arg0), u8 **, 0x460) = var_r0_3;
    sub_DllPssIconSelect_000018B8(var_r0_3, 0);
    M2C_FIELD(M2C_FIELD(((u8 *)arg0), u8 **, 0x460), u8 **, 0x80) = ((u8 *)arg0);
    sub_DllPssIconSelect_00000200((*(s32 *)&arg0->m_45C), ((u8 *)arg0) + 4);
}
