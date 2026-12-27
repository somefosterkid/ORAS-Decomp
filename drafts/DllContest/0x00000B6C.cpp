//@flags: fpreg
//! DllContest:0x00000B6C sub_DllContest_00000B6C
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern u8 data_DllContest_00015090[];
extern "C" undefined4 * sub_DllContest_000001C0(...);
extern "C" int sub_DllContest_000001D8(undefined4 *, int);
extern "C" int sub_DllContest_000001E0(undefined4 *);
extern "C" int sub_DllContest_000001E8(undefined4 *, int);
extern "C" undefined4 sub_DllContest_000064DC(undefined4 *param_1,int param_2);
extern "C" undefined4 sub_DllContest_0000D94C(undefined4 *param_1,int param_2);
extern "C" undefined4 * sub_DllContest_00011B30(undefined4 *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4);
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
extern "C" undefined4 sub_DllContest_00000B6C(u8 *param_1)
{
    int iVar1;
    undefined4 *puVar2;
    undefined4 * * h0 = (undefined4 * *)(*(int *)(param_1 + 4) + 0x1c);
    int *piVar3;
    undefined4 uVar4;
    undefined4 *iVar5;
    u8 *temp_r6;
    iVar5 = *h0;
    switch ((*(int *)(param_1 + 8))) {
    case 0:
        {
            sub_DllContest_000001D8(iVar5,0);
            (*(int *)(param_1 + 8)) = (*(int *)(param_1 + 8)) + 1;
        }
        break;
    case 1:
        {
            if ((iVar1 = sub_DllContest_000001E0(iVar5), iVar1 != 0)) {
                {
                    s32 *at_0 = &M2C_FIELD(param_1, s32 *, 8);
                    *at_0 = (s32) (M2C_FIELD(param_1, s32 *, 8) + 1);
                }
                temp_r6 = M2C_FIELD(param_1, u8 **, 4);
                int iVar1_in = iVar1;
                const s32 &k = 0x148;
                puVar2 = sub_DllContest_000001C0(k, M2C_FIELD(temp_r6, void **, 0x14));
                if (puVar2 != (undefined4 *)0x0) {
                    puVar2[1] = 0;
                    *puVar2 = uVar4;
                    puVar2[2] = 0;
                    *(undefined1 *)(puVar2 + 3) = 0;
                    puVar2[4] = 1;
                    puVar2[5] = 0;
                    puVar2[6] = 0;
                    puVar2[7] = 0;
                    puVar2[8] = 1;
                    *(undefined1 *)(puVar2 + 9) = 0;
                    puVar2[10] = 0;
                    *(undefined1 *)(puVar2 + 0xb) = 0;
                    puVar2[0xc] = 0;
                    puVar2[0xe] = 0;
                    puVar2[0xf] = 0;
                    puVar2[0x10] = 0;
                    puVar2[0x11] = 0;
                    puVar2[0x12] = 0;
                    puVar2[0x13] = 0;
                    sub_DllContest_000001E8(puVar2 + 0x14,0x60);
                    sub_DllContest_000001E8(puVar2 + 0x2c,0x48);
                    sub_DllContest_000001E8(puVar2 + 0x3e,0x48);
                    *(undefined2 *)(puVar2 + 0x50) = 0;
                }
                *(undefined4 **)(iVar1_in + 0x10) = puVar2;
                puVar2[1] = iVar1_in;
            }
        }
        break;
    }
    if (((*(char *)(param_1 + 0xc)) == '\0') && (M2C_FIELD(iVar5, char *, 0xa14) != '\0')) {
        iVar1 = *(int *)(param_1 + 4);
        iVar5 = sub_DllContest_000001C0(0x2e8,*(void **)(iVar1 + 0x14));
        piVar3 = (iVar5 != 0) ? (int *)sub_DllContest_00011B30 (iVar5,*(int *)(iVar1 + 0x1c), *(undefined4 *)(*(int *)(iVar1 + 0x1c) + 400),iVar1) : (int *)0x0;
        *(int **)(iVar1 + 0x30) = piVar3;
        (**(code **)(*piVar3 + 8))(piVar3);
        iVar1 = *(int *)(param_1 + 4);
        iVar5 = sub_DllContest_000001C0(0xec,*(undefined4 *)(iVar1 + 0x14));
        if (iVar5 != 0) {
            uVar4 = sub_DllContest_000064DC(iVar5,iVar1);
        } else {
            uVar4 = 0;
        }
        *(undefined4 *)(iVar1 + 0x3c) = uVar4;
        iVar1 = *(int *)(param_1 + 4);
        iVar5 = sub_DllContest_000001C0(0x88,*(undefined4 *)(iVar1 + 0x14));
        if (iVar5 != 0) {
            uVar4 = sub_DllContest_0000D94C(iVar5,iVar1);
        } else {
            uVar4 = 0;
        }
        *(undefined4 *)(iVar1 + 0x34) = uVar4;
        *(undefined1 *)(param_1 + 0xc) = 1;
    }
    return 1;
}

