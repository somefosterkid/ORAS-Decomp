//! 0x0028C27C sub_main_0028C27C
#include "types.h"
#include "Unk_main_vtable_005D9BF8.h"
#include "Unk_main_vtable_005DA894.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" int sub_main_00162530(...);
extern "C" int sub_main_00173464(undefined4 *param_1,undefined4 *param_2);
extern "C" undefined4 * sub_main_00179000(...);
extern "C" undefined4 * sub_main_0017F3C8(...);
extern int data_005D9B44;
extern int data_005D9040;
extern int data_005D9954;
extern int data_005D9230;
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
#define MULT_HI(a, b) (0)
#define MULTU_HI(a, b) (0)
#define DMULT_HI(a, b) (0)
#define DMULTU_HI(a, b) (0)
#define CLZ(x) (0)
#define REVERSE_BITS(x) (0)
#define ROTATE_RIGHT(x, shift) (0)
#define ARM_RRX(x, carry) (0)
#define BSWAP32(x) (0)
#define BSWAP16(x) (0)
#define BSWAP16X2(x) (0)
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
extern "C" s32 sub_main_00293BA4(...);
extern s32 data_005D8930;
extern s32 data_005D9BF8;
extern "C" void sub_main_0028C27C(Unk_main_vtable_005D9BF8 *param_1)
{
  undefined4 *puVar1;
  int iVar2;
  undefined4 uStack_18;
  undefined1 auStack_14 [8];
  
  puVar1 = (undefined4 *)sub_main_00179000(param_1,2,auStack_14);
  *(int * *)puVar1 = &data_005D9040;
  puVar1[0x1a] = 0;
  puVar1[0x1b] = 0;
  puVar1[0x1c] = 0;
  *(undefined1 *)(puVar1 + 0x1d) = 1;
  puVar1[0x1e] = 0;
  puVar1[0x1f] = 0;
  puVar1[0x20] = 0;
  puVar1[0x21] = 0;
  puVar1[0x22] = 0;
  puVar1[0x23] = 0;
  iVar2 = sub_main_00162530(puVar1 + 0x24,0);
  { int sb0 = iVar2 + 0x78; *(int * *)(iVar2 + 0x78) = &data_005D9954;
  *(undefined4 *)(sb0 + 0x8) = 0;
  *(undefined4 *)(sb0 + 0x10) = 0;
  *(undefined4 *)(sb0 + 0xC) = 0; }
  { int sb3 = iVar2 + 0x90; *(undefined4 *)(sb3 + 0x0) = 0;
  *(undefined4 *)(sb3 + 0x4) = 0;
  *(int * *)(iVar2 + 0x98) = &data_005D9230;
  puVar1 = sub_main_0017F3C8((Unk_main_vtable_005DA894 *)(sb3 + 0x10)); }
  puVar1[2] = 0;
  puVar1[3] = 0;
  puVar1[4] = 0;
  puVar1[5] = 0;
  puVar1[6] = 0;
  puVar1[7] = 0;
  puVar1[8] = 0;
  puVar1[9] = 0;
  puVar1[10] = 0;
  ((int * *)puVar1)[-2] = ((int *)data_005D9B44);
  puVar1[0xb] = 0;
  puVar1[0xc] = 0;
  uStack_18 = 0x10001;
  iVar2 = sub_main_00173464(puVar1 + 0xd,&uStack_18);
}

