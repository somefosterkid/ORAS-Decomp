//@flags: fpregO2
//! DllBox:0x0001B40C sub_DllBox_0001B40C
#include "types.h"
#include "Vec3.h"
#include "Unk_main_vtable_005DE89C.h"
#include "Unk_main_vtable_005DF560.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" int sub_DllBox_00000390(...);
extern "C" undefined4 *sub_DllBox_00012938(Unk_main_vtable_005DF560 *, int);
extern "C" void sub_DllBox_0001A544(...);
//! DllBox:0x0001B40C sub_DllBox_0001B40C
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
extern s32 data_DllBox_00020790;
extern s32 data_DllBox_000207B0;
extern s32 data_DllBox_000207F0;
extern s32 data_DllBox_00020850;
static inline void TwinHeld(int param_1_c, int kHeld)
{
  *(undefined2 *)(param_1_c + 0x418) = kHeld;
}

extern "C" int sub_DllBox_0001B40C(int param_1,Unk_main_vtable_005DE89C *param_2,Unk_main_vtable_005DE89C *param_3, Unk_main_vtable_005DF560 *param_4,int param_5,int param_6,int param_7)
{
    s32 var_r5;
    int param_1_c = param_1;
    Unk_main_vtable_005DF560*param_4_c = param_4;
    byte bVar2;
    int k18 = 0xffff;
    int param_5_c = param_5;
    byte bVar1;
    uint uVar3;
    int iVar4;
    undefined4 *puVar5;
    uint uVar6;
    s8 iVar7;
    int iVar8;
    bool bVar9;
    undefined4 uVar10;
    undefined4 uVar11;
    undefined4 uVar12;
    undefined4 uVar13;
    undefined4 uVar14;
    undefined4 uVar15;
    undefined4 uVar16;
    Vec3 vStack_48;
    iVar4 = 0;
    iVar7 = 0;
    do {
        iVar8 = iVar7 + 1;
        iVar4 = iVar4 + 2;
        *(undefined2 *)(param_1_c + iVar7 * 0x20 + 0x3e) = k18;
        iVar7 = iVar7 + 2;
        *(undefined2 *)(param_1_c + iVar8 * 0x20 + 0x3e) = k18;
    } while (iVar4 < 0x1e);
    s32 h1 = 0x418;
    s32 h6 = param_1_c + h1;
    TwinHeld(param_1_c, 0);
    bool h0 = param_6 == 0x1e;
    if ((bVar9 = h0)) {
        var_r5 = 0x1F;
    }
    *(undefined2 *)(h6) = 0;
    {
        undefined4 *at_4 = (undefined4 *)(param_1_c + 0x3f8);
        *at_4 = 0;
    }
    if (param_6 != 0x1e) {
        if (param_6 == 7) {
            iVar4 = data_DllBox_00020790;
            goto LAB_0001b4a0;
        }
        if (param_6 == 0xf) {
            iVar4 = data_DllBox_000207B0;
            goto LAB_0001b4a0;
        }
        if (param_6 == 0x17) {
            iVar4 = data_DllBox_000207F0;
            goto LAB_0001b4a0;
        }
    }
    iVar4 = data_DllBox_00020850;
LAB_0001b4a0:
    puVar5 = (undefined4 *)sub_DllBox_00012938(param_4_c,1);
    if (param_5_c == 0xff) {
        param_5_c = param_6;
    }
    bVar1 = param_4_c->unk_404[0xf2];
    bVar2 = param_4_c->unk_404[0xf3];
    *(undefined4 *)(param_1_c + 0x38) = 0xfffffffd;
    *(undefined2 *)(param_1_c + 0x3c) = 0;
    *(undefined2 *)(param_1_c + 0x3e) = 0;
    sub_DllBox_00000390(&vStack_48.x,*(undefined4 *)(param_1_c + 4),2,*(undefined4 *)(iVar4 + 4 * param_5_c) );
    *(Vec3 *)(param_1_c + 0x4c) = vStack_48;
    sub_DllBox_00000390(&vStack_48.x,*(undefined4 *)(param_1_c + 4),2,*puVar5);
    f32 vl3 = *(float *)(param_1_c + 0x4c);
    f32 vl4 = *(float *)(param_1_c + 0x50);
    f32 vl5 = *(float *)(param_1_c + 0x54);
    f32 vl0 = vl3;
    f32 vl1 = vl4;
    f32 h4 = vStack_48.z;
    f32 vs7 = (vl1 - vStack_48.y) * 0.125;
    float * h2 = (float *)(param_1_c + 0x44);
    f32 h5 = 0.125;
    f32 vl2 = vl5;
    uVar3 = (int)(short)(ushort)bVar1 * (int)(short)(ushort)bVar2;
    f32 vs6 = (vl0 - vStack_48.x) * h5;
    f32 vs8 = (vl2 - h4) * h5;
    *(float *)(param_1_c + 0x40) = vs6;
    *h2 = vs7;
    *(float *)(param_1_c + 0x48) = vs8;
    *(int *)(param_1_c + 0x3f8) = *(int *)(param_1_c + 0x3f8) + 1;
    uVar6 = 1;
    if (1 < uVar3) {
        do {
            iVar4 = param_1_c + uVar6 * 0x20;
            uVar10 = *(undefined4 *)(param_1_c + 0x3c);
            uVar11 = *(undefined4 *)(param_1_c + 0x40);
            uVar12 = *(undefined4 *)(param_1_c + 0x44);
            uVar13 = *(undefined4 *)(param_1_c + 0x48);
            uVar14 = *(undefined4 *)(param_1_c + 0x4c);
            uVar15 = *(undefined4 *)(param_1_c + 0x50);
            uVar16 = *(undefined4 *)(param_1_c + 0x54);
            *(undefined4 *)(iVar4 + 0x38) = *(undefined4 *)(param_1_c + 0x38);
            *(undefined4 *)(iVar4 + 0x3c) = uVar10;
            *(undefined4 *)(iVar4 + 0x40) = uVar11;
            *(undefined4 *)(iVar4 + 0x44) = uVar12;
            *(undefined4 *)(iVar4 + 0x48) = uVar13;
            *(undefined4 *)(iVar4 + 0x4c) = uVar14;
            *(undefined4 *)(iVar4 + 0x50) = uVar15;
            *(undefined4 *)(iVar4 + 0x54) = uVar16;
            short * h3 = (short *)(iVar4 + 0x3e);
            *h3 = (short)uVar6;
            uVar6 = (u8)uVar6 + 1;
        } while (uVar6 <= uVar3 && uVar3 - uVar6 != 0);
    }
    sub_DllBox_0001A544(param_1_c,param_2,param_3,param_4_c, param_1_c + *(int *)(param_1_c + 0x3f8) * 0x20 + 0x38,param_7);
    return (u8)iVar4;
    return iVar4;
}

