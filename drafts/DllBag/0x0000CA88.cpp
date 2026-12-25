//@flags: fpreg
//! DllBag:0x0000CA88 sub_DllBag_0000CA88
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
static inline int G6_fbits(float x) { return *(int *)&x; }
static inline unsigned G6_ubits(float x) { return *(unsigned *)&x; }
extern "C" int sub_DllBag_000001E8(...);
extern "C" undefined4 sub_DllBag_00000200(...);
extern "C" uint sub_DllBag_00000278(...);
extern "C" uint sub_DllBag_000002A0(...);
extern "C" int sub_DllBag_00000518(...);
extern "C" int sub_DllBag_00000588(int, int, int, f32);
extern "C" int sub_DllBag_00000758(...);
extern "C" int sub_DllBag_00000760(...);
extern "C" ushort * sub_DllBag_00000898(...);
extern "C" int sub_DllBag_000008A0(...);
extern "C" int sub_DllBag_000008A8(...);
//! DllBag:0x0000CA88 sub_DllBag_0000CA88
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
extern s32 data_DllBag_00015954;
static __forceinline uint Step1(u8 *param_1, uint uVar3, int iVar8) {
    if (iVar8 == 5) {
        uVar3 = sub_DllBag_000002A0(*(undefined4 *)(*(int *)(param_1 + 8) + 0x34),iVar8);
    } else {
        uVar3 = sub_DllBag_00000278(*(undefined4 *)(*(int *)(param_1 + 8) + 0x30),iVar8);
    }
    return uVar3;
}
extern "C" void sub_DllBag_0000CA88(u8 *param_1)
{
    ushort *puVar1;
    uint uVar2;
    uint uVar3;
    f32 fVar4;
    int iVar5;
    int *piVar6;
    int *piVar7;
    int iVar8;
    u8 *p8;
    p8 = param_1 + 8;
    piVar6 = *(int **)(param_1 + 0x58);
    iVar8 = *(int *)(param_1 + 0x3c);
    puVar1 = (ushort *)sub_DllBag_00000898(*(undefined4 *)(*(int *)(param_1 + 8) + 0x38),iVar8);
    int iVar8_in = iVar8;
    uVar2 = (iVar8_in == 5) ? sub_DllBag_000002A0(*(undefined4 *)(*(int *)(param_1 + 8) + 0x34),iVar8_in) : sub_DllBag_00000278(*(undefined4 *)(*(int *)(param_1 + 8) + 0x30),iVar8_in);
    uVar3 = Step1(param_1, uVar3, iVar8);
    if (!(uVar3 > 6)) {
        fVar4 = 0.0f;
    } else {
        fVar4 = (f32)(uVar3 - 6);
    }
    if (fVar4 < *(f32 *)(puVar1 + 2)) {
        sub_DllBag_00000588(*(int *)(*(int *)p8 + 0x38),iVar8,*puVar1,fVar4);
    }
    if ((uVar2 != 0) && (uVar2 <= *puVar1)) {
        sub_DllBag_00000588(*(int *)(*(int *)p8 + 0x38),iVar8,uVar2 - 1,*(f32 *)(puVar1 + 2));
    }
    piVar7 = *(int **)(param_1 + 0x58);
    {
        undefined4 uStack_70 [21];
        u8 *q8 = p8;
        sub_DllBag_00000518(uStack_70,&data_DllBag_00015954,0x54);
        uStack_70[0] = *(undefined4 *)(param_1 + 0x60);
        uStack_70[1] = sub_DllBag_00000200(*(undefined4 *)(*piVar7 + 8),1);
        uStack_70[4] = uVar2;
        uStack_70[6] = (uint)*puVar1;
        uStack_70[7] = *(undefined4 *)(puVar1 + 2);
        *(u8 **)(uStack_70 + 17) = param_1;
        uStack_70[19] = *(undefined4 *)(q8 + 0x24);
        uStack_70[20] = *(undefined4 *)(*piVar7 + 0x58);
        iVar5 = sub_DllBag_00000760(0xE0, *(void **)(param_1 + 0x60));
        if (iVar5 != 0) {
            iVar5 = sub_DllBag_000008A0(iVar5,uStack_70,0);
        }
    }
    piVar7[5] = iVar5;
    sub_DllBag_000008A8(iVar5,0x14e);
    if (uVar2 == 0) {
        s32 val = 1;
        s32 val_2 = 0xe8;
        sub_DllBag_000001E8(*(int *)(*piVar6 + 8),val,val_2,1);
        iVar8 = *piVar6;
        *(undefined1 *)(iVar8 + 0x68) = 0;
        const s32 &k = 0x17;
        sub_DllBag_00000758(*(undefined4 *)(iVar8 + 0x5c),k);
        return;
    }
    sub_DllBag_000001E8(*(int *)(*piVar6 + 8),1,0xe8,0);
    iVar8 = *piVar6;
    int iVar8_in_2 = iVar8;
    {
        undefined1 *at_2 = (undefined1 *)(iVar8_in_2 + 0x68);
        *at_2 = 1;
    }
    sub_DllBag_00000758(*(undefined4 *)(iVar8 + 0x5c),0x17);
    return;
}
