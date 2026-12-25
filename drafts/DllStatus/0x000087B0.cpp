//@flags: fpreg
//! DllStatus:0x000087B0 sub_DllStatus_000087B0
// fuzzy twin of DllStatus:0x0000865C sub_DllStatus_0000865C (tools/g6/fuzzytwin.py, similarity 1.000)
#include "types.h"
#include "DllStatus/Unk_DllStatus_this_00005E6C.h"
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


extern "C" s32 sub_DllStatus_00000200(void*, u32);
extern "C" u8 *sub_DllStatus_00000288(...);
extern "C" s32 sub_DllStatus_00000348(u8 *);
extern "C" s32 sub_DllStatus_00000358(s32, int, u8, int, u8 *);
extern "C" s32 sub_DllStatus_00000388(s32, s32, u8, f32);
extern "C" s32 sub_DllStatus_00000490(s32, u32);
extern "C" s32 sub_DllStatus_00000788(s32, u8 *);
extern "C" s32 sub_DllStatus_00000790(s32, u8 *, u8 *);
extern "C" s32 sub_DllStatus_000008B8(s32, u32, u32);









extern s32 data_DllStatus_00010334;

extern "C" void sub_DllStatus_000087B0(Unk_DllStatus_this_00005E6C *arg0, u32 arg1, u32 arg2) {
    u32 arg1_s = arg1;
    u8 *sp0;
    s32 temp_r0;
    s32 temp_r0_3;
    s32 temp_r0_4;
    s32 temp_r7;
    s32 temp_r8;
    s32 temp_sb;
    u8 *temp_r0_2;
    s32 *temp_r5;
    s32 *temp_r7_2;

    sub_DllStatus_00000200(((u8 *)arg0), 0);
    temp_r7 = sub_DllStatus_00000490((*(s32 *)&arg0->m_1C), arg1);
    temp_r8 = sub_DllStatus_00000490((*(s32 *)&arg0->m_1C), arg2);
    temp_r0 = sub_DllStatus_00000200(((u8 *)arg0), 0);
    sp0 = sub_DllStatus_00000288(temp_r0, 0x4C);
    temp_r0_2 = sub_DllStatus_00000288(temp_r0, M2C_FIELD(((s32 *)((u8 *)(&data_DllStatus_00010334) + ((*(s32 *)&arg0->m_8C) * 0x2C))), s32 *, 4));
    u8 *temp_r0_2_s = temp_r0_2;
    if ((temp_sb = M2C_FIELD(temp_r0_2, s32 *, 0xC)) != 0) {
        sub_DllStatus_00000788(temp_sb, temp_r0_2_s);
        sub_DllStatus_00000790(temp_sb, sp0, temp_r0_2_s);
    }
    sub_DllStatus_000008B8((*(s32 *)&arg0->m_1C), arg1, arg2);
    temp_r0_3 = sub_DllStatus_00000348(((u8 *)arg0));
    temp_r7_2 = (s32 *)((u8 *)(&data_DllStatus_00010334) + (temp_r7 * 0x2C));
    sub_DllStatus_00000358(temp_r0_3, 0, M2C_FIELD(temp_r7_2, u8 *, 0x25), 1, (u8 *)1);
    sub_DllStatus_00000388(sub_DllStatus_00000348(((u8 *)arg0)), 0, M2C_FIELD(temp_r7_2, u8 *, 0x25), (f32) arg2);
    temp_r0_4 = sub_DllStatus_00000348(((u8 *)arg0));
    temp_r5 = (s32 *)((u8 *)(&data_DllStatus_00010334) + (temp_r8 * 0x2C));
    sub_DllStatus_00000358(temp_r0_4, 0, M2C_FIELD(temp_r5, u8 *, 0x25), 1, (u8 *)1);
    sub_DllStatus_00000388(sub_DllStatus_00000348(((u8 *)arg0)), 0, M2C_FIELD(temp_r5, u8 *, 0x25), (f32) arg1_s);
}