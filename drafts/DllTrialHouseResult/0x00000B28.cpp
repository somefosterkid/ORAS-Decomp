//@flags: fpreg
//! DllTrialHouseResult:0x00000B28 sub_DllTrialHouseResult_00000B28
#include "types.h"
#include <new>
#include "DllTrialHouseResult/Unk_DllTrialHouseResult_struct_000004C8_2C_0.h"
//m2c-draft: tools/g6/m2c_draft.py, m2c's draft as it compiled; tidy later
typedef long long s64;
typedef unsigned long long u64;
typedef double f64;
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
template <class T, class U> static inline T M2C_bitcast(U x) { return sizeof(T) == sizeof(U) ? *(T *)&x : (T)x; }
#define M2C_BITWISE(type, expr) (M2C_bitcast<type>(expr))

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


extern "C" s32 sub_DllTrialHouseResult_00000198(...);
extern "C" s32 sub_DllTrialHouseResult_00000210(u8 *, int, int, int, int);
extern "C" s32 *sub_DllTrialHouseResult_00000218(u32 size, void* heap);
extern "C" s32 sub_DllTrialHouseResult_00000220(void);
extern "C" s32 *sub_DllTrialHouseResult_00000228(void);
extern "C" s32 sub_DllTrialHouseResult_00000230(s32 *, s32);
extern "C" s32 sub_DllTrialHouseResult_00000238(s32, s32);
extern "C" s32 sub_DllTrialHouseResult_00000240(void* dev, u32 i);
extern "C" s32 sub_DllTrialHouseResult_00000248(s32 *, int);
extern "C" s32 sub_DllTrialHouseResult_00000250(s32 *, int);
extern "C" s32 sub_DllTrialHouseResult_00000258(s32 *, int);
extern "C" s32 *sub_DllTrialHouseResult_00000260(...);
extern "C" s32 sub_DllTrialHouseResult_00001F1C(s32 *, u8 *, s32);
extern "C" s32 sub_DllTrialHouseResult_000022B0(s32 *, s32, u8 *);














extern s32 data_DllTrialHouseResult_000030B0;

//! DllTrialHouseResult:0x00000B28 sub_DllTrialHouseResult_00000B28
extern "C" void sub_DllTrialHouseResult_00000B28(u8 *arg0) {
    s32 *temp_r0;
    s32 *temp_r0_2;
    s32 *temp_r7_2;
    s32 *var_r0;
    s32 *var_r0_2;
    s32 *var_r5;
    s32 temp_r7;
    s32 temp_r8;
    u8 *temp_r5;
    u8 *temp_r6;
    sub_DllTrialHouseResult_00000210(arg0 + 0x30, 0x1BC - (0x500000 >> 0x16), 0x100000, 0x1BC, 0x500000);
    M2C_FIELD(arg0, s32 **, 0x2C) = sub_DllTrialHouseResult_00000218(8, M2C_FIELD(arg0, void **, 0x34));
    void *mem = sub_DllTrialHouseResult_00000218(sizeof(Unk_DllTrialHouseResult_struct_000004C8_2C_0), M2C_FIELD(arg0, void **, 0x34));
    var_r0 = (s32 *) new (mem) Unk_DllTrialHouseResult_struct_000004C8_2C_0;
    temp_r5 = arg0 + 0x30;
    M2C_FIELD(M2C_FIELD(arg0, s32 **, 0x2C), s32 **, 0) = var_r0;
    
    temp_r7 = M2C_FIELD(arg0, s32 *, 0xC);
    sub_DllTrialHouseResult_00000220();
    temp_r0 = sub_DllTrialHouseResult_00000228();
    *(s32 * *)var_r0 = temp_r0;
    sub_DllTrialHouseResult_00000230(temp_r0, M2C_FIELD(temp_r5, s32 *, 0x10));
    sub_DllTrialHouseResult_00000238(M2C_FIELD(temp_r5, s32 *, 0xC), M2C_FIELD(temp_r5, s32 *, 0x10));
    sub_DllTrialHouseResult_00001F1C(var_r0, temp_r5, temp_r7);
    temp_r0_2 = sub_DllTrialHouseResult_00000218(0x1C, M2C_FIELD(arg0, void **, 0x34));
    if (temp_r0_2 == 0) {
        var_r5 = 0;
    } else {
        var_r5 = temp_r0_2;
        temp_r7_2 = M2C_FIELD(arg0, s32 **, 8);
        temp_r6 = arg0 + 0x30;
        s32 who = sub_DllTrialHouseResult_00000198(M2C_FIELD(M2C_FIELD(M2C_FIELD(arg0, s32 **, 0x2C), s32 **, 0), s32 *, 4), 0);
        M2C_FIELD(var_r5, s32 **, 0) = temp_r7_2;
        M2C_FIELD(var_r5, s32 *, 0xC) = sub_DllTrialHouseResult_00000240(temp_r7_2, 0);
        M2C_FIELD(var_r5, s32 *, 4) = sub_DllTrialHouseResult_00000248(M2C_FIELD(var_r5, s32 **, 0), 1);
        M2C_FIELD(var_r5, s32 *, 8) = sub_DllTrialHouseResult_00000250(M2C_FIELD(var_r5, s32 **, 0), 0);
        M2C_FIELD(var_r5, s32 *, 0x10) = sub_DllTrialHouseResult_00000258(M2C_FIELD(var_r5, s32 **, 0), 0);
        var_r0_2 = sub_DllTrialHouseResult_00000218(0x38, M2C_FIELD(temp_r6, void **, 4));
        if (var_r0_2 != 0) {
            var_r0_2 = sub_DllTrialHouseResult_00000260(var_r0_2, &data_DllTrialHouseResult_000030B0, 8, M2C_FIELD(temp_r6, s32 *, 4), 0, 1);
        }
        M2C_FIELD(var_r5, s32 **, 0x18) = var_r0_2;
        
        sub_DllTrialHouseResult_000022B0(var_r5, who, temp_r6);
    }
    M2C_FIELD(M2C_FIELD(arg0, s32 **, 0x2C), s32 **, 4) = var_r5;
}
