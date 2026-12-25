//@flags: fpreg
//! DllFieldEventFishing:0x00000B14 sub_DllFieldEventFishing_00000B14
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


extern char data_DllFieldEventFishing_0000212C[];
extern "C" s32 sub_DllFieldEventFishing_000001B0(void *, s32, u8 *);
extern "C" s32 sub_DllFieldEventFishing_000001C0(...);
extern "C" s32 sub_DllFieldEventFishing_000001C8(...);
extern "C" s32 sub_DllFieldEventFishing_00000230(...);
extern "C" s32 sub_DllFieldEventFishing_00000238(...);
extern "C" s32 sub_DllFieldEventFishing_00000240(...);
extern "C" s32 sub_DllFieldEventFishing_00000248(...);
extern "C" s32 sub_DllFieldEventFishing_00000250(...);
extern "C" s32 sub_DllFieldEventFishing_00000258(...);
extern "C" s32 sub_DllFieldEventFishing_00000260(...);
extern "C" s32 sub_DllFieldEventFishing_00000268(...);
extern "C" s32 sub_DllFieldEventFishing_00000270(...);












extern char data_DllFieldEventFishing_000020EC[];

extern char data_DllFieldEventFishing_00002104[];
#include "DllFieldEventFishing/Unk_DllFieldEventFishing_this_00000B0C.h"
#include "Unk_Rec56_DllFieldEventFishing_000001B0.h"
#include "Unk_Rec8_DllFieldEventFishing_00000268.h"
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
//! DllFieldEventFishing:0x00000B14 sub_DllFieldEventFishing_00000B14
extern "C" s32 sub_DllFieldEventFishing_00000B14(u8 *arg0) {
    Unk_Rec56_DllFieldEventFishing_000001B0 rec_0;
    Unk_Rec56_DllFieldEventFishing_000001B0 rec_38;
    s32 temp_r8;
    s32 temp_r0_c;
    s32 temp_r0;
    u32 var_r7;
    int var_r4;
    var_r7 = 0;
    temp_r0 = sub_DllFieldEventFishing_00000230(1);
    temp_r0_c = temp_r0;
    if ((temp_r0_c != 0) && (temp_r0_c != 2)) {
    } else {
        sub_DllFieldEventFishing_00000238(1, data_DllFieldEventFishing_000020EC, 0x14U);
        var_r7 = 0x14;
    }
    u8 *chain_2c = M2C_FIELD(arg0, u8 **, 0x2C);
    u8 *map_1 = M2C_FIELD(chain_2c, u8 **, 0x10C); sub_DllFieldEventFishing_000001B0((s32 *)&rec_38, M2C_FIELD(map_1, s32 *, 0x7C), map_1);
    u8 *dev = M2C_FIELD(arg0, u8 **, 0x2C);
    u8 *map_2 = M2C_FIELD(dev, u8 **, 0x10C);
    sub_DllFieldEventFishing_000001B0(&rec_0, M2C_FIELD(map_2, s32 *, 0x7C), map_2);
    sub_DllFieldEventFishing_000001C8(M2C_FIELD(arg0, s32 *, 0x3C), sub_DllFieldEventFishing_000001C0(M2C_FIELD(arg0, s32 *, 0x3C)), (s32 *)&rec_38, 2);
    var_r4 = 0;
    do {
        u8 id = var_r4;
        s32 afret0 = sub_DllFieldEventFishing_000001C0(M2C_FIELD(arg0, s32 *, 0x3C));
        if (id != sub_DllFieldEventFishing_00000240(afret0)) {
            sub_DllFieldEventFishing_00000248((s32 *)&rec_0, (s32 *)&rec_38);
            temp_r8 = sub_DllFieldEventFishing_00000250(id);
            sub_DllFieldEventFishing_00000260((s32 *)&rec_0, sub_DllFieldEventFishing_00000258(id), temp_r8);
            Unk_Rec8_DllFieldEventFishing_00000268 rec_70;
            if ((sub_DllFieldEventFishing_00000268(M2C_FIELD(arg0, s32 *, 0x3C), (s32 *)&rec_0, (s32 *)&rec_70) != 0) && (sub_DllFieldEventFishing_00000270(rec_70.m_0) == 0)) {
                sub_DllFieldEventFishing_00000238(1,data_DllFieldEventFishing_00002104,var_r4);
                var_r7 += 0x14;
            }
        }
        var_r4 += 1;
    } while ((s32) var_r4 < 4);
    if (var_r7 > 0x63U) {
        var_r7 = 0x63;
    }
    sub_DllFieldEventFishing_00000238(1,data_DllFieldEventFishing_0000212C,var_r7);
    return var_r7;
}
