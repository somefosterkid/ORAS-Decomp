//@flags: fpreg
//! DllStrInput:0x00002988 sub_DllStrInput_00002988
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" int sub_DllStrInput_000001B0(...);
extern "C" int sub_DllStrInput_000001B8(...);
extern "C" int sub_DllStrInput_000001C0(...);
extern "C" int sub_DllStrInput_00000248(...);
extern "C" int sub_DllStrInput_000003B0(int);
extern "C" int sub_DllStrInput_000003B8(...);
extern "C" undefined4 sub_DllStrInput_000003C0(...);
extern "C" void sub_DllStrInput_00003338(...);
extern "C" void sub_DllStrInput_000033E0(...);
extern "C" void sub_DllStrInput_00003574(u8 *);
extern "C" void sub_DllStrInput_0000371C(int, int, int);
extern "C" void sub_DllStrInput_00004B7C(u8 *);
//! DllStrInput:0x00002988 sub_DllStrInput_00002988
typedef long long s64;
typedef unsigned long long u64;
typedef s32 M2C_UNK;
typedef s8  M2C_UNK8;
typedef s16 M2C_UNK16;
typedef s32 M2C_UNK32;
typedef s64 M2C_UNK64;
#define M2C_FIELD(expr, type_ptr, offset) (*(type_ptr)((s8 *)(expr) + (offset)))
#define M2C_BITWISE(type, expr) (M2C_bitcast<type>(expr))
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
#include "Vec3.h"
extern s32 data_DllStrInput_00007154;
extern "C" undefined4 sub_DllStrInput_00002988(u8 *param_1,int param_2)
{
    int param_2_l = param_2;
    u8 * param_1_l = param_1;
    int k4 = 4;
    undefined2 uVar1;
    undefined4 uVar2;
    int iVar3;
    int *piVar4;
    float afStack_28 [4];
    {
        u8 *sb0 = param_1_l + 0x4;
        piVar4 = *(int **)(sb0 + 0x64);
        if ((uint)*(ushort *)(sb0 + 0x54) == *(uint *)(sb0 + 0x58)) {
            uVar2 = 0;
        } else {
            if (*(int *)(sb0 + 0x48) == 0) {
                iVar3 = *(int *)(sb0 + 0x4C);
            } else if (*(int *)(sb0 + 0x5C) == 0) {
                iVar3 = 4;
            } else {
                iVar3 = 6;
            }
            s32 h0 = iVar3 + *(int *)(sb0 + 0x50);
            if (*(int *)(sb0 + 0x48) != 0) {
                iVar3 = h0;
            }
            {
                int c24_0 = *(int *)(piVar4[2] + iVar3 * 4);
                uVar1 = *(undefined2 *)(c24_0 + param_2_l * 2 + 4);
            }
            iVar3 = sub_DllStrInput_000003B0(uVar1);
            s32 kept2 = 0;
            if (!(iVar3 == 0)) {
                iVar3 = sub_DllStrInput_000003B8 (piVar4[10],uVar1,afStack_28, (uint)*(ushort *)(sb0 + 0x54) == *(int *)(sb0 + 0x58) - 1U);
                if (iVar3 == 0) {
                    return 0;
                }
                if (*(undefined2 *)afStack_28 != 0) {
                    if (*(short *)(sb0 + 0x56) == 0) {
                        sub_DllStrInput_00003338(param_1_l, uVar1);
                    } else {
                        sub_DllStrInput_000033E0(param_1_l, uVar1);
                    }
                    *(short *)(sb0 + 0x54) = *(short *)(sb0 + 0x54) + 1;
                    *(undefined2 *)(sb0 + 0x56) = kept2;
                    const s32 &k = kept2;
                    sub_DllStrInput_000001B0(*(undefined4 *)(*piVar4 + 4),3,0x35,k);
                }
            } else {
                iVar3 = sub_DllStrInput_00000248(piVar4[10]);
                if (iVar3 != 0) {
                    uVar2 = sub_DllStrInput_000003C0(piVar4[10]);
                    if (*(short *)(sb0 + 0x56) == 0) {
                        sub_DllStrInput_00003338(param_1_l,uVar2);
                    } else {
                        sub_DllStrInput_000033E0(param_1_l, uVar2);
                    }
                    *(undefined2 *)(sb0 + 0x56) = kept2;
                    *(short *)(sb0 + 0x54) = *(short *)(sb0 + 0x54) + 1;
                }
                if ((uint)*(ushort *)(sb0 + 0x54) < *(uint *)(sb0 + 0x58)) {
                    if (*(short *)(sb0 + 0x56) == 0) {
                        sub_DllStrInput_00003338(param_1_l,uVar1);
                    } else {
                        sub_DllStrInput_000033E0(param_1_l, uVar1);
                    }
                    *(short *)(sb0 + 0x54) = *(short *)(sb0 + 0x54) + 1;
                }
                *(undefined2 *)(sb0 + 0x56) = kept2;
                sub_DllStrInput_000001B0(*(undefined4 *)(*piVar4 + 4), 3, 0x35, kept2);
            }
            iVar3 = *piVar4;
            s32 kept1 = 3;
            {
                ushort c73_0 = *(ushort *)(sb0 + 0x54);
                sub_DllStrInput_000001B8 (afStack_28,*(undefined4 *)(iVar3 + 4),kept1, *(undefined4 *)((uint)c73_0 * 4 + ((u8 *)&data_DllStrInput_00007154)));
            }
            afStack_28[0] = afStack_28[0] + -9.0;
            {
                int k0 = kept1;
                int k1 = 0x33;
                sub_DllStrInput_000001C0(*(undefined4 *)(iVar3 + 4),k0,k1,afStack_28);
            }
            sub_DllStrInput_0000371C (*piVar4,*(undefined2 *)(sb0 + 0x54),*(undefined2 *)(sb0 + 0x56));
            if ((uint)*(ushort *)(sb0 + 0x54) >= *(uint *)(sb0 + 0x58)) {
                *(short *)(sb0 + 0x54) = (short)*(uint *)(sb0 + 0x58);
                iVar3 = sub_DllStrInput_00000248(piVar4[10]);
                if (iVar3 != 0) {
                    sub_DllStrInput_000003C0(piVar4[10]);
                }
                sub_DllStrInput_00003574(param_1_l);
            }
            sub_DllStrInput_00004B7C(param_1_l);
            uVar2 = 1;
        }
    }
    return uVar2;
}

