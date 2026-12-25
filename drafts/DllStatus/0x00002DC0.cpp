//@flags: fpreg
//! DllStatus:0x00002DC0 sub_DllStatus_00002DC0
#include "types.h"
#include "DllStatus/Unk_DllStatus_this_00002DC0.h"
struct FieldWorld;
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
extern "C" void *sub_DllStatus_00000348(u8 *);
extern "C" s32 sub_DllStatus_00000350(void* a, u32 b, u32 c, u32 d);
extern "C" s32 sub_DllStatus_00000358(...);
extern "C" s32 sub_DllStatus_00000368(...);
extern "C" s32 sub_DllStatus_00000378(...);
extern "C" s32 sub_DllStatus_00000388(void *, s32, u8, f32);
extern "C" s16 sub_DllStatus_00000428(...);
extern "C" s32 sub_DllStatus_00000430(FieldWorld* w, u32 a, u32 b);
extern "C" s32 sub_DllStatus_00000438(...);
extern "C" s32 sub_DllStatus_00000440(...);
extern "C" s32 sub_DllStatus_00000448(void* p, u32 a, u32 b);
extern "C" u32 sub_DllStatus_00000450(s16);
extern "C" u32 sub_DllStatus_00000458(s32, s32);
extern "C" s32 sub_DllStatus_00000460(void* p, u32 a, u32 b);















extern s32 data_DllStatus_00010334;
extern s32 data_DllStatus_00015530;

extern "C" void sub_DllStatus_00002DC0(Unk_DllStatus_this_00002DC0 *arg0, s32 arg1, s32 arg2) {
    s32 *gp_data_DllStatus_00015530 = &data_DllStatus_00015530;
    s32 sp14;
    s16 temp_r0;
    s32 temp_r8;
    s32 temp_r8_c;
    u32 temp_r7;
    u32 temp_s16;
    u32 temp_s16_c;
    s32 *temp_r4;
    sub_DllStatus_00000200(((u8 *)arg0), 0);
    temp_r4 = (s32 *)((u8 *)(&data_DllStatus_00010334) + (arg2 * 0x2C));
    temp_r0 = sub_DllStatus_00000428(arg1, (u8) M2C_FIELD(temp_r4, s32 *, 0));
    sub_DllStatus_00000430(M2C_FIELD(gp_data_DllStatus_00015530, FieldWorld **, 0x20), 0, temp_r0);
    sub_DllStatus_00000378(sub_DllStatus_00000348(((u8 *)arg0)), 0, M2C_FIELD(temp_r4, s32 *, 8), 0x32);
    M2C_FIELD((((u8 *)arg0) + (arg2 * 2)), s16 *, 0x80) = temp_r0;
    temp_r8 = sub_DllStatus_00000438(arg1, (u8) M2C_FIELD(temp_r4, s32 *, 0));
    temp_r8_c = temp_r8;
    sp14 = sub_DllStatus_00000440(arg1, (u8) M2C_FIELD(temp_r4, s32 *, 0));
    sub_DllStatus_00000368(sub_DllStatus_00000348(((u8 *)arg0)), 0, M2C_FIELD(temp_r4, s32 *, 0xC), 0x22, temp_r8_c, 2, 0, 0, 1);
    sub_DllStatus_00000368(sub_DllStatus_00000348(((u8 *)arg0)), 0, M2C_FIELD(temp_r4, s32 *, 0x10), 0x23, sp14, 2, 0, 0, 1);
    if (temp_r0 == 0) {
        sub_DllStatus_00000460(M2C_FIELD(((u8 *)arg0), void **, 0x18), arg2, 1);
        sub_DllStatus_00000350(sub_DllStatus_00000348(((u8 *)arg0)), 0, M2C_FIELD(temp_r4, s32 *, 0x18), 0);
        sub_DllStatus_00000350(sub_DllStatus_00000348(((u8 *)arg0)), 0, M2C_FIELD(temp_r4, s32 *, 8), 0);
        sub_DllStatus_00000350(sub_DllStatus_00000348(((u8 *)arg0)), 0, M2C_FIELD(temp_r4, s32 *, 0xC), 0);
        sub_DllStatus_00000350(sub_DllStatus_00000348(((u8 *)arg0)), 0, M2C_FIELD(temp_r4, s32 *, 0x10), 0);
        sub_DllStatus_00000350(sub_DllStatus_00000348(((u8 *)arg0)), 0, M2C_FIELD(temp_r4, s32 *, 0x1C), 0);
        sub_DllStatus_00000350(sub_DllStatus_00000348(((u8 *)arg0)), 0, M2C_FIELD(temp_r4, s32 *, 0x20), 0);
    } else {
        sub_DllStatus_00000350(sub_DllStatus_00000348(((u8 *)arg0)), 0, M2C_FIELD(temp_r4, s32 *, 0x18), 1);
        sub_DllStatus_00000350(sub_DllStatus_00000348(((u8 *)arg0)), 0, M2C_FIELD(temp_r4, s32 *, 8), 1);
        sub_DllStatus_00000350(sub_DllStatus_00000348(((u8 *)arg0)), 0, M2C_FIELD(temp_r4, s32 *, 0xC), 1);
        sub_DllStatus_00000350(sub_DllStatus_00000348(((u8 *)arg0)), 0, M2C_FIELD(temp_r4, s32 *, 0x10), 1);
        sub_DllStatus_00000350(sub_DllStatus_00000348(((u8 *)arg0)), 0, M2C_FIELD(temp_r4, s32 *, 0x1C), 1);
        sub_DllStatus_00000350(sub_DllStatus_00000348(((u8 *)arg0)), 0, M2C_FIELD(temp_r4, s32 *, 0x20), 1);
        sub_DllStatus_00000448(M2C_FIELD(((u8 *)arg0), void **, 0x18), arg2, 1);
        temp_r7 = sub_DllStatus_00000450(temp_r0);
        sub_DllStatus_00000358(sub_DllStatus_00000348(((u8 *)arg0)), 0, M2C_FIELD(temp_r4, u8 *, 0x24), 1, 1);
        sub_DllStatus_00000388(sub_DllStatus_00000348(((u8 *)arg0)), 0, M2C_FIELD(temp_r4, u8 *, 0x24), (f32) temp_r7);
    }
    temp_s16 = sub_DllStatus_00000458((*(s32 *)&arg0->m_1C), arg2);
    temp_s16_c = temp_s16;
    sub_DllStatus_00000358(sub_DllStatus_00000348(((u8 *)arg0)), 0, M2C_FIELD(temp_r4, u8 *, 0x25), 1, 1);
    sub_DllStatus_00000388(sub_DllStatus_00000348(((u8 *)arg0)), 0, M2C_FIELD(temp_r4, u8 *, 0x25), (f32) temp_s16_c);
}
