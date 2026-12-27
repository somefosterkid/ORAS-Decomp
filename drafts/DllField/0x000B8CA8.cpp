//@flags: fpreg
//! DllField:0x000B8CA8 sub_DllField_000B8CA8
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" int *sub_DllField_00003B90(int, undefined4 *);
extern "C" int *sub_DllField_00005088(s32);
extern "C" uint sub_DllField_00070880(byte *);
//! DllField:0x000B8CA8 sub_DllField_000B8CA8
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
extern "C" undefined4 sub_DllField_000B8CA8(byte *param_1)
{
    byte *param_1_c = param_1;
    uint uVar1;
    uint uVar1_c;
    int *piVar2;
    undefined4 *puVar3;
    undefined4 uVar4;
    undefined4 uVar5;
    undefined4 uVar6;
    undefined4 uVar7;
    undefined4 uVar8;
    undefined4 uVar9;
    undefined4 uVar10;
    uVar1 = sub_DllField_00070880(param_1_c);
    uVar1_c = uVar1;
    if (uVar1_c == 0) {
        puVar3 = *(undefined4 **)(param_1_c + 0x28);
        if (param_1_c[0x38] == 0) {
            switch ((*(unsigned char *)(puVar3 + 10))) {
            case '\0':
                {
                    return 0x28;
                }
                break;
            case '\x01':
                {
                    return 0x29;
                }
                break;
            }
            {
                undefined2 *at_0 = (undefined2 *)(param_1_c + 0x3a);
                *at_0 = *(undefined2 *)(puVar3 + 4);
            }
            uVar9 = puVar3[8];
            uVar10 = puVar3[9];
            uVar8 = *puVar3;
            uVar4 = puVar3[2];
            uVar5 = puVar3[3];
            undefined4 uVar9_in = uVar9;
            uVar6 = puVar3[6];
            uVar7 = puVar3[7];
            *puVar3 = 0;
            puVar3[1] = 0;
            puVar3[2] = 0;
            puVar3[3] = 0;
            puVar3[4] = 0;
            puVar3[5] = 0;
            puVar3[6] = 0;
            puVar3[7] = 0;
            puVar3[8] = 0;
            puVar3[9] = 0;
            puVar3[1] = *(undefined4 *)(param_1_c + 0x2c);
            *puVar3 = uVar8;
            puVar3[2] = uVar6;
            puVar3[3] = uVar7;
            puVar3[4] = uVar9_in;
            puVar3[5] = uVar10;
            {
                undefined1 *at_1 = (undefined1 *)(puVar3 + 9);
                *at_1 = 0;
            }
            {
                undefined1 *at_1 = (undefined1 *)((int)puVar3 + 0x25);
                *at_1 = 1;
            }
            puVar3[6] = uVar4;
            puVar3[7] = uVar5;
            *(undefined1 *)((int)puVar3 + 0x26) = 0;
            {
                s32 *g_1c = &M2C_FIELD(param_1_c, s32 *, 0x1C);
                piVar2 = sub_DllField_00005088((*g_1c));
                *(int **)(param_1_c + 0x20) = piVar2;
                (**(code **)(*piVar2 + 8))(piVar2,*(undefined4 *)(param_1_c + 0x1c));
                (**(code **)(**(int **)(param_1_c + 0x20) + 0xc)) (*(int **)(param_1_c + 0x20),*(undefined4 *)(param_1_c + 0x1c));
                param_1_c[0x38] = 1;
            }
        } else {
            if (puVar3[8] == 3) {
                return 0x29;
            }
            uVar4 = *puVar3;
            uVar5 = puVar3[6];
            uVar6 = puVar3[7];
            *puVar3 = 0;
            puVar3[1] = 0;
            puVar3[2] = 0;
            puVar3[3] = 0;
            puVar3[4] = 0;
            puVar3[5] = 0;
            puVar3[6] = 0;
            puVar3[7] = 0;
            puVar3[8] = 0;
            puVar3[9] = 0;
            puVar3[10] = 0;
            puVar3[0xb] = 0;
            puVar3[1] = *(undefined4 *)(param_1_c + 0x2c);
            *puVar3 = uVar4;
            puVar3[2] = uVar5;
            puVar3[3] = uVar6;
            byte * param_1_t57 = param_1_c;
            *(undefined2 *)(puVar3 + 4) = *(undefined2 *)(param_1_t57 + 0x3a);
            piVar2 = (int *)sub_DllField_00003B90(*(undefined4 *)(param_1_c + 0x1c), puVar3);
            *(int **)(param_1_c + 0x20) = piVar2;
            int * piVar2_in = piVar2;
            code * held1 = *(code **)(*piVar2_in + 8);
            (*held1)(piVar2_in,*(undefined4 *)(param_1_c + 0x1c));
            param_1_c[0x38] = 0;
        }
    }
    return 0;
}

