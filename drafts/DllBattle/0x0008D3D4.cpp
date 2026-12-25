//@flags: fpreg
//! DllBattle:0x0008D3D4 sub_DllBattle_0008D3D4
#include "types.h"
#include "Unk_Rec16_DllBattle_00001C68.h"
#include "Unk_Rec8_DllBattle_00001C68.h"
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


extern "C" s32 sub_DllBattle_00000578(s32, s32 *, int);
extern "C" s32 sub_DllBattle_00001C68(s32, f32 *, s32);
extern "C" s32 sub_DllBattle_0005CEF0(f32, s32, f32, f32, f32, s32, s32, s32);



extern "C" void sub_DllBattle_0008D3D4(s32 arg0, u8 *arg1, s32 *arg2) {
    s32 sp0[4];
    f32 sp10;
    Unk_Rec16_DllBattle_00001C68 rec_14;
    Unk_Rec8_DllBattle_00001C68 v;
    f32 sp28[2];
    s32 n;
    s32 d = arg2[2] - arg2[1];
    s32 idx = arg2[3];
    sub_DllBattle_00001C68(arg0, ((f32 *)&rec_14), 1);
    sub_DllBattle_00001C68(arg0, &sp10, 1);
    sub_DllBattle_00001C68(arg0, (f32 *)&v, 1);
    sub_DllBattle_00001C68(arg0, sp28, 1);
    sub_DllBattle_00000578(arg0, sp0, 1);
    u8 * arg1_in = arg1;
    u8 *p = arg1_in + idx * 4;
    n = *(s32 *)(p + 0x2D8);
    for (s32 i = 0; i < n; i++) {
        if (*(s32 *)(p + 0x2D8) > i) {
            s32 c18_0 = *(s32 *)(p + 0x300);
            s32 t = *(s32 *)(c18_0 + i * 4);
            if (t != 0) {
                f32 k = 360.0f;
                sub_DllBattle_0005CEF0(rec_14.m_0, *(s32 *)(arg1_in + 0x194), sp10, v.m_0 * k, v.m_4 * k, t, d, sp0[0]);
            }
        }
    }
}
