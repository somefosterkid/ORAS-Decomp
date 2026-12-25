//@flags: O2
//! DllTrialDownload:0x00005E28 sub_DllTrialDownload_00005E28
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern u8 data_DllTrialDownload_00008390[];
extern u8 data_DllTrialDownload_000083AC[];
extern u8 data_DllTrialDownload_000083D0[];
extern "C" int sub_DllTrialDownload_000001E0(...);
extern "C" int sub_DllTrialDownload_00000428(...);
extern "C" int sub_DllTrialDownload_00000438(...);
extern "C" int sub_DllTrialDownload_00000480(...);
extern "C" int sub_DllTrialDownload_00000488(...);
extern "C" int sub_DllTrialDownload_000004F0(...);
extern "C" int sub_DllTrialDownload_000004F8(...);
extern "C" int sub_DllTrialDownload_00000600(...);
extern "C" int sub_DllTrialDownload_00000608(...);
extern "C" int sub_DllTrialDownload_00000610(...);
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
#define BSWAP16(x) ((u16) M2C_rev16((u32) (x)))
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
extern "C" void sub_DllTrialDownload_00005E28(u8 *param_1) {
    u32 var_r1;
  s32 k0 = 0;
  char cVar1;
  undefined4 *puVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;
  undefined4 uVar6;
  float fVar7;
  undefined1 auStack_20 [4];
  float fStack_1c;
  
  *(undefined4 *)(param_1 + 0x8f4) = k0;
  sub_DllTrialDownload_000001E0(param_1 + 0xf0,0x800);
  sub_DllTrialDownload_00000438(param_1,1,0xc,0x35);
    sub_DllTrialDownload_000004F0(M2C_FIELD(param_1, s32 *, 0x9C), 0x12, 0);
  sub_DllTrialDownload_000004F0(*(undefined4 *)(param_1 + 0x9c),0x13,1);
    sub_DllTrialDownload_000004F0(M2C_FIELD(param_1, s32 *, 0x9C), 0x14, 0);
  sub_DllTrialDownload_000004F8(*(undefined4 *)(param_1 + 0x9c),0x12,1);
    sub_DllTrialDownload_000004F8(M2C_FIELD(param_1, s32 *, 0x9C), 0x13, 0);
  sub_DllTrialDownload_000004F8(*(undefined4 *)(param_1 + 0x9c),0x14,1);
    var_r1 = 0;
    M2C_FIELD(param_1, s32 *, 0xEC) = 0;
  do {
    uVar4 = k0;
    do {
      if (((uint)*(byte *)(*(int *)(param_1 + 0xa74) + *(int *)(param_1 + 0xa40) * 0x25c +
                          uVar5 + 0x10a) & 1 << (uVar4 & 0xff)) != 0) {
        *(u16 *)(param_1 + *(int *)(param_1 + 0xec) * 2 + 0xf0) = (u16)uVar4 + (u16)uVar5 * 8;
        *(int *)(param_1 + 0xec) = *(int *)(param_1 + 0xec) + 1;
      }
      uVar4 = uVar4 + 1;
    } while (uVar4 < 8);
    uVar5 = uVar5 + 1;
  } while (uVar5 < 0x80);
  *(undefined1 *)(param_1 + 0x8f0) = k0;
  iVar3 = ((int)data_DllTrialDownload_000083AC);
  uVar5 = k0;
  *(undefined4 *)(param_1 + 0xc4) = k0;
  do {
    sub_DllTrialDownload_00000480
              (auStack_20,*(undefined4 *)(param_1 + 0x5c),1,*(undefined4 *)(iVar3 + uVar5 * 4));
    fStack_1c = (float)(int)(*(undefined4 *)(param_1 + uVar5 * 4 + 200));
    sub_DllTrialDownload_00000488
              (*(undefined4 *)(param_1 + 0x5c),1,*(undefined4 *)(iVar3 + uVar5 * 4),auStack_20);
    uVar5 = uVar5 + 1;
  } while (uVar5 < 9);
  sub_DllTrialDownload_00000428(*(undefined4 *)(param_1 + 0x5c),1,0x15);
  sub_DllTrialDownload_00000428(*(undefined4 *)(param_1 + 0x5c),1,0x17);
  iVar3 = ((int)data_DllTrialDownload_00008390);
  uVar4 = k0;
  uVar5 = *(int *)(param_1 + 0xec) + 1U >> 1;
  *(uint *)(param_1 + 0xb0) = uVar5;
  if (uVar5 == 0) {
    uVar5 = 1;
    *(undefined4 *)(param_1 + 0xb0) = 1;
  }
  *(uint *)(param_1 + 0xc0) = uVar5 - 7;
  do {
    uVar6 = *(undefined4 *)(iVar3 + uVar4 * 4);
    if (uVar4 < *(uint *)(param_1 + 0xb0)) {
      sub_DllTrialDownload_00000428(*(undefined4 *)(param_1 + 0x5c),1,uVar6);
    }
    else {
      sub_DllTrialDownload_00000428(*(undefined4 *)(param_1 + 0x5c),1,uVar6,k0);
    }
    uVar4 = uVar4 + 1;
  } while (uVar4 < 7);
  uVar5 = *(int *)(param_1 + 0xb0) - 1;
  if (6 < uVar5) {
    uVar5 = 6;
  }
  sub_DllTrialDownload_00000480(auStack_20,*(undefined4 *)(param_1 + 0x5c),1,0x17);
  fVar7 = (float)(u32)(uVar5 * 0x1e);
  fStack_1c = fStack_1c - fVar7;
  sub_DllTrialDownload_00000488(*(undefined4 *)(param_1 + 0x5c),1,0x17,auStack_20);
  puVar2 = ((undefined4 *)data_DllTrialDownload_000083D0);
  uVar5 = k0;
LAB_00005cdc:
  do {
    uVar4 = uVar5 + *(int *)(param_1 + 0xc4) * 2;
    if (!(uVar4 < *(uint *)(param_1 + 0xec))) {
      if (uVar5 == 0) {
        sub_DllTrialDownload_00000428(*(undefined4 *)(param_1 + 0x5c),1,*puVar2);
        sub_DllTrialDownload_00000438(param_1,1,*puVar2,0x37);
        uVar5 = 1;
        goto LAB_00005cdc;
      }
      sub_DllTrialDownload_00000428(*(undefined4 *)(param_1 + 0x5c),1,puVar2[uVar5],k0);
    }
    else {
      sub_DllTrialDownload_00000428(*(undefined4 *)(param_1 + 0x5c),1,puVar2[uVar5]);
      cVar1 = *(char *)(param_1 + 0x8f0);
      if (cVar1 == '\0') {
        sub_DllTrialDownload_00000600
                  (*(undefined4 *)(param_1 + 0x5c),k0,*(undefined2 *)(param_1 + uVar4 * 2 + 0xf0),1);
        sub_DllTrialDownload_00000438(param_1,1,puVar2[uVar5],0x32);
      }
      else if (cVar1 == '\x01') {
        sub_DllTrialDownload_00000608
                  (*(undefined4 *)(param_1 + 0x5c),k0,*(undefined2 *)(param_1 + uVar4 * 2 + 0xf0));
        sub_DllTrialDownload_00000438(param_1,1,puVar2[uVar5],0x31);
      }
      else if (cVar1 == '\x02') {
        sub_DllTrialDownload_00000610
                  (*(undefined4 *)(param_1 + 0x5c),k0,*(undefined2 *)(param_1 + uVar4 * 2 + 0xf0));
        sub_DllTrialDownload_00000438(param_1,1,puVar2[uVar5],0x33);
      }
    }
    uVar5 = uVar5 + 1;
    if (0xd < uVar5) {
      return;
    }
  } while( true );
}
