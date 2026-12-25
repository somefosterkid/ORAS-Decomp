//! DllTrialDownload:0x00004C30 sub_DllTrialDownload_00004C30
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" int sub_DllTrialDownload_00000208(...);
extern "C" int sub_DllTrialDownload_00000210(...);
extern "C" undefined4 sub_DllTrialDownload_00000228(...);
extern "C" undefined4 sub_DllTrialDownload_00000380(...);
extern "C" undefined8 sub_DllTrialDownload_00000508(...);
extern "C" int sub_DllTrialDownload_00000510(...);
extern "C" undefined4 sub_DllTrialDownload_00000518(...);
extern "C" int sub_DllTrialDownload_00000520(...);
extern "C" int sub_DllTrialDownload_00000528(...);
extern "C" int sub_DllTrialDownload_00000530(...);
extern "C" int sub_DllTrialDownload_00000538(...);
extern "C" int sub_DllTrialDownload_00000540(...);
extern "C" int sub_DllTrialDownload_00000548(...);
extern int data_0000A7C8;
extern int data_00004D58;
extern u8 data_00004D5C[];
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
extern s32 data_DllTrialDownload_0000A7C8;
extern "C" void sub_DllTrialDownload_00004C30(int param_1,int param_2)
{
  int param_2_c = param_2;
  undefined8 *puVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined8 uVar5;
  int aiStack_20 [4];
  
  sub_DllTrialDownload_00000228();
  iVar2 = sub_DllTrialDownload_00000208();
  if ((iVar2 == 0) && (*(char *)(param_1 + 0xc) != '\x03')) {
        M2C_FIELD(&data_DllTrialDownload_0000A7C8, s32 *, 8) = sub_DllTrialDownload_00000380(0x199);
    uVar3 = sub_DllTrialDownload_00000380(&data_00004D58);
    *(undefined4 *)((int)puVar1 + 0xc) = uVar3;
    uVar5 = sub_DllTrialDownload_00000508();
    *puVar1 = uVar5;
    if (param_2_c == 0) {
      *(undefined1 *)(puVar1 + 3) = 5;
      sub_DllTrialDownload_00000510();
    }
    sub_DllTrialDownload_00000210();
    uVar3 = sub_DllTrialDownload_00000518();
    uVar4 = sub_DllTrialDownload_00000228();
    sub_DllTrialDownload_00000520(uVar4,((undefined8 *)""),uVar3,param_2_c);
    uVar3 = sub_DllTrialDownload_00000228();
    sub_DllTrialDownload_00000528(uVar3,param_1);
    aiStack_20[0] = 0;
    aiStack_20[1] = 0;
    aiStack_20[2] = 0;
    sub_DllTrialDownload_00000530(6,param_1 + 0x14);
    aiStack_20[0] = param_1 + 0x14;
    uVar3 = sub_DllTrialDownload_00000228();
    sub_DllTrialDownload_00000538(uVar3,aiStack_20);
    uVar3 = sub_DllTrialDownload_00000228();
    sub_DllTrialDownload_00000540(uVar3,param_1 + 4);
    uVar3 = sub_DllTrialDownload_00000228();
    sub_DllTrialDownload_00000548(uVar3,0x10,0,(int)*(char *)(data_00004D5C + param_1));
  }
  return;
}

