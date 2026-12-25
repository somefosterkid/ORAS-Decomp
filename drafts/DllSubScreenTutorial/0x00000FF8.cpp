//@flags: fpreg
//! DllSubScreenTutorial:0x00000FF8 sub_DllSubScreenTutorial_00000FF8
#include "types.h"
#include "DllSubScreenTutorial/Unk_DllSubScreenTutorial_vtable_000022B0.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" int sub_DllSubScreenTutorial_000001C0(...);
extern "C" int sub_DllSubScreenTutorial_00000260(...);
extern "C" int sub_DllSubScreenTutorial_00000270(...);
extern "C" int * sub_DllSubScreenTutorial_000002E0(...);
extern "C" int sub_DllSubScreenTutorial_000002E8(...);
extern "C" int sub_DllSubScreenTutorial_000002F0(...);
extern "C" int sub_DllSubScreenTutorial_000002F8(...);
extern "C" f32 sub_DllSubScreenTutorial_00000300(int, int, int);
extern "C" int sub_DllSubScreenTutorial_00000308(int, int, int, f32);
extern "C" int sub_DllSubScreenTutorial_00000310(...);
extern "C" undefined4 sub_DllSubScreenTutorial_00000318(...);
extern "C" int sub_DllSubScreenTutorial_00000320(...);
extern "C" int sub_DllSubScreenTutorial_00000328(...);
extern "C" int sub_DllSubScreenTutorial_00000330(...);
extern "C" int sub_DllSubScreenTutorial_00000338(...);
extern "C" void sub_DllSubScreenTutorial_00000ED0(...);
extern int data_000022B0;
extern int data_00002108;
extern int data_0000208C;
extern int data_00002138;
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
extern Unk_DllSubScreenTutorial_vtable_000022B0::Step data_DllSubScreenTutorial_00002000;
extern s32 data_DllSubScreenTutorial_0000208C;
extern s32 data_DllSubScreenTutorial_00002108;
extern s32 data_DllSubScreenTutorial_00002138;
extern s32 data_DllSubScreenTutorial_000022B0;
#include "DllBattleMatch/Unk_DllBattleMatch_vtable_0001EEE0.h"
extern "C" undefined4 sub_DllBattleMatch_000002BC(u8 *, int);
extern "C" int sub_DllBattleMatch_000002F4(int *, int *);
extern "C" int sub_DllBattleMatch_000002FC(...);
extern s32 data_DllBattleMatch_0001D0EC;
static inline void TwinHeld(u8 * param_2, int * piVar1, u16 kHeld)
{
    s32 val = 2;
    sub_DllSubScreenTutorial_000002F8 (piVar1,param_2,kHeld,val,((int)&data_00002108) + -0x28,2,&data_00002108,2,0x14,1,kHeld,8);
}

static inline void SetStep(Unk_DllSubScreenTutorial_vtable_000022B0 *view, const Unk_DllSubScreenTutorial_vtable_000022B0::Step &step) {
    view->m_step = step;
    view->m_88 = 0;
}
extern "C" int * sub_DllSubScreenTutorial_00000FF8(Unk_DllSubScreenTutorial_vtable_000022B0 *param_1,u8 *param_2)
{
    int *piVar1;
    int iVar2;
    int iVar3;
    undefined4 uVar4;
    piVar1 = (int *)sub_DllSubScreenTutorial_000002E0(param_1,param_2,0, 0);
    piVar1[0x1d] = ((int)&data_000022B0) + 0x40;
    iVar3 = ((int)&data_000022B0);
    *piVar1 = iVar3;
    *(undefined1 *)(piVar1 + 0x21) = 0;
    *(undefined1 *)(piVar1 + 0x25) = 0;
    *(undefined1 *)((int)piVar1 + 0x95) = 0;
    *(undefined1 *)((int)piVar1 + 0x9d) = 0;
    sub_DllSubScreenTutorial_000002E8(piVar1,param_2,1);
    iVar2 = sub_DllSubScreenTutorial_000001C0(0x14,*(undefined4 *)(param_2 + 4));
    iVar3 = iVar2;
    if (iVar2 != 0) {
        iVar3 = sub_DllSubScreenTutorial_000002F0(iVar2,0,0xa0);
    }
    piVar1[0x1e] = iVar3;
    sub_DllSubScreenTutorial_00000260(iVar3,0);
    u8 * arg1_0 = param_2;
    TwinHeld(arg1_0, piVar1, 0);
    sub_DllSubScreenTutorial_00000270(piVar1[0x17],1,2,1,1);
    f32 fh = sub_DllSubScreenTutorial_00000300(piVar1[0x17],1,2);
    sub_DllSubScreenTutorial_00000308(piVar1[0x17],1,2,fh - 1.0f);
    sub_DllSubScreenTutorial_00000310(M2C_FIELD(piVar1, s32 *, 0x5C), 1, &data_DllSubScreenTutorial_00002138, 6);
    uVar4 = sub_DllSubScreenTutorial_00000318(piVar1,1);
    sub_DllSubScreenTutorial_00000320(piVar1,param_2,uVar4,&data_0000208C,3);
    iVar3 = 0x60005;
    sub_DllSubScreenTutorial_00000328(piVar1[4],2,iVar3);
    sub_DllSubScreenTutorial_00000328(piVar1[4],6,iVar3);
    sub_DllSubScreenTutorial_00000328(piVar1[4],0xc,iVar3 + -2);
    sub_DllSubScreenTutorial_00000330(piVar1[4], 2, 0x101, 0);
    sub_DllSubScreenTutorial_00000330(piVar1[4], 6, 0x202, 0);
    sub_DllSubScreenTutorial_00000330(piVar1[4],0xc,0x60,0);
    sub_DllSubScreenTutorial_00000338(piVar1,piVar1 + 0x1d);
    sub_DllSubScreenTutorial_00000ED0(piVar1,0);
    SetStep((Unk_DllSubScreenTutorial_vtable_000022B0 *)piVar1, data_DllSubScreenTutorial_00002000);
    return piVar1;
}
