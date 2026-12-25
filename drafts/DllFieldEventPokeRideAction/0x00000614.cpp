//@flags: fpreg
//! DllFieldEventPokeRideAction:0x00000614 sub_DllFieldEventPokeRideAction_00000614
#include "types.h"
extern "C" s32 sub_DllFieldEventPokeRideAction_000001E0(void *a0, u32 a1, f32 a2); // protovar: shared header include/DllFieldEventPokeRideAction/sub_DllFieldEventPokeRideAction_000001E0.h
extern "C" s32 sub_DllFieldEventPokeRideAction_000001F8(s32 a0, void *a1); // protovar: shared header include/DllFieldEventPokeRideAction/sub_DllFieldEventPokeRideAction_000001F8.h
extern "C" s32 sub_DllFieldEventPokeRideAction_00000228(s32 a0, void *a1, s32 a2, s32 a3); // protovar: shared header include/DllFieldEventPokeRideAction/sub_DllFieldEventPokeRideAction_00000228.h
extern "C" s32 sub_DllFieldEventPokeRideAction_00000230(s32 a0, s32 a1); // protovar: shared header include/DllFieldEventPokeRideAction/sub_DllFieldEventPokeRideAction_00000230.h
extern "C" s32 sub_DllFieldEventPokeRideAction_00000238(s32 a0, s32 a1, s32 a2, s32 a3); // protovar: shared header include/DllFieldEventPokeRideAction/sub_DllFieldEventPokeRideAction_00000238.h
extern "C" s32 sub_DllFieldEventPokeRideAction_00000240(void *a0, u32 a1); // protovar: shared header include/DllFieldEventPokeRideAction/sub_DllFieldEventPokeRideAction_00000240.h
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














//! DllFieldEventPokeRideAction:0x00000614 sub_DllFieldEventPokeRideAction_00000614
#include "DllFieldEventPokeRideAction/Unk_DllFieldEventPokeRideAction_flow_000002D8_A0.h"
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
extern "C" s32 sub_DllFieldEventPokeRideAction_00000614(Unk_DllFieldEventPokeRideAction_flow_000002D8_A0 *arg0, s32 arg1, s32 arg2) {
    s32 arg2_c48;
    f32 temp_s1;
    f32 temp_s1_2;
    s32 var_r6;
    u32 var_r4;

    var_r6 = 0;
    if ((*(u8 *)&arg0->m_2d) == 0) {
        return 1;
    }
    temp_s1 = arg0->m_35c;
    arg2_c48 = arg2;
    if (temp_s1 > 0.0f) {
        temp_s1_2 = temp_s1 - 1.0f;
        arg0->m_35c = temp_s1_2;
        if (!(temp_s1_2 > 0.0f)) {
            sub_DllFieldEventPokeRideAction_00000228(M2C_FIELD(M2C_FIELD(((u8 *)arg0), u8 **, 0x1C), s32 *, 0x34), ((u8 *)arg0) + 0x284, 0, 0);
            { u8 *at_1 = &arg0->m_2e; *at_1 = 1U; }
      sub_DllFieldEventPokeRideAction_00000230(arg1,arg2);
            sub_DllFieldEventPokeRideAction_00000238(0xA0015, 0, -1, 0);
        }
    }
    if (arg0->m_2e != 0) {
        var_r6 = 1;
        var_r4 = 0;
        do {
            if ((M2C_FIELD((((u8 *)arg0) + var_r4), u8 *, 0x27C) != 0) && (sub_DllFieldEventPokeRideAction_00000240(((u8 *)arg0) + 0x284, var_r4) == 0)) {
                sub_DllFieldEventPokeRideAction_000001E0(((u8 *)arg0) + 0x284, var_r4, arg0->m_358);
                var_r6 = 0;
            }
            var_r4 += 1;
        } while (var_r4 < 5U);
        arg0->m_358 = (f32) (arg0->m_358 + 1.0f);
        if ((var_r6 != 0) && (arg0->m_2e != 0)) {
            sub_DllFieldEventPokeRideAction_000001F8(M2C_FIELD(M2C_FIELD(((u8 *)arg0), u8 **, 0x1C), s32 *, 0x34), ((u8 *)arg0) + 0x284);
            arg0->m_2e = 0U;
        }
    }
    return var_r6;
}
