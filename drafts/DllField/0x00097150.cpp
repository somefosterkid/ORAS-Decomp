//@flags: fpreg
//! DllField:0x00097150 sub_DllField_00097150
// fuzzy twin of DllField:0x00096948 sub_DllField_00096948 (tools/g6/fuzzytwin.py, similarity 0.814)
// fuzzy twin of DllField:0x00097150 sub_DllField_00097150 (tools/g6/fuzzytwin.py, similarity 0.814)
#include "types.h"
#include "DllField/Unk_DllField_Param_00097150.h"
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
extern "C" u8 * sub_DllField_000E5D98(const void *);


extern "C" s32 sub_DllField_00000330(u32 a, u32 b, u32 c);
extern "C" u8 *sub_DllField_00001048(void);
extern "C" s32 sub_DllField_00003678(s32, s32, s32, s32, f32, f32, f32);



static inline s32 Part_sub_DllField_00097150(const f32 &fa, u8 idx, f32 fb, f32 fc) {
    if (6U > idx) {
    } else {
        sub_DllField_00000330(0, 0, 0);
    }
    u8 *ptr0 = sub_DllField_000E5D98(M2C_FIELD(M2C_FIELD(sub_DllField_00001048(), u8 **, 0xC), u8 **, 0x48));
    s32 base = M2C_FIELD(ptr0, s32 *, 0xAA0) + 0x2D4;
    f32 fi = (f32)fa;
    s32 a_32 = base;
    f32 fb_t77 = fb;
    f32 fc_t66 = fc;
    sub_DllField_00003678(a_32, 0, idx, 0, fb_t77, fc_t66, fi);
    return 0;
}
//! DllField:0x00097150 sub_DllField_00097150
extern "C" s32 sub_DllField_00097150(void *self, Unk_DllField_Param_00097150 *rec) {
    Unk_DllField_Param_00097150* rec_c53 = rec;
    f32 fa = (f32) rec_c53->m_4;
    u8 idx = (rec_c53->m_8 & 0xff);
    f32 fb = rec_c53->m_C;
    f32 fc = rec_c53->m_10;
    return Part_sub_DllField_00097150(fa, idx, fb, fc);
}
