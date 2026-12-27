//@flags: fpreg
//! DllSkyTrip:0x00001C30 sub_DllSkyTrip_00001C30
#include "types.h"
#include "Unk_main_vtable_005DF560.h"
#include "Unk_main_vtable_005E1930.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" void sub_DllSkyTrip_00000188(u32 a, u32 b, u32 c);
extern "C" int sub_DllSkyTrip_00000190(u32 size, void* heap);
extern "C" int *sub_DllSkyTrip_000001A0(void);
extern "C" int *sub_DllSkyTrip_000001D0(void);
extern "C" undefined4 sub_DllSkyTrip_000002B8(...);
extern int data_0000D028;
extern int data_00011440;
extern int data_00011410;
extern int data_00011414;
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
extern s32 data_DllSkyTrip_0000D028;
extern s32 data_DllSkyTrip_00011410;
extern s32 data_DllSkyTrip_00011414;
extern s32 data_DllSkyTrip_00011440;
extern s32 data_DllSkyTrip_000114B8;

// virtual slot 0xd4 of the object: (this, index, float)
typedef void (*SkyTripFnIF)(int *, u32, f32);

//! DllSkyTrip:0x00001C30 sub_DllSkyTrip_00001C30
extern "C" void sub_DllSkyTrip_00001C30(u8 *param_1,Unk_main_vtable_005E1930 *param_2,undefined4 param_3, Unk_main_vtable_005DF560 *param_4,int *param_5)
{
    s32 h2;
    int iVar1;
    int *piVar2;
    undefined4 uVar3;
    undefined4 *puVar4;
    uint uVar5;
    int iVar6;
    int iVar7;
    u8 kHeld0 = 0;
    u8 slot = kHeld0;
    puVar4 = (undefined4 *)(param_1 + 8);
    {
        uint auStack_50 [5];
        if (*(int *)(param_1 + 8) == kHeld0) {
            auStack_50[2] = 4;
            auStack_50[3] = kHeld0;
            undefined4 param_3_in = param_3;
            auStack_50[1] = kHeld0;
            auStack_50[0] = data_0000D028;
            if (kHeld0 < (int)data_0000D028) {
                uVar5 = kHeld0;
                iVar6 = data_00011440;
                if (data_0000D028 != kHeld0) {
                    while (uVar5 < auStack_50[0]) {
                        iVar7 = param_5[*(byte *)(iVar6 + uVar5) + 1];
                        iVar1 = sub_DllSkyTrip_00000190(0x1c,param_2);
                        if (iVar1 != kHeld0) {
                            piVar2 = (int *)sub_DllSkyTrip_000001D0();
                        } else {
                            piVar2 = (int *)kHeld0;
                        }
                        ((int * *)puVar4)[uVar5 + 1] = piVar2;
                        (**(code **)(*piVar2 + 0xc))(piVar2,param_3_in,param_4,iVar7,kHeld0);
                        uVar5 = uVar5 + 1;
                    }
                }
            }
            iVar6 = param_5[slot];
            int * * h0 = (int * *)puVar4;
            if (!(iVar6 == kHeld0)) {
                iVar1 = sub_DllSkyTrip_00000190(0x17c,param_2);
                if (iVar1 != kHeld0) {
                    piVar2 = (int *)sub_DllSkyTrip_000001A0();
                } else {
                    piVar2 = (int *)kHeld0;
                }
                int * h3 = piVar2;
                *h0 = h3;
                (**(code **)(*h3 + 0x104))(h3,param_3_in,param_4,iVar6,kHeld0,auStack_50);
            } else {
                sub_DllSkyTrip_00000188(kHeld0, kHeld0, kHeld0);
            }
            if ((kHeld0 < (int)auStack_50[0])) {
                if ((uVar5 = kHeld0, auStack_50[0] != kHeld0)) {
                    while (uVar5 < auStack_50[0]) {
                        (**(code **)(*(int *)*puVar4 + 0x108)) ((int *)*puVar4,param_4,puVar4[uVar5 + 1],kHeld0,uVar5,0xffffffff,kHeld0);
                        (*(SkyTripFnIF *)(*(int *)*puVar4 + 0xd4))((int *)*puVar4,uVar5,0.0f);
                        h2 = 1;
                        (**(code **)(*(int *)*puVar4 + 0x100))((int *)*puVar4,h2,uVar5);
                        uVar5 = uVar5 + 1;
                    }
                }
            }
            {
                u8 *sb0 ;
                sb0 = param_1 + (u32)slot * 0x18 + 0x8;
                piVar2 = *(int **)(sb0 + 0x0);
                u8 h5 = kHeld0;
                if (piVar2 == (int *)kHeld0) {
                    sub_DllSkyTrip_00000188(kHeld0, kHeld0, kHeld0);
                } else {
                    int kHeld0_in = h5;
                    *(undefined4 *)(sb0 + 0x14) = kHeld0_in;
                    (**(code **)(*piVar2 + 0x40))(piVar2,kHeld0_in);
                    piVar2 = *(int **)(sb0 + 0x0);
                    (**(code **)(*piVar2 + 0x48))(piVar2,kHeld0_in);
                }
                puVar4 = (undefined4 *)(param_1 + 0x8);
                (*(SkyTripFnIF *)(**(int **)puVar4 + 0xd4))(*(int **)puVar4,kHeld0,1.0f);
                uVar5 = kHeld0;
                do {
                    uVar3 = sub_DllSkyTrip_000002B8(*puVar4,*(undefined4 *)(uVar5 * 4 + ((u8 *)&data_DllSkyTrip_000114B8)));
                    iVar6 = uVar5 * 4;
                    uVar5 = uVar5 + 1;
                    u32 iVar6_t61 = iVar6;
                    undefined4 uVar3_t25 = uVar3;
                    *(undefined4 *)(param_1 + iVar6_t61 + 0x28) = uVar3_t25;
                } while (uVar5 < 3);
                undefined4 h1 = *puVar4;
                undefined4 h4 = h1;
                uVar3 = sub_DllSkyTrip_000002B8((u8)h4,data_00011410);
                *(undefined4 *)(param_1 + 0x34) = uVar3;
                uVar3 = sub_DllSkyTrip_000002B8(h1,data_00011414);
                *(undefined4 *)(param_1 + 0x38) = uVar3;
            }
        } else {
            sub_DllSkyTrip_00000188(kHeld0, kHeld0, kHeld0);
        }
    }
    return;
}
