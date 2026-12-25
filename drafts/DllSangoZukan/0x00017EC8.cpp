//@flags: fpreg
//! DllSangoZukan:0x00017EC8 sub_DllSangoZukan_00017EC8
#include "types.h"
#include "DllSangoZukan/Unk_DllSangoZukan_vtable_00030B40.h"
#include "Unk_Rec24_DllSangoZukan_00000640.h"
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


extern "C" s32 sub_DllSangoZukan_00000640(s32 *, s32, s32);
extern "C" s32 sub_DllSangoZukan_00000AA0(s32, s32);
extern "C" s32 sub_DllSangoZukan_00018464(...);
extern "C" s32 sub_DllSangoZukan_00018F08(s32, int, s32 *);




extern s32 data_DllSangoZukan_0002CCB0;
extern s32 data_DllSangoZukan_0002D1B8;

extern "C" void sub_DllSangoZukan_00017EC8(Unk_DllSangoZukan_vtable_00030B40 *arg0) {
    Unk_Rec24_DllSangoZukan_00000640 rec_0;
    s32 i;
    s32 *tbl = (s32 *)((u8 *)(&data_DllSangoZukan_0002CCB0) + 0xDC);
    for (i = 0; i < 8; i++) {
        s32 idx = M2C_FIELD(((u8 *)arg0), s32 *, 0x1F4) + i;
        if (idx < 0 || M2C_FIELD(((u8 *)arg0), s32 *, 0x1EC) <= idx) {
            sub_DllSangoZukan_00018464(((u8 *)arg0), *((s32 *)((u8 *)(&data_DllSangoZukan_0002CCB0) + (i * 0x10))), *((s32 *)((u8 *)(&data_DllSangoZukan_0002D1B8) + (i * 0x38))), 0);
        } else {
            s32 *row = (s32 *)((u8 *)(&data_DllSangoZukan_0002CCB0) + (i * 0x10));
            s32 w;
            s32 h;
            s32 off = i * 0x38;
            sub_DllSangoZukan_00018464(((u8 *)arg0), row[0], *((s32 *)((u8 *)(&data_DllSangoZukan_0002D1B8) + off)), 1);
            if (idx == 0) {
                w = tbl[M2C_FIELD((((u8 *)arg0) + (((s32)arg0->m_54) * 0x10)), s32 *, 0x7C)];
                h = sub_DllSangoZukan_00000AA0(M2C_FIELD(((u8 *)arg0), s32 *, 0x30), row[3]);
                {
                    sub_DllSangoZukan_00000640(((s32 *)&rec_0), M2C_FIELD(((u8 *)arg0), s32 *, 0x2C), w);
                }
                sub_DllSangoZukan_00018F08(h, 0, (s32 *)&rec_0);
            } else {
                s32 j = idx - 1;
                w = tbl[M2C_FIELD((((u8 *)arg0) + (((s32)arg0->m_54) * 0x10)), s32 *, 0x84) + j];
                h = sub_DllSangoZukan_00000AA0(M2C_FIELD(((u8 *)arg0), s32 *, 0x30), row[3]);
                sub_DllSangoZukan_00000640((s32 *)&rec_0, M2C_FIELD(((u8 *)arg0), s32 *, 0x2C), w);
                sub_DllSangoZukan_00018F08(h, 0, (s32 *)&rec_0);
            }
        }
    }
}
