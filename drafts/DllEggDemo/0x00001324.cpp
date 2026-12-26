//@flags: fpreg
//! DllEggDemo:0x00001324 sub_DllEggDemo_00001324
#include "types.h"
#include "DllEggDemo/Unk_DllEggDemo_flow_000009B4_A0.h"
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


extern "C" s32 sub_DllEggDemo_00000190(u32 size, void* heap);
extern "C" s32 sub_DllEggDemo_00000298(void);
extern "C" s32 sub_DllEggDemo_00000468(void);
extern "C" s32 sub_DllEggDemo_00000470(s32, s32);
extern "C" s32 sub_DllEggDemo_00000478(s32, s32);
extern "C" s32 sub_DllEggDemo_00000480(s32, s32);
extern "C" s32 sub_DllEggDemo_00000488(s32, int);
extern "C" s32 sub_DllEggDemo_00000490(s32, u8 *);
extern "C" s32 sub_DllEggDemo_00000498(s32, u8 *, int, int);
extern "C" s32 sub_DllEggDemo_000004A0(s32, u8 *, int, int, int);
extern "C" s32 sub_DllEggDemo_000004A8(s32, int, u8 *);
extern "C" s32 sub_DllEggDemo_000004B0(s32, int, u8 *);
extern "C" s32 sub_DllEggDemo_000004B8(...);
extern "C" s32 sub_DllEggDemo_000004C0(...);
extern "C" s32 sub_DllEggDemo_000004C8(s32, int);
extern "C" s32 sub_DllEggDemo_000004D0(...);
extern "C" s32 sub_DllEggDemo_000004D8(void* a, u32 b, u32 c, u32 d);
extern "C" s16 sub_DllEggDemo_000004E0(s32);
extern "C" s8 sub_DllEggDemo_000004E8(s32);
extern "C" s8 sub_DllEggDemo_000004F0(s32);
extern "C" s8 sub_DllEggDemo_000004F8(s32);
extern "C" s8 sub_DllEggDemo_00000500(s32, int);
extern "C" s32 sub_DllEggDemo_00000508(s32);
extern "C" s32 sub_DllEggDemo_000009B4(u8 *, u8 *, s32 *);
extern "C" s32 sub_DllEggDemo_00000B54(u8 *, u8 *);
extern "C" s32 sub_DllEggDemo_0000115C(u8 *, u8 *);


























extern s32 data_DllEggDemo_00002048;
extern s32 data_DllEggDemo_00002070;

extern "C" u8 *sub_DllEggDemo_00001324(Unk_DllEggDemo_flow_000009B4_A0 *arg0, u8 *arg1, s32 *arg2) {
    u8 *arg1_s = arg1;
    s32 temp_r0;
    s32 temp_r6;
    s32 var_r0;
    s32 var_r2;
    M2C_FIELD(((u8 *)arg0), s32 **, 0) = arg2;
    arg0->m_2c = 0;
    sub_DllEggDemo_00000298();
    temp_r0 = sub_DllEggDemo_00000468();
    arg0->m_8 = temp_r0;
    sub_DllEggDemo_00000470(temp_r0, M2C_FIELD(arg1, s32 *, 0x10));
    sub_DllEggDemo_00000478(M2C_FIELD(arg1, s32 *, 0xC), M2C_FIELD(arg1, s32 *, 0x10));
    sub_DllEggDemo_00000480(arg0->m_8, M2C_FIELD(arg1, s32 *, 0x10));
    sub_DllEggDemo_00000488(arg0->m_8, 1);
    var_r0 = sub_DllEggDemo_00000190(0x40, M2C_FIELD(arg1, void **, 4));
    if (var_r0 != 0) {
        var_r0 = sub_DllEggDemo_00000490(var_r0, arg1);
    }
    arg0->m_c = var_r0;
    sub_DllEggDemo_00000498(var_r0, arg1, 0x80, 0xA);
    sub_DllEggDemo_000004A0(arg0->m_c, arg1, 1, 0, 0);
    sub_DllEggDemo_000004A8(arg0->m_c, 1, arg1);
    sub_DllEggDemo_000004B0(arg0->m_c, 2, arg1);
    sub_DllEggDemo_000004B8(arg0->m_c, 0, &data_DllEggDemo_00002048, 2, arg1, 1);
    sub_DllEggDemo_000004C0(arg0->m_c, &data_DllEggDemo_00002048, 2);
    sub_DllEggDemo_000004C8(arg0->m_c, 0x10000);
    sub_DllEggDemo_000004D0(arg0->m_c, &data_DllEggDemo_00002070, 0, 1, 0, 0);
    sub_DllEggDemo_000004D8(M2C_FIELD(((u8 *)arg0), void **, 0xC), 0, 0, 0);
    sub_DllEggDemo_0000115C(((u8 *)arg0), arg1_s);
    arg0->m_28 = 0;
    temp_r6 = *M2C_FIELD(((u8 *)arg0), s32 **, 0);
    if (temp_r6 == 0) {
        var_r2 = 0;
    } else {
        arg0->m_1c = sub_DllEggDemo_000004E0(temp_r6);
        arg0->m_1e = sub_DllEggDemo_000004E8(temp_r6);
        arg0->m_1f = sub_DllEggDemo_000004F0(temp_r6);
        arg0->m_20 = sub_DllEggDemo_000004F8(temp_r6);
        arg0->m_21 = sub_DllEggDemo_00000500(temp_r6, 2);
        arg0->m_24 = sub_DllEggDemo_00000508(temp_r6);
        var_r2 = 1;
    }
    {
        s32 *g_28 = &arg0->m_28;
        arg0->m_28 = (s32) ((*g_28) + var_r2);
        u8 * arg3_1 = arg1_s;
        sub_DllEggDemo_000009B4(((u8 *)arg0), arg3_1, arg2);
        sub_DllEggDemo_00000B54(((u8 *)arg0), arg1_s);
        arg0->m_30 = 0;
        return ((u8 *)arg0);
    }
}
