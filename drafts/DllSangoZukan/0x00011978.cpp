//! DllSangoZukan:0x00011978 sub_DllSangoZukan_00011978
#include "types.h"
#include "DllSangoZukan/Unk_DllSangoZukan_vtable_00031070.h"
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


extern "C" s32 sub_DllSangoZukan_00000360(void* dev, u32 i);
extern "C" s32 sub_DllSangoZukan_00000368(...);
extern "C" s32 sub_DllSangoZukan_00000370(...);
extern "C" s32 sub_DllSangoZukan_00000378(...);
extern "C" s32 sub_DllSangoZukan_00000388(s32);
extern "C" s32 sub_DllSangoZukan_00000390(s32, u16 *, u16 *);
extern "C" s32 sub_DllSangoZukan_00015210(u8 *);







extern "C" s32 sub_DllSangoZukan_00011978(Unk_DllSangoZukan_vtable_00031070 *arg0) {
    u16 sp0;
    u16 sp4;
    s32 temp_r0;
    s32 temp_r3;
    s32 temp_r3_c;
    s32 temp_r5;
    s32 var_r0;
    s32 var_r2;
    u8 var_r1;
    s32 var_r1_c;
    u8 *temp_ip;
    sub_DllSangoZukan_00000360(*M2C_FIELD(((u8 *)arg0), void ***, 0x14), 1);
    sub_DllSangoZukan_00000368(*M2C_FIELD(((u8 *)arg0), s32 **, 0x14), 1);
    sub_DllSangoZukan_00000370(*M2C_FIELD(((u8 *)arg0), s32 **, 0x14), 0);
    temp_r5 = sub_DllSangoZukan_00000378(*M2C_FIELD(((u8 *)arg0), s32 **, 0x14), 0);
    var_r0 = sub_DllSangoZukan_00000388(temp_r5);
    if (var_r0 == 0) {
        goto block_13;
    }
    sub_DllSangoZukan_00000390(temp_r5, &sp0, &sp4);
    var_r1 = arg0->m_148;
    var_r1_c = var_r1;
    if (var_r1_c != 0) {
        goto block_3;
    }
    var_r2 = 9;
    goto loop_7;
block_3:
    arg0->m_148 = 0U;
    (*(s32 *)&arg0->m_150) = 0;
    arg0->m_158[0].m_id = sp0;
    arg0->m_158[0].m_flags = sp4;
    (*(s32 *)&arg0->m_14c) = 1;
    arg0->m_180 = sp0;
    arg0->m_182 = sp4;
    (*(s8 *)&arg0->m_184) = 0;
    if (sub_DllSangoZukan_00015210(((u8 *)arg0)) != 0) {
        goto block_5;
    }
    (*(s8 *)&arg0->m_185) = 1;
    (*(s32 *)&arg0->m_188) = (s32) (*(s32 *)&arg0->m_12c);
    goto block_6;
block_5:
    (*(s8 *)&arg0->m_185) = 0;
    (*(s32 *)&arg0->m_188) = 0;
block_6:
    goto block_12;
loop_7:
    temp_ip = ((u8 *)arg0) + (var_r1_c * 4);
    var_r2 -= 1;
    temp_r3_c = (M2C_FIELD(temp_ip, s32 *, 0x178));
    var_r1_c -= 1;
    M2C_FIELD(temp_ip, s32 *, 0x17C) = temp_r3_c;
    if (var_r2 != 0) {
        goto loop_7;
    }
    arg0->m_158[0].m_id = sp0;
    Unk_DllSangoZukan_vtable_00031070 *arg0_s = arg0;
    arg0_s->m_158[0].m_flags = sp4;
    (*(s32 *)&arg0_s->m_14c) = (s32) ((*(s32 *)&arg0_s->m_14c) + 1);
    if ((u32) ((arg0_s->m_180 - sp0) + 0xA) >= 0x15U) {
        goto block_11;
    }
    temp_r0 = arg0_s->m_182 - sp4;
    if (temp_r0 < -0xA) {
        goto block_11;
    }
    if (temp_r0 <= 0xA) {
        goto block_12;
    }
block_11:
    (*(s8 *)&arg0_s->m_184) = 1;
block_12:
    var_r0 = 1;
block_13:
    return var_r0;
}
