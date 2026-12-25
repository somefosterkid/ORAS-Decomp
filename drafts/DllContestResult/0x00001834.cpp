//! DllContestResult:0x00001834 sub_DllContestResult_00001834
// twin of DllContestOhirome:0x00001464 sub_DllContestOhirome_00001464 (tools/g6/twinxfer.py, distance 0)
// fuzzy twin of DllContestResult:0x00001834 sub_DllContestResult_00001834 (tools/g6/fuzzytwin.py, similarity 1.000)
// twin of DllContestOhirome:0x00001464 sub_DllContestResult_00001834 (tools/g6/twinxfer.py, distance 0)
// twin of DllContestResult:0x00001834 sub_DllContestResult_00001834 (tools/g6/twinxfer.py, distance 0)
// fuzzy twin of DllContestOhirome:0x00001464 sub_DllContestResult_00001834 (tools/g6/fuzzytwin.py, similarity 1.000)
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


extern "C" s32 _ZdlPv(...);
extern "C" s32 sub_DllContestResult_00000290(s32);
extern "C" s32 sub_DllContestResult_00000298(void);
extern "C" s32 sub_DllContestResult_000002A0(void);
extern "C" s32 sub_DllContestResult_000002A8(void);
extern "C" s32 sub_DllContestResult_000002B0(u8 *);
extern "C" s32 sub_DllContestResult_000002B8(u8 *);







extern s32 data_DllContestResult_0000455C;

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
extern "C" s32 sub_DllContestResult_000002B0(u8 *arg0);
extern "C" void sub_DllContestResult_00001834(u8 *arg0) {
    u32 var_r4;
    u32 var_r4_2;
    u8 **temp_r0;
    u8 **temp_r0_2;
    u8 *temp_r6;
    u8 *temp_r6_2;
    s8 *flag;
    temp_r0 = M2C_FIELD(arg0, u8 ***, 0xCE4);
    M2C_FIELD(arg0, s32 **, 0) = &data_DllContestResult_0000455C;
    if (temp_r0 != 0) {
        M2C_FIELD(*temp_r0, s32 (**)(...), 4)(temp_r0);
        M2C_FIELD(arg0, u8 ***, 0xCE4) = 0;
    }
    u8 *arg0_sCE0 = arg0 + 0xCE0;
    if (M2C_FIELD(arg0_sCE0, s32 *, 0x0) != 0) {
        _ZdlPv();
        M2C_FIELD(arg0_sCE0, s32 *, 0x0) = 0;
    }
    sub_DllContestResult_00000290(M2C_FIELD(arg0, s32 *, 0xCC0));
    sub_DllContestResult_00000290(M2C_FIELD(arg0, s32 *, 0xCC4));
    var_r4 = 0;
    do {
        temp_r6 = arg0 + (var_r4 * 4);
        if (M2C_FIELD(temp_r6, s32 *, 0xCC8) != 0) {
            sub_DllContestResult_00000298();
            _ZdlPv();
            M2C_FIELD(temp_r6, s32 *, 0xCC8) = 0;
        }
        var_r4 += 1;
    } while (var_r4 < 4U);
    var_r4_2 = 0;
    do {
        temp_r6_2 = arg0 + (var_r4_2 * 4);
        if (M2C_FIELD(temp_r6_2, s32 *, 0xCC0) != 0) {
            sub_DllContestResult_000002A0();
            _ZdlPv();
            M2C_FIELD(temp_r6_2, s32 *, 0xCC0) = 0;
        }
        var_r4_2 += 1;
    } while (var_r4_2 < 2U);
    if (M2C_FIELD(arg0, s32 *, 0xCDC) != 0) {
        _ZdlPv();
        {
            s32 *at_5 = &M2C_FIELD((arg0 + 0xC00), s32 *, 0xDC);
            *at_5 = 0;
        }
    }
    temp_r0_2 = M2C_FIELD(arg0, u8 ***, 0xCE8);
    if (temp_r0_2 != 0) {
        M2C_FIELD(*temp_r0_2, s32 (**)(...), 4)(temp_r0_2);
        M2C_FIELD(arg0, u8 ***, 0xCE8) = 0;
    }
    if (M2C_FIELD(arg0, s32 *, 0xCEC) != 0) {
        sub_DllContestResult_000002A8();
        _ZdlPv();
        M2C_FIELD(arg0, s32 *, 0xCEC) = 0;
    }
    {
        s32 more = sub_DllContestResult_000002B0(arg0);
        s8 &flag = M2C_FIELD((M2C_FIELD(arg0, u8 **, 0xCF8)), s8 *, 0xA1);
        flag = (more | flag) != 0;
    }
    sub_DllContestResult_000002B8(arg0);
}