//@flags: fpreg
//! DllDendouDemo:0x00003318 sub_DllDendouDemo_00003318
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" int sub_DllDendouDemo_000001C8(...);
extern "C" int sub_DllDendouDemo_00000288(...);
extern "C" int sub_DllDendouDemo_000006B0(...);
extern "C" int sub_DllDendouDemo_000006B8(...);
extern "C" int sub_DllDendouDemo_000006C0(...);
extern "C" int sub_DllDendouDemo_000006C8(...);
extern "C" int sub_DllDendouDemo_000006D0(...);
extern "C" int sub_DllDendouDemo_000006D8(...);
extern "C" int sub_DllDendouDemo_000006E0(...);
extern "C" int sub_DllDendouDemo_000006E8(...);
extern "C" int sub_DllDendouDemo_000006F0(...);
extern "C" int sub_DllDendouDemo_000006F8(...);
extern "C" int sub_DllDendouDemo_00000700(...);
extern "C" int sub_DllDendouDemo_00000708(...);
extern "C" int sub_DllDendouDemo_00000710(...);
typedef long long s64;
typedef unsigned long long u64;
typedef s32 M2C_UNK;
typedef s8  M2C_UNK8;
typedef s16 M2C_UNK16;
typedef s32 M2C_UNK32;
typedef s64 M2C_UNK64;
#define M2C_FIELD(expr, type_ptr, offset) (*(type_ptr)((s8 *)(expr) + (offset)))
#define M2C_BITWISE(type, expr) ((type)(expr))
#define M2C_LWL(expr) (expr)
#define M2C_FIRST3BYTES(expr) (expr)
#define M2C_UNALIGNED32(expr) (expr)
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
#define M2C_CARRY 0
#define M2C_OVERFLOW(a) (0)
#define M2C_MEMCPY_ALIGNED memcpy
#define M2C_MEMCPY_UNALIGNED memcpy
#define M2C_STRUCT_COPY memcpy
#define M2C_LOAD_SR() (0)
#define M2C_LOAD_GBR() (0)
#define M2C_LOAD_VBR() (0)
#define M2C_STORE_SR(a)
#define M2C_STORE_GBR(a)
#define M2C_STORE_VBR(a)
#define M2C_CMP_STR(a, b) (0)
#define M2C_TAS_B(a) (0)
extern "C" void sub_DllDendouDemo_00003318(u8 * param_1, undefined4 param_2, undefined4 param_3, s32 arg0) {
    undefined4 uVar1;
    int iVar2;
    undefined2 uVar3;
    undefined1 uStack_188;
    undefined1 uStack_187;
    undefined1 *puStack_180;
    undefined1 *puStack_178;
    undefined4 uStack_174;
    undefined2 uStack_17c[9];
    undefined1 auStack_170 [64];
    undefined1 auStack_130 [64];
    undefined4 auStack_f0[16];
    undefined4 auStack_b0[5];
    undefined4 auStack_98[16];
    undefined4 auStack_58[16];
    uVar1 = *(undefined4 *)(*(int *)(param_1 + 4) + 4);
    sub_DllDendouDemo_000006B0(uVar1,uVar1,*(undefined4 *)(*(int *)(param_1 + 4) + 8));
    auStack_b0[1] = 0;
    auStack_b0[2] = 0;
    auStack_b0[3] = 0;
    auStack_b0[0] = 1;
    auStack_b0[4] = 0;
    auStack_b0[1] = (**(code **)(**(int **)(*(int *)(param_1 + 4) + 4) + 0x34))(*(int **)(*(int *)(param_1 + 4) + 4));
    auStack_b0[2] = *(undefined4 *)(*(int *)(param_1 + 4) + 0xc);
    auStack_b0[3] = *(undefined4 *)(*(int *)(param_1 + 4) + 0x10);
    auStack_b0[4] = param_3;
    iVar2 = sub_DllDendouDemo_00000288(0x28,*(u32 *)(*(int *)(param_1 + 4) + 4));
    if (iVar2 != 0) {
        iVar2 = sub_DllDendouDemo_000006B8 (iVar2,*(u32 *)(*(int *)(param_1 + 4) + 4),*(u32 *)(param_1 + 8) ,auStack_b0);
    }
    M2C_FIELD(param_1, s32 *, 0xC) = iVar2;
    iVar2 = sub_DllDendouDemo_000001C8(param_2);
    if (iVar2 == 0) {
        uVar3 = 5;
        uStack_187 = 1;
        sub_DllDendouDemo_000006F0(param_2,auStack_58);
        sub_DllDendouDemo_000006F8(auStack_f0);
        auStack_58[0] = auStack_f0[0];
        auStack_58[1] = auStack_f0[1];
        auStack_58[2] = auStack_f0[2];
        auStack_58[3] = auStack_f0[3];
        auStack_58[4] = auStack_f0[4];
        auStack_58[5] = auStack_f0[5];
        auStack_58[6] = auStack_f0[6];
        auStack_58[7] = auStack_f0[7];
        auStack_58[8] = auStack_f0[8];
        auStack_58[9] = auStack_f0[9];
        auStack_58[10] = auStack_f0[10];
        auStack_58[11] = auStack_f0[11];
        auStack_58[12] = auStack_f0[12];
        auStack_58[13] = auStack_f0[13];
        auStack_58[14] = auStack_f0[14];
        auStack_58[15] = auStack_f0[15];
        iVar2 = sub_DllDendouDemo_00000700(auStack_58,auStack_130);
        if (iVar2 != 0) {
            sub_DllDendouDemo_00000708(auStack_170);
            auStack_f0[0] = auStack_98[0];
            auStack_f0[1] = auStack_98[1];
            auStack_f0[2] = auStack_98[2];
            auStack_f0[3] = auStack_98[3];
            auStack_f0[4] = auStack_98[4];
            auStack_f0[5] = auStack_98[5];
            auStack_f0[6] = auStack_98[6];
            auStack_f0[7] = auStack_98[7];
            auStack_f0[8] = auStack_98[8];
            auStack_f0[9] = auStack_98[9];
            auStack_f0[10] = auStack_98[10];
            auStack_f0[11] = auStack_98[11];
            auStack_f0[12] = auStack_98[12];
            auStack_f0[13] = auStack_98[13];
            auStack_f0[14] = auStack_98[14];
            auStack_f0[15] = auStack_98[15];
            sub_DllDendouDemo_00000710(auStack_130,auStack_f0);
        }
        puStack_180 = auStack_130;
    } else {
        uVar3 = 4;
        uStack_187 = 0;
        sub_DllDendouDemo_000006C0(param_2,auStack_98);
        sub_DllDendouDemo_000006C8(auStack_f0);
        auStack_58[0] = auStack_f0[0];
        auStack_58[1] = auStack_f0[1];
        auStack_58[2] = auStack_f0[2];
        auStack_58[3] = auStack_f0[3];
        auStack_58[4] = auStack_f0[4];
        auStack_58[5] = auStack_f0[5];
        auStack_58[6] = auStack_f0[6];
        auStack_58[7] = auStack_f0[7];
        auStack_58[8] = auStack_f0[8];
        auStack_58[9] = auStack_f0[9];
        auStack_58[10] = auStack_f0[10];
        auStack_58[11] = auStack_f0[11];
        auStack_58[12] = auStack_f0[12];
        auStack_58[13] = auStack_f0[13];
        auStack_58[14] = auStack_f0[14];
        auStack_58[15] = auStack_f0[15];
        iVar2 = sub_DllDendouDemo_000006D0(auStack_58,auStack_170);
        if (iVar2 != 0) {
        sub_DllDendouDemo_000006D8(auStack_170);
            auStack_f0[0] = auStack_98[0];
            auStack_f0[1] = auStack_98[1];
            auStack_f0[2] = auStack_98[2];
            auStack_f0[3] = auStack_98[3];
            auStack_f0[4] = auStack_98[4];
            auStack_f0[5] = auStack_98[5];
            auStack_f0[6] = auStack_98[6];
            auStack_f0[7] = auStack_98[7];
            auStack_f0[8] = auStack_98[8];
            auStack_f0[9] = auStack_98[9];
            auStack_f0[10] = auStack_98[10];
            auStack_f0[11] = auStack_98[11];
            auStack_f0[12] = auStack_98[12];
            auStack_f0[13] = auStack_98[13];
            auStack_f0[14] = auStack_98[14];
            auStack_f0[15] = auStack_98[15];
            sub_DllDendouDemo_000006E0(auStack_170,auStack_f0);
        }
        puStack_180 = auStack_170;
    }
    (*(undefined1 *)&uStack_17c[1]) = 0;
    uStack_174 = 0;
    ((undefined1 *)&uStack_17c[1])[1] = 1;
    uStack_17c[6] = uVar3;
    puStack_178 = &uStack_188;
    uVar1 = sub_DllDendouDemo_000006E8 (*(undefined4 *)(param_1 + 0xc),*(undefined4 *)(*(int *)(param_1 + 4) + 0xc), *(undefined4 *)(*(int *)(param_1 + 4) + 0x10),&uStack_17c[6]);
    *(undefined4 *)(param_1 + 0x10) = uVar1;
    return;
}

