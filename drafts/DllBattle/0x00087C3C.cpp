//@flags: fpregO2
//! DllBattle:0x00087C3C sub_DllBattle_00087C3C
#include "types.h"
#include "DllBattle/sub_DllBattle_00000578.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;

extern "C" int sub_DllBattle_00001040(f32 a0, s32 a1);
extern "C" int sub_DllBattle_00001870(f32 a0, s32 a1, s32 a2);
extern "C" void sub_DllBattle_0005D48C(int, int, int, int);
extern "C" uint sub_DllBattle_0007466C(int, int, int, int);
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
static inline void TwinHeld(uint uVar1, float fY, int kHeld)
{
  sub_DllBattle_00001870(fY,uVar1 >> 1,kHeld);
}

//! DllBattle:0x00087C3C sub_DllBattle_00087C3C
extern "C" void sub_DllBattle_00087C3C(undefined4 param_1, undefined4 param_2)
{
    uint uVar1;
    float fVar2;
    float fVar4;
    float fX;
    float fY;
    undefined4 uStack_20;
    int iStack_1c;
    int iStack_18;
    sub_DllBattle_00000578(param_1,&uStack_20,1);
    sub_DllBattle_00000578(param_1,&iStack_18,1);
    sub_DllBattle_00000578(param_1,&iStack_1c,1);
    undefined4 a_97 = param_2;
    uVar1 = sub_DllBattle_0007466C(a_97,uStack_20,0, 0);
    if (iStack_1c < 0) {
        fVar4 = 0.5f;
        fVar2 = (float)(int)(iStack_1c + 0x7f);
        fVar2 = fVar2 * 0.5f;
        fX = fVar4 + fVar2 * 0.007874016f;
    } else {
        fVar4 = 1.0f;
        fVar2 = (float)(int)(iStack_1c);
        fX = fVar4 + fVar2 * 0.007874016f;
    }
    fY = (float)(iStack_18) * 0.007874016f;
    sub_DllBattle_0005D48C(param_2,uVar1,0,1);
    TwinHeld(uVar1, fY, 0);
    sub_DllBattle_00001040(fX,uVar1 >> 1);
    return;
}
