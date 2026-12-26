//@flags: fpregNoai
//! 0x003578A4 sub_main_003578A4
#include "types.h"

// kept for its caller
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


extern "C" s32 sub_main_0012BB30(...);

extern "C" void _Z12sub_001235A8jPv(s32 arg0, u8 **arg1) {
    sub_main_0012BB30(arg1, arg0, M2C_FIELD(*arg1, s32 (**)(u8 **), 0x1C)(arg1), 1);
}

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern undefined4 data_005DD408;
extern "C" void sub_main_0011F074(u32 a, u32 b, u32 c);
extern "C" undefined4 *sub_main_001235A8(u32 size, void* heap);
extern "C" void sub_main_004690D0(int param_1, void *);
extern "C" undefined4 sub_main_0046917C(undefined4 *param_1, void *);
extern "C" undefined4 * sub_main_003578A4(undefined4 *param_1,undefined4 param_2,void *param_3,undefined4 param_4, undefined4 param_5,int param_6)
{
    int param_6_c = param_6;
    undefined4 *iVar1;
    undefined4 uVar2;
    void *uVar2_s1;
    uVar2_s1 = *(void * *)&data_005DD408;
    undefined4 param_5_in = param_5;
    param_1[0xf] = 0;
    void * * h0_0 = (void * *)param_1;
    param_1[1] = param_6_c;
    undefined4 h0 = param_1[0x13];
    *h0_0 = uVar2_s1;
    *(undefined1 *)(param_1 + 0x10) = 0;
    *(undefined1 *)((int)param_1 + 0x41) = 0;
    param_1[4] = param_4;
    (h0_0)[3] = param_3;
    param_1[0x12] = 0;
    param_1[0x13] = h0 & 0xfffffff0;
    undefined4 h1 = param_5_in;
    param_1[5] = h1;
    param_1[6] = param_2;
    if ((u8)param_6_c == 0) {
        sub_main_0011F074(0, 0, 0);
    }
    iVar1 = sub_main_001235A8(0x28,param_3);
    if (iVar1 != 0) {
        uVar2 = sub_main_0046917C(iVar1,param_3);
    } else {
        uVar2 = 0;
    }
    param_1[2] = uVar2;
    sub_main_004690D0(uVar2,param_3);
    return param_1;
}
