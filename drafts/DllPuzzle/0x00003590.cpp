//@flags: fpreg
//! DllPuzzle:0x00003590 sub_DllPuzzle_00003590
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" u64 sub_DllPuzzle_000004A0(int);
extern "C" int sub_DllPuzzle_000004A8(int, int, int, u8 *);
extern float data_400001C8[8];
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
extern s32 data_DllPuzzle_000001C8;
extern "C" void sub_DllPuzzle_00003590(u8 *param_1)
{
    u8 *param_1_c = param_1;
    int cnt;
    int iVar1;
    undefined4 uVar2;
    float fVar3;
    float fVar4;
    float fVar5;
    float fVar6;
    float fVar7;
    float fVar8;
    cnt = *(int *)(*(int *)(*(int *)(param_1_c + 0x34) + 0x2c) + 0xc);
    if (cnt < 0x385) {
        if (cnt < 0x96) {
            iVar1 = 5;
        } else {
            fVar3 = (float)(int)(900 - cnt);
            iVar1 = 0x1e - (int)(fVar3 * 0.033333335f);
        }
        *(int *)(param_1_c + 0xc) = iVar1;
    } else {
        s32 h7 = 0x1e;
        *(undefined4 *)(param_1_c + 0xc) = h7;
    }
    u64 rv = sub_DllPuzzle_000004A0(cnt);
    u32 xo_r1 = (u32)(rv >> 32);
    f32 vl2 = *(float *)(param_1_c + 0x2c);
    f32 vl3 = *(float *)(param_1_c + 0x30);
    float * h2 = (float *)(param_1_c + 0x24);
    f32 vl0 = *h2;
    f32 vl1 = *(float *)(param_1_c + 0x28);
    fVar4 = vl3;
    fVar3 = vl2;
    fVar5 = vl1;
    fVar6 = vl0;
    if (xo_r1 == 0) {
        if (*(char *)(param_1_c + 0x10) == '\0') {
            u8 * h5 = param_1_c + 0x10;
            *(undefined1 *)(h5) = 1;
            u8 * h1 = param_1_c + 0x14;
            f32 *dp = data_400001C8 + 4;
            fVar6 = dp[0] - fVar6;
            fVar5 = dp[1] - fVar5;
            u8 * h0 = param_1_c + 0x20;
            f32 h6 = dp[3] - fVar4;
            fVar3 = dp[2] - fVar3;
            *(float *)(h1) = fVar6;
            fVar4 = h6;
            *(float *)(param_1_c + 0x18) = fVar5;
            *(float *)(param_1_c + 0x1c) = fVar3;
            *(float *)(h0) = fVar4;
        } else {
            *(undefined1 *)(param_1_c + 0x10) = 0;
            fVar3 = data_400001C8[2] - fVar3;
            f32 *dp = data_400001C8;
            fVar6 = dp[0] - fVar6;
            fVar5 = dp[1] - fVar5;
            fVar4 = data_400001C8[3] - fVar4;
            *(float *)(param_1_c + 0x14) = fVar6;
            *(float *)(param_1_c + 0x18) = fVar5;
            *(float *)(param_1_c + 0x1c) = fVar3;
            u8 * h3 = param_1_c;
            *(float *)(h3 + 0x20) = fVar4;
        }
        uVar2 = *(undefined4 *)(param_1_c + 0xc);
        int h4 = (int)(uVar2);
        fVar4 = (float)(int)(uVar2);
        fVar7 = (float)(int)(uVar2);
        fVar8 = (float)h4;
        *(float *)(param_1_c + 0x14) = fVar6 / fVar4;
        *(float *)(param_1_c + 0x18) = fVar5 / fVar7;
        *(float *)(param_1_c + 0x1c) = fVar3 / fVar8;
        { int k0 = 0; int k1 = 0; sub_DllPuzzle_000004A8(M2C_FIELD(param_1, s32 *, 0x44), k0, k1, param_1 + 0x24);
         }return;
    }
    f32 vl4 = *(float *)(param_1_c + 0x14);
    f32 vl5 = *(float *)(param_1_c + 0x18);
    f32 vl6 = *(float *)(param_1_c + 0x1c);
    f32 vl7 = *(float *)(param_1_c + 0x20);
    *(float *)(param_1_c + 0x24) = fVar6 + vl4;
    *(float *)(param_1_c + 0x28) = fVar5 + vl5;
    *(float *)(param_1_c + 0x2c) = fVar3 + vl6;
    *(float *)(param_1_c + 0x30) = fVar4 + vl7;
    u8 * val = param_1_c + 0x24;
    sub_DllPuzzle_000004A8(*(undefined4 *)(param_1_c + 0x44),0,0,val);
    return;
}
