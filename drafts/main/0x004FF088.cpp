//! 0x004FF088 sub_main_004FF088
#include "types.h"
extern "C" void *__aeabi_vec_ctor_nocookie_nodtor(...);

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" int _Z12sub_00184910j(...);
extern "C" int sub_main_0020489C(void);
extern "C" void sub_main_0028D1F8(int, byte *);
extern "C" int sub_main_0028D374(...);
extern "C" void sub_main_004F2DCC(int);
extern "C" void sub_main_00278C28();
extern "C" void sub_main_0028FEA8();
extern "C" void sub_main_00100000();
extern "C" void sub_main_00531060();
extern "C" void sub_main_00535398();
extern "C" void sub_main_00535898();
extern "C" void sub_main_005360A8();
extern u8 data_005D6470[];
extern u8 data_005D7BCC[];
extern u8 data_005D7C80[];
extern u8 data_005D8004[];
extern u8 data_005D80DC[];
extern u8 data_005D86E4[];
extern u8 data_005D95C8[];
extern u8 *data_0062B388;
extern u8 data_0062ABC0[];
extern u8 data_00687CEC[];
extern u8 data_0062BA48[];
extern u8 data_0062B38C[];
extern undefined4 data_0062ABC4;
extern byte * data_0062C42C;
extern byte * data_006173D0;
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
extern "C" s32 sub_main_0010018C(...);
extern "C" s32 sub_main_00184910(u32 size);
extern "C" s32 sub_main_00303F80(...);
extern s32 data_005D7F74;
extern u32 data_00612584;
extern s32 data_006126A8;
extern s32 data_00687CC4;
extern s32 data_00687CD8;
extern s32 data_00687D00;
extern s32 data_00687D34;
extern s32 sub_main_00531DF4;
extern "C" undefined8 sub_main_004FF088(void) {
  s32 k0 = 0;
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  uint *puVar4;
  byte *pbVar5;
  undefined4 *puVar6;
  int iVar7;
  uint uVar8;
  
  pbVar5 = ((byte *)data_0062BA48);
  sub_main_0028D374(((byte *)data_0062BA48));
  uVar2 = ((undefined4)data_005D95C8);
  *(byte * *)(pbVar5)= ((byte *)data_005D7C80);
  pbVar5[0x1c] = 1;
  pbVar5[0x14] = k0;
  pbVar5[0x10] = k0;
  pbVar5[0x11] = k0;
  pbVar5[0x12] = k0;
  pbVar5[0x13] = k0;
  *(undefined4 *)(pbVar5 + 0xc) = uVar2;
  pbVar5[0x18] = k0;
  pbVar5[0x19] = k0;
  pbVar5[0x1a] = k0;
  pbVar5[0x1b] = k0;
  pbVar5[0x30] = 1;
  pbVar5[0x28] = k0;
  pbVar5[0x24] = k0;
  pbVar5[0x25] = k0;
  pbVar5[0x26] = k0;
  pbVar5[0x27] = k0;
  *(undefined4 *)(pbVar5 + 0x20) = uVar2;
  pbVar5[0x2c] = k0;
  uVar3 = data_0062ABC4;
  uVar1 = ((undefined4)data_005D6470);
  pbVar5[0x2d] = k0;
  pbVar5[0x2e] = k0;
  pbVar5[0x2f] = k0;
  pbVar5[8] = k0;
  pbVar5[9] = k0;
  pbVar5[10] = k0;
  pbVar5[0xb] = k0;
  sub_main_0028D1F8(uVar3,pbVar5);
  puVar4 = ((uint *)data_0062B388);
  if (1 < *((uint *)data_0062B388)) {
    if (*((uint *)data_0062B388) == 0xffffffff) {
      puVar6 = (undefined4 *)0xfffffff4;
      sub_main_0020489C();
      uVar3 = ((undefined4)&sub_main_0028FEA8);
      if (puVar6 != (undefined4 *)0x0) {
        puVar6[1] = 0xffffffff;
        *puVar6 = 0x14;
        __aeabi_vec_ctor_nocookie_nodtor(puVar6 + 2,uVar3,0x14,0xffffffff);
      }
    }
    iVar7 = *puVar4 * 0x14;
    _Z12sub_00184910j();
    *(int *)(pbVar5 + 8) = iVar7;
    uVar8 = k0;
    if (*puVar4 != 0) {
      do {
        puVar6 = (undefined4 *)(*(int *)(pbVar5 + 8) + uVar8 * 0x14);
        if (puVar6 != (undefined4 *)0x0) {
          *puVar6 = uVar1;
          puVar6[1] = *(undefined4 *)(pbVar5 + 0x24);
          *(byte *)(puVar6 + 2) = pbVar5[0x28];
          puVar6[3] = *(undefined4 *)(pbVar5 + 0x2c);
          *(byte *)(puVar6 + 4) = pbVar5[0x30];
          *puVar6 = uVar2;
        }
        uVar8 = uVar8 + 1;
      } while (uVar8 < *puVar4);
    }
  }
  pbVar5 = ((byte *)data_0062B38C);
  sub_main_0028D374(((byte *)data_0062B38C), 0xE5801000,((int *)&sub_main_00100000));
  uVar3 = ((undefined4)data_005D86E4);
  *(byte * *)(pbVar5)= ((byte *)data_005D7BCC);
  pbVar5[0x1c] = 1;
  pbVar5[0x14] = k0;
  pbVar5[0x10] = k0;
  pbVar5[0x11] = k0;
  pbVar5[0x12] = k0;
  pbVar5[0x13] = k0;
  *(undefined4 *)(pbVar5 + 0xc) = uVar3;
  pbVar5[0x18] = k0;
  pbVar5[0x19] = k0;
  pbVar5[0x1a] = k0;
  pbVar5[0x1b] = k0;
  pbVar5[0x30] = 1;
  pbVar5[0x28] = k0;
  pbVar5[0x24] = k0;
  pbVar5[0x25] = k0;
  pbVar5[0x26] = k0;
  pbVar5[0x27] = k0;
  *(undefined4 *)(pbVar5 + 0x20) = uVar3;
  pbVar5[0x2c] = k0;
  uVar2 = data_0062ABC4;
  pbVar5[0x2d] = k0;
  pbVar5[0x2e] = k0;
  pbVar5[0x2f] = k0;
  pbVar5[8] = k0;
  pbVar5[9] = k0;
  pbVar5[10] = k0;
  pbVar5[0xb] = k0;
  sub_main_0028D1F8(uVar2,pbVar5);
  if (1 < *puVar4) {
    if (*puVar4 == 0xffffffff) {
      puVar6 = (undefined4 *)0xfffffff4;
      sub_main_0020489C();
      uVar2 = ((undefined4)&sub_main_00278C28);
      if (puVar6 != (undefined4 *)0x0) {
        puVar6[1] = 0xffffffff;
        *puVar6 = 0x14;
        __aeabi_vec_ctor_nocookie_nodtor(puVar6 + 2,uVar2,0x14,0xffffffff);
      }
    }
    iVar7 = *puVar4 * 0x14;
    _Z12sub_00184910j();
    *(int *)(pbVar5 + 8) = iVar7;
    uVar8 = k0;
    if (*puVar4 != 0) {
      do {
        puVar6 = (undefined4 *)(*(int *)(pbVar5 + 8) + uVar8 * 0x14);
        if (puVar6 != (undefined4 *)0x0) {
          *puVar6 = uVar1;
          puVar6[1] = *(undefined4 *)(pbVar5 + 0x24);
          *(byte *)(puVar6 + 2) = pbVar5[0x28];
          puVar6[3] = *(undefined4 *)(pbVar5 + 0x2c);
          *(byte *)(puVar6 + 4) = pbVar5[0x30];
          *puVar6 = uVar3;
        }
        uVar8 = uVar8 + 1;
      } while (uVar8 < *puVar4);
    }
  }
  sub_main_0028D374(((byte *)data_0062ABC0),((int *)&sub_main_00531060));
  *(byte * *)(pbVar5)= data_0062C42C;
  pbVar5[0x10] = k0;
  pbVar5[0x11] = k0;
  pbVar5[0x12] = k0;
  pbVar5[0x13] = k0;
  pbVar5[0xc] = k0;
  uVar1 = data_0062ABC4;
  pbVar5[0xd] = k0;
  pbVar5[0xe] = k0;
  pbVar5[0xf] = k0;
  pbVar5[8] = k0;
  pbVar5[9] = k0;
  pbVar5[10] = k0;
  pbVar5[0xb] = k0;
  sub_main_0028D1F8(uVar1,pbVar5);
  if (1 < *puVar4) {
    if (*puVar4 == 0xffffffff) {
      sub_main_004F2DCC(0xfffffffc);
    }
    iVar7 = *puVar4 << 2;
    _Z12sub_00184910j();
    *(int *)(pbVar5 + 8) = iVar7;
    uVar8 = k0;
    if (*puVar4 != 0) {
      do {
        puVar6 = (undefined4 *)(*(int *)(pbVar5 + 8) + uVar8 * 4);
        if (puVar6 != (undefined4 *)0x0) {
          *puVar6 = *(undefined4 *)(pbVar5 + 0x10);
        }
        uVar8 = uVar8 + 1;
      } while (uVar8 < *puVar4);
    }
  }
  pbVar5 = data_006173D0;
  sub_main_0028D374(data_006173D0,((int *)&sub_main_00535398));
  *(byte * *)(pbVar5)= ((byte *)data_005D80DC);
  pbVar5[0x10] = 100;
  pbVar5[0x11] = k0;
  pbVar5[0x12] = k0;
  pbVar5[0x13] = k0;
  pbVar5[0xc] = 100;
  uVar1 = data_0062ABC4;
  pbVar5[0xd] = k0;
  pbVar5[0xe] = k0;
  pbVar5[0xf] = k0;
  pbVar5[8] = k0;
  pbVar5[9] = k0;
  pbVar5[10] = k0;
  pbVar5[0xb] = k0;
  sub_main_0028D1F8(uVar1,pbVar5);
  if (1 < *puVar4) {
    if (*puVar4 == 0xffffffff) {
      sub_main_004F2DCC(0xfffffffc);
    }
    iVar7 = *puVar4 << 2;
    _Z12sub_00184910j();
    *(int *)(pbVar5 + 8) = iVar7;
    uVar8 = k0;
    if (*puVar4 != 0) {
      do {
        puVar6 = (undefined4 *)(*(int *)(pbVar5 + 8) + uVar8 * 4);
        if (puVar6 != (undefined4 *)0x0) {
          *puVar6 = *(undefined4 *)(pbVar5 + 0x10);
        }
        uVar8 = uVar8 + 1;
      } while (uVar8 < *puVar4);
    }
  }
  pbVar5 = ((byte *)data_00687CEC);
  sub_main_0028D374(((byte *)data_00687CEC),((int *)&sub_main_005360A8));
  *(byte * *)(pbVar5)= ((byte *)data_005D8004);
  pbVar5[0x10] = k0;
  pbVar5[0x11] = k0;
  pbVar5[0x12] = k0;
  pbVar5[0x13] = k0;
  pbVar5[0xc] = k0;
  uVar1 = data_0062ABC4;
  pbVar5[0xd] = k0;
  pbVar5[0xe] = k0;
  pbVar5[0xf] = k0;
  pbVar5[8] = k0;
  pbVar5[9] = k0;
  pbVar5[10] = k0;
  pbVar5[0xb] = k0;
  sub_main_0028D1F8(uVar1,pbVar5);
  if (1 < *puVar4) {
    if (*puVar4 == 0xffffffff) {
      sub_main_004F2DCC(0xfffffffc);
    }
    iVar7 = *puVar4 << 2;
    _Z12sub_00184910j();
    *(int *)(pbVar5 + 8) = iVar7;
    uVar8 = k0;
    if (*puVar4 != 0) {
      do {
        puVar6 = (undefined4 *)(*(int *)(pbVar5 + 8) + uVar8 * 4);
        if (puVar6 != (undefined4 *)0x0) {
          *puVar6 = *(undefined4 *)(pbVar5 + 0x10);
        }
        uVar8 = uVar8 + 1;
      } while (uVar8 < *puVar4);
    }
  }
  return ((ulonglong)(((int *)&sub_main_00535898)) << 32 | (ulonglong)(u32)(pbVar5));
}
