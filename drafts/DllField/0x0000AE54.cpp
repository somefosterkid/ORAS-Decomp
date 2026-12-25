//@flags: O2
//! DllField:0x0000AE54 sub_DllField_0000AE54
#include "types.h"
#include "DllField/Unk_DllFieldSlots.h"
#include "DllField/sub_DllField_00000508.h"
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
#define MULT_HI(a, b) (0)
#define MULTU_HI(a, b) (0)
#define DMULT_HI(a, b) (0)
#define DMULTU_HI(a, b) (0)
#define CLZ(x) (0)
#define REVERSE_BITS(x) (0)
#define ROTATE_RIGHT(x, shift) (0)
#define ARM_RRX(x, carry) (0)
#define BSWAP32(x) (0)
#define BSWAP16(x) (0)
#define BSWAP16X2(x) (0)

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

extern "C" void sub_DllField_0000A930(Unk_DllFieldSlots *a0, Unk_DllFieldSlotArg *a1);
extern "C" void sub_DllField_0000C710(Unk_DllFieldSlots *a0, Unk_DllFieldSlotArg *a1);
extern "C" void sub_DllField_0000B118(Unk_DllFieldSlots *a0, Unk_DllFieldSlotArg *a1);
extern "C" void sub_DllField_0000AA94(Unk_DllFieldSlots *a0, Unk_DllFieldSlotArg *a1);
extern "C" int sub_DllField_00000498(void *a0, s32 a1, s32 a2, s32 a3);

extern s32 data_DllField_000FD328[][10];
extern s32 data_DllField_000FD2B0[][10];
extern s32 data_DllField_000FD5F8[][10];
extern s32 data_DllField_000FD418[][10];
extern s32 data_DllField_000FD3A0[][10];

extern "C" void sub_DllField_0000AE54(Unk_DllFieldSlots *arg0, Unk_DllFieldSlotArg *arg1)
{
    s32 flags;
    u16 id;
    sub_DllField_0000A930(arg0, arg1);
    sub_DllField_0000C710(arg0, arg1);
    if (arg0->m_08 != 0 && (M2C_FIELD(arg1, s32 *, 0x38) & 0x02000000)) {
        id = M2C_FIELD(arg1, u16 *, 0x28);
        if (id < 10) {
            sub_DllField_00000498(arg0->m_08, arg0->m_28, data_DllField_000FD328[arg0->m_391C][id], 0);
            sub_DllField_00000508(arg0->m_08, arg0->m_28, id + arg0->m_10 * 10 + 0xE6, 0);
            M2C_FIELD(arg0, u8 *, 0x389A + id) = 0;
        }
    }
    M2C_FIELD(arg1, u16 *, 0x28) = 0;
    flags = M2C_FIELD(arg1, s32 *, 0x38) & ~0x02000000;
    M2C_FIELD(arg1, s32 *, 0x38) = flags;
    if (arg0->m_08 != 0 && (flags & 0x04000000)) {
        id = M2C_FIELD(arg1, u16 *, 0x36);
        if (id < 10) {
            sub_DllField_00000498(arg0->m_08, arg0->m_28, data_DllField_000FD5F8[arg0->m_391C][id], 0);
            sub_DllField_00000508(arg0->m_08, arg0->m_28, id + arg0->m_10 * 10 + 0x1B8, 0);
            M2C_FIELD(arg0, u8 *, 0x38E0 + id) = 0;
        }
    }
    M2C_FIELD(arg1, u16 *, 0x36) = 0;
    M2C_FIELD(arg1, s32 *, 0x38) = M2C_FIELD(arg1, s32 *, 0x38) & ~0x04000000;
    sub_DllField_0000B118(arg0, arg1);
    if (arg0->m_08 != 0 && (M2C_FIELD(arg1, s32 *, 0x38) & 0x01000000)) {
        id = M2C_FIELD(arg1, u16 *, 0x2A);
        if (id < 10) {
            sub_DllField_00000498(arg0->m_08, arg0->m_28, data_DllField_000FD2B0[arg0->m_391C][id], 0);
            sub_DllField_00000508(arg0->m_08, arg0->m_28, id + arg0->m_10 * 10 + 0x104, 0);
            M2C_FIELD(arg0, u8 *, 0x38A4 + id) = 0;
        }
    }
    M2C_FIELD(arg1, u16 *, 0x2A) = 0;
    M2C_FIELD(arg1, s32 *, 0x38) = M2C_FIELD(arg1, s32 *, 0x38) & ~0x01000000;
    sub_DllField_0000AA94(arg0, arg1);
    if (arg0->m_08 != 0 && (M2C_FIELD(arg1, s32 *, 0x38) & 0x00400000)) {
        id = M2C_FIELD(arg1, u16 *, 0x32);
        if (id < 10) {
            sub_DllField_00000498(arg0->m_08, arg0->m_28, data_DllField_000FD418[arg0->m_391C][id], 0);
            M2C_FIELD(arg0, u8 *, 0x38C2 + id) = 0;
        }
    }
    M2C_FIELD(arg1, u16 *, 0x32) = 0;
    Unk_DllFieldSlots * arg0_in = arg0;
    flags = M2C_FIELD(arg1, s32 *, 0x38) & ~0x00400000;
    M2C_FIELD(arg1, s32 *, 0x38) = flags;
    if (arg0->m_08 != 0 && (flags & 0x00800000)) {
        id = M2C_FIELD(arg1, u16 *, 0x34);
        if (id < 10) {
            sub_DllField_00000498(arg0_in->m_08, arg0_in->m_28, data_DllField_000FD3A0[arg0_in->m_391C][id], 0);
            M2C_FIELD(arg0_in, u8 *, 0x38CC + id) = 0;
        }
    }
    s32 ahead_6 = M2C_FIELD(arg1, s32 *, 0x38);
    M2C_FIELD(arg1, u16 *, 0x34) = 0;
    M2C_FIELD(arg1, u16 *, 0x24) = 0;
    M2C_FIELD(arg1, u16 *, 0x2A) = 0;
    s32 ahead_5 = ahead_6;
    M2C_FIELD(arg1, u16 *, 0x28) = 0;
    s32 ahead_4 = ahead_5;
    M2C_FIELD(arg1, u16 *, 0x36) = 0;
    s32 ahead_3 = ahead_4;
    M2C_FIELD(arg1, u16 *, 0x2E) = 0;
    s32 ahead_2 = ahead_3;
    M2C_FIELD(arg1, u16 *, 0x32) = 0;
    M2C_FIELD(arg1, u16 *, 0x30) = 0;
    s32 ahead = ahead_2;
    M2C_FIELD(arg1, u16 *, 0x26) = 0;
    M2C_FIELD(arg1, s32 *, 0x38) = ahead & ~0x0C000000 & ~0x03F80000;
}
