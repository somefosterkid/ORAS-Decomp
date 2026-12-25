//! DllGts:0x0000816C sub_DllGts_0000816C
#include "types.h"
#include "DllGts/Unk_DllGts_vtable_000204C8.h"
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


extern "C" s32 sub_DllGts_000002A4(u8 *, int);
extern "C" s32 sub_DllGts_00000704(...);
extern "C" s32 sub_DllGts_0000070C(s32, int);
extern "C" s32 sub_DllGts_00000734(...);
extern "C" s32 sub_DllGts_0000EF48(u8 *, int);
extern "C" s32 sub_DllGts_0000F178(u8 *, int, int, int);






extern s32 data_DllGts_0001D258;
extern s32 data_DllGts_0001D270;

typedef u8 undefined;
typedef u8 undefined1;
typedef u16 undefined2;
typedef u32 undefined3;
typedef u32 undefined4;
typedef u8 byte;
typedef u16 ushort;
typedef u32 uint;
typedef u32 ulong;
typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong;
typedef long long longlong;
typedef unsigned long long undefined8;
extern "C" s32 sub_DllGts_0000816C(Unk_DllGts_vtable_000204C8 *arg0) {
    s32 temp_r6;
    u8 *temp_r5;
    u8 *temp_r5_2;

    if ((arg0->m_3d == 0) && (arg0->m_4 == 0)) {
        return 0x16;
    }
    sub_DllGts_0000F178(M2C_FIELD(((u8 *)arg0), u8 **, 0x20), 0x287, 0, 0);
    temp_r5 = M2C_FIELD(((u8 *)arg0), u8 **, 0x20);
    const int &k0 = 0;
    sub_DllGts_00000704(temp_r5, M2C_FIELD(temp_r5, s32 *, 0x78), sub_DllGts_000002A4(temp_r5, 1), &data_DllGts_0001D270, 6);
    sub_DllGts_0000EF48(temp_r5, 0);
    M2C_FIELD(temp_r5, s32 *, 0x98) = 0;
    temp_r5_2 = M2C_FIELD(((u8 *)arg0), u8 **, 0x20);
    sub_DllGts_0000070C(M2C_FIELD(temp_r5_2, s32 *, 0x164), 1);
    temp_r6 = M2C_FIELD(temp_r5_2, s32 *, 0x15C);
    sub_DllGts_0000070C(M2C_FIELD(temp_r5_2, s32 *, 0x164), 1);
    sub_DllGts_00000734(M2C_FIELD(temp_r5_2, s32 *, 0x164), sub_DllGts_000002A4(temp_r5_2, 1), *(&data_DllGts_0001D258 + (temp_r6 * 4)), 0);
    arg0->m_3d = 0U;
    return 4;
}
