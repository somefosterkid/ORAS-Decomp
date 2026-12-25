//@flags: fpreg
//! DllWazaOmoidashi:0x000048AC sub_DllWazaOmoidashi_000048AC
#include "types.h"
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


extern "C" u8 *sub_DllWazaOmoidashi_000001A0(s32, u8 *, int, int);
extern "C" s32 sub_DllWazaOmoidashi_000001B0(u32 size, void* heap);
extern "C" s32 sub_DllWazaOmoidashi_000001E0(...);
extern "C" s32 sub_DllWazaOmoidashi_000001E8(...);
extern "C" s32 sub_DllWazaOmoidashi_000001F0(...);
extern "C" s32 sub_DllWazaOmoidashi_000001F8(...);
extern "C" s32 sub_DllWazaOmoidashi_00000200(u8 *, s32);
extern "C" s32 sub_DllWazaOmoidashi_00000300(u8 *, int);
extern "C" s32 sub_DllWazaOmoidashi_00000428(int);
extern "C" s32 sub_DllWazaOmoidashi_00000430(s32, s32, int, s32, int, s32 *);
extern "C" s32 sub_DllWazaOmoidashi_00000438(s32, u8 *, s32, s32, s32, s32 *, s32 *);
extern "C" s32 sub_DllWazaOmoidashi_00000440(u8 *, int);
extern "C" s32 sub_DllWazaOmoidashi_00000448(...);
extern "C" s32 sub_DllWazaOmoidashi_00000450(s32, u8 *);
extern "C" s32 sub_DllWazaOmoidashi_00000458(s32, s32 *);
extern "C" s32 sub_DllWazaOmoidashi_00000460(s32, void *, s32, int);
extern "C" s32 sub_DllWazaOmoidashi_00000468(...);
extern "C" s32 sub_DllWazaOmoidashi_00000470(s32, int);
extern "C" s32 sub_DllWazaOmoidashi_00000478(int);
extern "C" s32 sub_DllWazaOmoidashi_00000480(s32, s32, s32, s32, s32, s32 *, s32 *, s32, s32, s32, s32, s32, s32, s32);
extern "C" s32 sub_DllWazaOmoidashi_00000488(s32, int);
extern "C" s32 sub_DllWazaOmoidashi_00000490(...);
extern "C" s32 sub_DllWazaOmoidashi_00000498(...);
extern "C" s32 sub_DllWazaOmoidashi_000004A0(s32, u8 *);
extern "C" s32 sub_DllWazaOmoidashi_00004278(...);

























extern s32 data_0066EC9C;
extern s32 data_DllWazaOmoidashi_00006080;
extern s32 data_DllWazaOmoidashi_00006088;
extern s32 data_DllWazaOmoidashi_0000627C;
extern s32 data_DllWazaOmoidashi_00006294;
extern s32 data_DllWazaOmoidashi_00006B78;
extern s32 data_DllWazaOmoidashi_00008D80;
extern s32 data_DllWazaOmoidashi_00008D90;
extern s32 data_DllWazaOmoidashi_00008E80;

#include "Unk_main_vtable_005DCC40.h"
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
extern int data_00008D90;
extern int data_00006294;
extern int data_00008D80;
extern int data_00004C0C;
extern u32 * data_00004C10;
extern undefined4 data_00006088;
extern undefined4 data_00004C18;
extern undefined4 * data_00006080;
extern undefined4 data_00004C20;
extern int data_00004C24;
extern int data_main_0066EC9C;
extern int data_00004C2C;
extern int data_00006B78;
extern int data_0000627C;
extern undefined4 data_00008E80;
extern int data_00004C28;
extern "C" u8 *sub_DllWazaOmoidashi_000048AC(s32 arg0, u8 *arg1, s32 arg2, s32 arg3, f32 arg4) {
    s32 *temp_r0_4;
    s32 *temp_r0_6;
    s32 temp_r0_2;
    s32 temp_r0_3;
    void *temp_r6;
    s32 temp_sb;
    s32 var_r0;
    s32 var_r0_2;
    s32 var_r0_3;
    s32 var_r0_4;
    u8 *temp_r0;
    s32 *temp_r0_5;
    s32 arg3_in = arg3;
    s32 arg2_in = arg2;
    temp_r0 = sub_DllWazaOmoidashi_000001A0(arg0, arg1, 0, 0);
    u8 * temp_r0_in = temp_r0;
    M2C_FIELD(temp_r0_in, u8 **, 0x78) = (u8 *) ((s32 *)((u8 *)(&data_DllWazaOmoidashi_00006B78) + 0x68));
    u8 *temp_r0_68 = temp_r0_in + 0x68;
    M2C_FIELD(temp_r0_68, u8 **, 0xC) = (u8 *) ((s32 *)((u8 *)(&data_DllWazaOmoidashi_00006B78) + 0x50));
    M2C_FIELD(temp_r0_in, s32 **, 0) = &data_DllWazaOmoidashi_00006B78;
    M2C_FIELD(temp_r0_in, u8 **, 0x7C) = (u8 *) ((s32 *)((u8 *)(&data_DllWazaOmoidashi_00006B78) + 0x7C));
    M2C_FIELD(((u8 *) (temp_r0_in + 0x7C)), u8 **, 4) = arg1;
    M2C_FIELD(((u8 *) (temp_r0_in + 0x7C)), s32 *, 8) = arg3_in;
    M2C_FIELD(temp_r0_in, f32 *, 0x88) = arg4;
    M2C_FIELD(temp_r0_in, s32 *, 0x8C) = 0;
    M2C_FIELD(temp_r0_in, s32 *, 0x90) = 0;
    M2C_FIELD(temp_r0_in, s32 *, 0x94) = 0;
    M2C_FIELD(temp_r0_in, s32 *, 0x98) = 0;
    M2C_FIELD(temp_r0_in, s32 *, 0x9C) = 0;
    M2C_FIELD(temp_r0_in, s8 *, 0xA1) = 1;
    M2C_FIELD(temp_r0_in, s8 *, 0xAD) = 0;
    M2C_FIELD(temp_r0_in, s32 *, 0xB0) = 0;
    M2C_FIELD(temp_r0_in, s8 *, 0xB4) = 0;
    M2C_FIELD(temp_r0_in, s32 *, 0x58) = arg2_in;
    var_r0 = sub_DllWazaOmoidashi_000001B0(0x28, M2C_FIELD(arg1, void **, 4));
    if (var_r0 != 0) {
        temp_r0_2 = sub_DllWazaOmoidashi_00000428(8);
        var_r0 = sub_DllWazaOmoidashi_00000430(var_r0, temp_r0_2, 0x10, M2C_FIELD(arg1, s32 *, 4), 1, (s32 *)5);
    }
    M2C_FIELD(temp_r0_in, s32 *, 0xA8) = var_r0;
    {
        const s32 &k = 1;
        const s32 &k_2 = 1;
        const s32 &k_3 = 0xB;
        const s32 &k_4 = 1;
        const s32 &k_5 = 0;
        const s32 &k_6 = 0x8;
        u8 * arg1_in = arg1;
        s32 * val = (s32 *)7;
        sub_DllWazaOmoidashi_000001F0(temp_r0_in, arg1_in, arg3_in, k, (s32 *)((u8 *)(&data_DllWazaOmoidashi_0000627C) - 0x8C), val, &data_DllWazaOmoidashi_0000627C, k_2, k_3, k_4, k_5, k_6);
    }
    sub_DllWazaOmoidashi_000001F8(M2C_FIELD(temp_r0_in, s32 *, 0x5C), 0, &data_DllWazaOmoidashi_00008D90, 6);
    var_r0_2 = sub_DllWazaOmoidashi_000001B0(0x84, M2C_FIELD(arg1, void **, 4));
    if (var_r0_2 != 0) {
        temp_r0_3 = sub_DllWazaOmoidashi_00000300(temp_r0_in, 0);
        var_r0_2 = sub_DllWazaOmoidashi_00000438(var_r0_2, arg1, M2C_FIELD(temp_r0_in, s32 *, 0x58), arg3_in, temp_r0_3, &data_DllWazaOmoidashi_00006294, (s32 *)3);
    }
    M2C_FIELD(temp_r0_in, s32 *, 0x90) = var_r0_2;
    s32 arg5_0 = var_r0_2;
    sub_DllWazaOmoidashi_00000450(arg5_0, temp_r0_in + 0x78);
    sub_DllWazaOmoidashi_00000448(M2C_FIELD(temp_r0_in, s32 *, 0x90), 0, 0xB0, sub_DllWazaOmoidashi_00000440(temp_r0_in, 0x2C));
    sub_DllWazaOmoidashi_00000200(temp_r0_in, M2C_FIELD(temp_r0_in, s32 *, 0x90));
    temp_r0_4 = M2C_FIELD(temp_r0_in, s32 **, 0x80);
    temp_r6 = M2C_FIELD(temp_r0_4, void **, 4);
    temp_sb = M2C_FIELD(temp_r0_4, s32 *, 0x10);
    var_r0_3 = sub_DllWazaOmoidashi_000001B0(0x18, temp_r6);
    if (var_r0_3 != 0) {
        var_r0_3 = sub_DllWazaOmoidashi_00000458(var_r0_3, M2C_FIELD(temp_r0_in, s32 **, 0x84));
    }
    M2C_FIELD(temp_r0_in, s32 *, 0xA4) = var_r0_3;
    sub_DllWazaOmoidashi_00000460(var_r0_3, temp_r6, temp_sb, 1);
    if (!(data_DllWazaOmoidashi_00008D80 & 1) && (sub_DllWazaOmoidashi_000001E0(&data_DllWazaOmoidashi_00008D80) != 0)) {
        M2C_FIELD(&data_DllWazaOmoidashi_00008E80, f32 *, 0) = 0.0f;
        M2C_FIELD(&data_DllWazaOmoidashi_00008E80, f32 *, 4) = -290.0f;
        {
            f32 *at = &M2C_FIELD(&data_DllWazaOmoidashi_00008E80, f32 *, 8);
            *at = 0.0f;
        }
        M2C_FIELD(&data_DllWazaOmoidashi_00008E80, f32 *, 0xC) = 1.0f;
        M2C_FIELD(&data_DllWazaOmoidashi_00008E80, f32 *, 0x10) = 1.0f;
        temp_r0_5 = (s32 *)((u8 *)(&data_DllWazaOmoidashi_00008E80) + 0x14);
        M2C_FIELD(&data_DllWazaOmoidashi_00008E80, f32 *, 0x14) = 0.0f;
        M2C_FIELD(temp_r0_5, f32 *, 4) = 0.0f;
        M2C_FIELD(temp_r0_5, f32 *, 8) = 0.0f;
        sub_DllWazaOmoidashi_000001E8(data_DllWazaOmoidashi_00008D80);
    }
    s32 r_ = sub_DllWazaOmoidashi_00000468(M2C_FIELD(temp_r0_in, s32 *, 0xA4), &data_DllWazaOmoidashi_00008E80, 0);
    sub_DllWazaOmoidashi_00000470(M2C_FIELD(temp_r0_in, s32 *, 0xA4), 0);
    sub_DllWazaOmoidashi_00004278(temp_r0_in, arg1, sub_DllWazaOmoidashi_00000478(M2C_FIELD(temp_r0_in, M2C_UNK32 *, 0x88)));
    var_r0_4 = sub_DllWazaOmoidashi_000001B0(0xC, M2C_FIELD(M2C_FIELD(temp_r0_in, s32 **, 0x80), void **, 4));
    if (var_r0_4 != 0) {
        temp_r0_6 = M2C_FIELD(temp_r0_in, s32 **, 0x80);
        var_r0_2 = sub_DllWazaOmoidashi_00000480(var_r0_4, M2C_FIELD(temp_r0_6, s32 *, 4), M2C_FIELD(temp_r0_6, s32 *, 8), M2C_FIELD(temp_r0_in, s32 *, 0x18), M2C_FIELD(temp_r0_in, s32 *, 0x58), M2C_FIELD(temp_r0_in, s32 **, 0x84), &data_0066EC9C, 0, 1, 0xA0, -0xA, 0, 0, 0);
    }
    M2C_FIELD(temp_r0_in, s32 *, 0x9C) = var_r0_4;
    sub_DllWazaOmoidashi_00000488(var_r0_4, 0);
    sub_DllWazaOmoidashi_00000490(M2C_FIELD(temp_r0_in, s32 *, 0x5C), M2C_FIELD(temp_r0_in, s32 *, 0x18), 0, &data_DllWazaOmoidashi_00006080, M2C_FIELD(temp_r0_in, s32 **, 0x80), (s32 *)1);
    sub_DllWazaOmoidashi_00000498(M2C_FIELD(temp_r0_in, s32 *, 0x5C), M2C_FIELD(temp_r0_in, s32 *, 0x58), 1, 0, &data_DllWazaOmoidashi_00006088, M2C_FIELD(temp_r0_in, s32 **, 0x80), 0);
    sub_DllWazaOmoidashi_000004A0(M2C_FIELD(temp_r0_in, s32 *, 0x5C), temp_r0_in + 0x7C);
    return temp_r0_in;
}
