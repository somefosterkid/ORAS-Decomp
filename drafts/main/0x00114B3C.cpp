//@flags: fpregO2
//! 0x00114B3C sub_main_00114B3C
#include "types.h"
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


extern "C" u8 *sub_main_0010018C(...);
extern "C" s32 sub_main_001235A8(u32 size, void* heap);
extern "C" s32 sub_main_0012B740(...);
extern "C" s32 sub_main_00134924(u8 *, s32, u8 *);
extern "C" s32 sub_main_003016E0(u8 *, int);





extern s32 data_005E046C;
extern s32 sub_main_001209BC;

#include "Unk_main_vtable_005E1930.h"
extern "C" void *__aeabi_vec_ctor_nocookie_nodtor(...);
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
extern "C" int _Z12sub_001235A8jPv(...);
extern "C" undefined4 _Z16Zukan_BufferInitPvjS_(...);
extern int data_005E027C;
extern "C" u8 *sub_main_00114B3C(u8 *arg0, void *arg1, s32 arg2) {
  int iVar2;
    s32 temp_r2; u8 *temp_r2_p;
    s32 var_r0;
    s32 var_r0_2;
    u8 *temp_r0;
    u8 *temp_r0_c;
    u8 *temp_r1;
    u8 *temp_r4;

    temp_r2_p = arg0 + 0x54;
    M2C_FIELD(arg0, s32 **, 0) = &data_005E046C;
    M2C_FIELD(arg0, s32 *, 0x54) = (s32) (temp_r2_p);
    M2C_FIELD(arg0, s32 *, 0x50) = 0;
    M2C_FIELD(arg0, s32 *, 0x58) = (s32) (temp_r2_p);
    temp_r0 = sub_main_0010018C(arg0 + 0x60, &sub_main_001209BC, 0x28, 0xA);
    temp_r0_c = temp_r0;
    temp_r1 = temp_r0_c - 0x5C;
    temp_r4 = temp_r0_c - 0x60;
    M2C_FIELD(temp_r1, s32 *, 0) = (s32) (arg1);
    M2C_FIELD(temp_r1, s32 *, 4) = arg2;
    M2C_FIELD(temp_r1, s32 *, 8) = 0;
    M2C_FIELD(temp_r0_c, s32 *, -0x50) = 0;
    var_r0 = sub_main_001235A8(0x10, arg1);
    if (var_r0 != 0) {
        var_r0 = sub_main_0012B740(var_r0, 0x100, arg1);
    }
    M2C_FIELD(temp_r4, s32 *, 0x18) = var_r0;
  iVar2 = _Z12sub_001235A8jPv(0x10,arg1);
  if (iVar2 != 0) {
        var_r0_2 = sub_main_0012B740(var_r0_2, 0x100, arg1);
    }
    M2C_FIELD(temp_r4, s32 *, 0x14) = var_r0_2;
    M2C_FIELD(temp_r4, s32 *, 0x3C) = 0;
    M2C_FIELD(temp_r4, s32 *, 0x40) = 0;
    M2C_FIELD(temp_r4, s32 *, 0x34) = 0;
    M2C_FIELD(temp_r4, s32 *, 0x38) = 0;
    M2C_FIELD(temp_r4, s8 *, 0x30) = 0;
    M2C_FIELD(temp_r4, s32 *, 0x48) = 0;
    M2C_FIELD(temp_r4, s32 *, 0x4C) = 3;
    M2C_FIELD(temp_r4, s32 *, 0x44) = 0;
    M2C_FIELD(temp_r4, s8 *, 0x1FA) = 0;
    M2C_FIELD(temp_r4, s32 *, 0x28) = 0;
    M2C_FIELD(temp_r4, s32 *, 0x20) = 0;
    M2C_FIELD(temp_r4, s32 *, 0x2C) = 0;
    sub_main_00134924(temp_r4 + 0x50, M2C_FIELD(temp_r4, s32 *, 0x54), temp_r4 + 0x54);
    sub_main_003016E0(temp_r4 + 0x60, 0x190);
    sub_main_003016E0(temp_r4 + 0x1F0, 0xA);
    return temp_r4;
}
