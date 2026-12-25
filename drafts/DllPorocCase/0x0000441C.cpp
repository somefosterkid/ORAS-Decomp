//@flags: fpregNoai
//! DllPorocCase:0x0000441C sub_DllPorocCase_0000441C
#include "types.h"
#include "Vec3.h"

// kept for its caller
// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" int sub_DllPorocCase_000001AC(...);
extern "C" int sub_DllPorocCase_0000043C(...);
extern "C" undefined4 sub_DllPorocCase_000004DC(...);
extern "C" undefined4 sub_DllPorocCase_0000050C(...);
extern "C" undefined4 sub_DllPorocCase_0000056C(...);
extern "C" int sub_DllPorocCase_000006A4(...);
extern "C" int sub_DllPorocCase_000006AC(...);
extern "C" int sub_DllPorocCase_000006B4(...);
extern "C" int sub_DllPorocCase_000006BC(...);
static void sub_DllPorocCase_000039F4_body(u8 *param_1, s32 k0) {
    u8 *param_1_s = param_1;
    int iVar1;
    s8 uVar2;
    iVar1 = sub_DllPorocCase_000001AC(0x30,*(undefined4 *)(*(int *)(param_1 + 0x7c) + 4));
    if (iVar1 != 0) {
        sub_DllPorocCase_0000043C();
        uVar2 = sub_DllPorocCase_0000050C();
        uVar2 = sub_DllPorocCase_000006A4 (iVar1,*(undefined4 *)(*(int *)(param_1 + 0x7c) + 4),0,3,0xffffffff);
    }
    *(undefined4 *)(param_1 + 0xd0) = 0;
    uVar2 = sub_DllPorocCase_000004DC(param_1);
    uVar2 = sub_DllPorocCase_0000056C(uVar2, 0);
    sub_DllPorocCase_000006AC (*(undefined4 *)(param_1 + 0xd0),*(undefined4 *)(*(int *)(param_1 + 0x7c) + 4),0,uVar2, 0x34a,10,0x15,0x20,0x36,0x41,param_1);
    uVar2 = sub_DllPorocCase_000004DC(param_1);
    uVar2 = sub_DllPorocCase_0000056C(uVar2, 0);
    s8 uVar2_in = uVar2;
    sub_DllPorocCase_000006AC (*(undefined4 *)(param_1 + 0xd0),*(undefined4 *)(*(int *)(param_1 + 0x7c) + 4),1,uVar2_in, 0x3a5,k0,0x16,0x21,0x37,0x42,param_1);
    sub_DllPorocCase_000006B4(*(undefined4 *)(param_1 + 0xd0),0,0x60003);
    sub_DllPorocCase_000006B4(*(undefined4 *)(param_1 + 0xd0),1,0x60003);
    sub_DllPorocCase_000006BC(*(undefined4 *)(param_1 + 0xd0),0,0x20, 0);
    sub_DllPorocCase_000006BC(*(undefined4 *)(param_1 + 0xd0),1,0x20,0);
    uVar2 = sub_DllPorocCase_000004DC(param_1);
    uVar2 = sub_DllPorocCase_0000056C(uVar2,0);
    sub_DllPorocCase_000006AC (*(undefined4 *)(param_1 + 0xd0),*(undefined4 *)(*(int *)(param_1 + 0x7c) + 4),2,uVar2, 0x38d,3,0xe,0x19,0x2f,0x3a,param_1);
    sub_DllPorocCase_000006B4(*(undefined4 *)(param_1_s + 0xd0),2,0x60001);
    return;
}

extern "C" void sub_DllPorocCase_000039F4(u8 *param_1) {
    sub_DllPorocCase_000039F4_body(param_1, 11);
}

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


extern "C" u8 *sub_DllPorocCase_0000019C(s32, u8 *, int, int);
extern "C" s32 sub_DllPorocCase_000001A4(u8 *, u8 *, int);
extern "C" s32 sub_DllPorocCase_000001E4(...);
extern "C" s32 sub_DllPorocCase_000001EC(...);
extern "C" s32 sub_DllPorocCase_000001F4(...);
extern "C" s32 sub_DllPorocCase_00000704(s32, s32);
extern "C" s32 sub_DllPorocCase_0000070C(void);
extern "C" s32 sub_DllPorocCase_00000714(...);
extern "C" s32 sub_DllPorocCase_00002F08(u8 *, s32);
extern "C" s32 sub_DllPorocCase_0000321C(u8 *, u8 *);











extern s32 data_DllPorocCase_0000FD5C;
extern s32 data_DllPorocCase_0000FD74;
extern s32 data_DllPorocCase_000109FC;
extern s32 data_DllPorocCase_000149CC;
extern s32 data_DllPorocCase_00014FE8;

extern "C" u8 *sub_DllPorocCase_0000441C(s32 arg0, u8 *arg1, s32 arg2, s32 arg3, s32 arg4, s32 arg5) {
    u8 *temp_ip;
    u8 *temp_r0;
    u8 *temp_r0_2;
    u8 *temp_r0_4;
    u8 *temp_r4;
    temp_r0 = sub_DllPorocCase_0000019C(arg0, arg1, 0, 0);
    temp_ip = temp_r0 + 0x78;
    M2C_FIELD(temp_r0, u8 **, 0x74) = (u8 *) ((s32 *)((u8 *)(&data_DllPorocCase_000109FC) + 0x5C));
    M2C_FIELD(temp_r0, s32 **, 0) = &data_DllPorocCase_000109FC;
    M2C_FIELD(temp_r0, s32 *, 0x88) = arg2;
    u8 *temp_r0_5c = temp_r0 + 0x5C;
    {
        s32 arg4_in = arg4;
        M2C_FIELD(temp_r0_5c, u8 **, 0x1C) = (u8 *) ((s32 *)((u8 *)(&data_DllPorocCase_000109FC) + 0x90));
        {
            u8 **at_5 = &M2C_FIELD(temp_ip, u8 **, 4);
            *at_5 = arg1;
        }
        M2C_FIELD(temp_ip, s32 *, 8) = 0;
        M2C_FIELD(temp_ip, s32 *, 0xC) = -1;
        M2C_FIELD(temp_r0, s32 *, 0x94) = 0;
        temp_r0_2 = temp_r0 + 0x98;
        M2C_FIELD(temp_r0, s32 *, 0x98) = 0;
        M2C_FIELD(temp_r0_2, Vec3 *, 4).Set(0.0f, 0.0f, 0.0f);
        {
            float k0 = 0.0f;
            M2C_FIELD(((u8 *) (temp_r0_2 + 4)), Vec3 *, 0xC).Set(k0, 0.0f, 0.0f);
        }
        temp_r0_4 = ((u8 *) (temp_r0_2 + 4)) + 0xC;
        M2C_FIELD(temp_r0_4, Vec3 *, 0xC).Set(0.0f, 0.0f, 0.0f);
        temp_r4 = ((u8 *) (temp_r0_4 + 0xC)) - 0xB4;
        M2C_FIELD(((u8 *) (temp_r0_4 + 0xC)), s32 *, 0xC) = -1;
        M2C_FIELD(temp_r4, s32 *, 0xC4) = 0;
        s32 arg3_in = arg3;
        M2C_FIELD(temp_r4, s8 *, 0xDC) = -1;
        M2C_FIELD(temp_r4, s32 *, 0xCC) = 0;
        M2C_FIELD(temp_r4, s8 *, 0xDD) = 0;
        M2C_FIELD(temp_r4, s32 *, 0xF4) = arg3_in;
        M2C_FIELD(temp_r4, s32 *, 0xE8) = 0;
        M2C_FIELD(temp_r4, s32 *, 0xE0) = 0x32E;
        M2C_FIELD((temp_r4 + 0xE0), s32 *, 4) = -1;
        M2C_FIELD(temp_r4, s32 *, 0xEC) = arg5;
        M2C_FIELD((temp_r4 + 0xEC), s32 *, 4) = 0;
        M2C_FIELD(temp_r4, s8 *, 0xFD) = 0;
        sub_DllPorocCase_000001A4(temp_r4, arg1, 0);
        if (!(data_DllPorocCase_000149CC & 1) && (sub_DllPorocCase_000001E4(&data_DllPorocCase_000149CC) != 0)) {
            M2C_FIELD(&data_DllPorocCase_00014FE8, s32 *, 8) = 0;
            sub_DllPorocCase_000001EC(&data_DllPorocCase_000149CC);
        }
        sub_DllPorocCase_00000704(M2C_FIELD(arg1, s32 *, 4), M2C_FIELD(arg1, s32 *, 8));
        sub_DllPorocCase_0000070C();
        sub_DllPorocCase_000001F4(temp_r4, arg1, arg4_in, 1, &data_DllPorocCase_00014FE8, 1, &data_DllPorocCase_0000FD5C, 1, 0x4B, 1, 0, 8);
    }
    sub_DllPorocCase_00000714(M2C_FIELD(temp_r4, s32 *, 0x5C), 0, &data_DllPorocCase_0000FD74, 0xD);
    sub_DllPorocCase_0000321C(temp_r4, arg1);
    sub_DllPorocCase_000039F4(temp_r4);
    sub_DllPorocCase_00002F08(temp_r4, arg5);
    return temp_r4;
}
