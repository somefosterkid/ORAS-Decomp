//! 0x004E5AD0 sub_main_004E5AD0
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" uint sub_main_0010046E(...);
extern "C" uint sub_main_004E693C(...);
extern "C" void sub_main_004E6B10(...);
#include "main/sub_main_001528B4.h"
#include "main/Unk_sub_main_004C8E40_temp_r0.h"
#include "main/Unk_sub_main_004C8B20_Arg0.h"
#include "main/Unk_sub_main_004C8E40_temp_r0_2.h"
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
extern "C" uint sub_main_004E5AD0(u8 *param_1, undefined4 param_2) {
    u8 * param_1_l = param_1;
    undefined4 param_2_l = param_2;
    const int &k9 = 9;
    s32 k0 = k9;
    u8 iVar2;
    char cVar3;
    short *psVar5;
    undefined1 twinVec[40];
    short asStack_48 [10];
    short asStack_34 [8];
    sub_main_004E6B10(param_2_l,twinVec,k0);
    uint uVar1 = sub_main_004E693C(param_2_l,(twinVec + 20),(s8)k0);
    uint uVar4 = 0xffffffff;
    int kHeld6 = 6;
    do {
        do {
            uVar4 = uVar4 + 1;
            bool bVar7 = uVar4 == 0;
            u8 * h6 = param_1_l;
            if ((int)uVar4 >= 0) {
                uVar1 = *(uint *)(h6 + 0x10);
                bVar7 = uVar1 == uVar4;
            }
            if (bVar7 || ((int)uVar4 < 0 || (int)uVar1 < (int)uVar4)) {
                return 0xffffffff;
            }
            {
                int c30_0 = *(int *)(param_1_l + 0xc);
                uVar1 = *(uint *)(c30_0 + uVar4 * 0x24 + 0x1c) & 7;
            }
        } while ((1 << uVar1 & kHeld6) == 0);
        s32 h0 = 8;
        if ((int)uVar4 < 0) {
            return 0xffffffff;
        }
        uint uVar4_in = uVar4;
        int iVar6 = *(int *)(param_1_l + 0xc) + uVar4_in * 0x24;
        s32 var_r0 = 0;
        do {
            s32 h4 = 0x14;
            u32 h2 = iVar2 + (iVar6 + h4);
            cVar3 = *(char *)(h2);
            if (cVar3 == 0) {
                break;
            }
            if ((int)cVar3 - 0x61U <= 0x19) {
                cVar3 = cVar3 + -0x20;
            }
            psVar5 = asStack_48 + iVar2;
            s32 h1 = iVar2 + 1;
            iVar2 = h1;
            char h3 = cVar3;
            *psVar5 = (short)h3;
        } while (iVar2 < h0);
        asStack_48[iVar2] = 0;
        iVar2 = 8;
        int h5 = (int)uVar4_in;
        do {
            s32 h7 = 0xc;
            cVar3 = *(char *)(iVar6 + h7 + iVar2);
            if (cVar3 == 0) {
                break;
            }
            if ((int)cVar3 - 0x61U <= 0x19) {
                cVar3 = cVar3 + -0x20;
            }
            psVar5 = asStack_34 + iVar2;
            iVar2 = iVar2 + 1;
            *psVar5 = (short)cVar3;
        } while (iVar2 < h0);
        asStack_34[iVar2] = 0;
        uVar1 = sub_main_0010046E(twinVec,asStack_48);
        if ((uVar1 == 0) && (uVar1 = sub_main_0010046E((twinVec + 20),asStack_34), uVar1 == 0)) {
            return uVar4_in;
        }
        if (h5 < 0) {
            return 0xffffffff;
        }
    } while (true);
}
