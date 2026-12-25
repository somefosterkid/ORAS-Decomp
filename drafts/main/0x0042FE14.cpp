//@flags: fpreg
//! 0x0042FE14 sub_main_0042FE14
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern u8 data_005DFA44[];
extern u8 data_005DFACC[];
extern u8 data_005DFB40[];
extern u8 data_005DFFA0[];
extern "C" undefined4 * sub_main_001235A8(...);
extern "C" void sub_main_0014EA9C(u32 a, u32 b, u32 c);
extern "C" int sub_main_003AB610(...);
extern "C" void sub_main_00421380(...);
extern "C" undefined4 * sub_main_0042D788(...);
extern "C" void sub_main_0043004C(undefined4 param_1,int param_2,undefined4 *param_3,int param_4);
//! 0x0042FE14 sub_main_0042FE14
typedef long long s64;
typedef unsigned long long u64;
#include "main/Unk_sub_003AB610_Arg0.h"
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
extern "C" s32 sub_main_00430040(void);
extern s32 sub_main_00430048;
extern "C" undefined8 sub_main_0042FE14(u8 *param_1,u8 *param_2,undefined4 *param_3,int param_4,int param_5,int param_6)
{
  undefined4* param_3_c23 = param_3;
  int param_5_c = param_5;
  u8 cVar1;
  undefined4 *iVar2;
  undefined4 *puVar3;
  undefined4 uVar4;
  
  if (param_4 != 0) {
    *(int *)(param_1 + 0x24) = param_4;
  }
  if (param_5 != 0) {
    *(int *)(param_1 + 0x38) = param_5;
  }
  if (param_6 != 0) {
    *(int *)(param_1 + 0x3c) = param_6;
  }
  cVar1 = *(char *)(param_2 + 0x18);
  if (cVar1 == '\x02') {
    uVar4 = 0x4d;
sub_main_0014EA9C:
    return ((ulonglong)(uVar4) << 32 | (ulonglong)(u32)(sub_main_0043004C));
  }
  if (cVar1 == '\x05') {
    iVar2 = sub_main_001235A8(0x70,*(void **)(param_2 + 8));
    if (iVar2 != 0) {
      puVar3 = (undefined4 *)sub_main_0042D788(iVar2,(undefined4 *)param_2,param_3);
      *(undefined4 * *)puVar3 = ((undefined4 *)data_005DFFA0);
    }
    *(undefined4 **)(param_1 + 0x1c) = puVar3;
    *(undefined4 **)(param_1 + 0x18) = puVar3;
    *(undefined4 **)(*(int *)(param_1 + 0x24) + 0x52b0) = puVar3 + 2;
    { undefined4 *at_6 = (undefined4 *)(*(int *)(param_1 + 0x18) + 0x68); *at_6 = *(undefined4 *)(param_1 + 0x24); }
    puVar3 = (undefined4 *)sub_main_001235A8(0x3c,*(void **)(param_1 + 4));
    if (puVar3 == (undefined4 *)0x0) {
      puVar3 = (undefined4 *)0x0;
    }
    else {
      puVar3[1] = 0;
      *(undefined1 *)(puVar3 + 2) = 0;
      puVar3[3] = 0;
      puVar3[4] = 0;
      puVar3[5] = 0;
      puVar3[6] = 0;
      puVar3[7] = 0;
      uVar4 = ((undefined4)data_005DFACC);
      puVar3[8] = 0;
      puVar3[9] = 0;
      puVar3[10] = 0;
      *puVar3 = uVar4;
      puVar3[0xb] = 0;
      *(undefined1 *)(puVar3 + 0xc) = 0;
    }
    sub_main_003AB610(param_1,puVar3);
    puVar3[8] = *(undefined4 *)(param_1 + 0x1c);
    ((u8 * *)puVar3)[9] = param_1;
    puVar3[10] = 2;
    iVar2 = *(undefined4 * *)(param_1 + 0x38);
    uVar4 = *(undefined4 *)(param_1 + 0x3c);
    ((undefined4 * *)puVar3)[0xd] = iVar2;
    puVar3[0xe] = uVar4;
  }
  else {
    if (cVar1 != '\a') {
      uVar4 = 0x78;
      goto sub_main_0014EA9C;
    }
    iVar2 = sub_main_001235A8(0x78,(*(undefined4 *)(param_2 + 8)));
    puVar3 = (undefined4 *)0x0;
    if (iVar2 != 0) {
      puVar3 = (undefined4 *)sub_main_0042D788(iVar2,param_2,param_3);
      *(undefined4 * *)puVar3 = ((undefined4 *)data_005DFB40);
      u8* a_78 = param_2;
      sub_main_00421380((*(undefined4 *)(param_2 + 8)),a_78,param_3_c23);
    }
    *(undefined4 **)(param_1 + 0x20) = puVar3;
    *(undefined4 **)(param_1 + 0x18) = puVar3;
    *(undefined4 **)(*(int *)(param_1 + 0x24) + 0x52b0) = puVar3 + 2;
    u8 * param_1_t75 = param_1;
    puVar3 = (undefined4 *)sub_main_001235A8(0x44,*(undefined4 *)(param_1_t75 + 4));
    if (puVar3 == (undefined4 *)0x0) {
      puVar3 = (undefined4 *)0x0;
    }
    else {
      puVar3[1] = 0;
      *(undefined1 *)(puVar3 + 2) = 0;
      puVar3[3] = 0;
      puVar3[4] = 0;
      puVar3[5] = 0;
      puVar3[6] = 0;
      puVar3[7] = 0;
      uVar4 = ((undefined4)data_005DFA44);
      puVar3[8] = 0;
      puVar3[9] = 0;
      puVar3[10] = 0;
      *puVar3 = uVar4;
      puVar3[0xb] = 0;
    }
    sub_main_003AB610(param_1,puVar3);
    puVar3[0xe] = *(undefined4 *)(param_1 + 0x34);
    puVar3[8] = *(undefined4 *)(param_1 + 0x20);
    puVar3[10] = 2;
    puVar3[0xf] = *(undefined4 *)(param_1 + 0x30);
    iVar2 = *(undefined4 * *)(param_1 + 0x18);
    uVar4 = *(undefined4 *)(param_1 + 0x24);
    *(undefined4 *)(iVar2 + 0x68) = uVar4;
  }
}

