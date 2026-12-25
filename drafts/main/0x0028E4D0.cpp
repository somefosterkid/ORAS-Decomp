//@flags: fpreg
//! 0x0028E4D0 sub_main_0028E4D0
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" int _ZN22Unk_main_Base_002A146CD1Ev(...);
extern "C" int sub_main_0028E648(...);
extern "C" undefined4 * sub_main_002A1348(...);
extern "C" int sub_main_004B1534(...);
extern "C" int sub_main_0056CDC4(...);
extern int data_005D52F4;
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
extern s32 data_005D52F4;
extern "C" void sub_main_0028E4D0(u8 *param_1)
{
  ushort uVar1;
  undefined4 *puVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  undefined4 auStack_3c [9];
  undefined1 auStack_30 [4];
  int iStack_2c;
    s32 sp4;
  
  if (*(u8 *)(param_1 + 0x38) != '\x02' && *(u8 *)(param_1 + 0x38) != '\x03') {
    iVar6 = 0;
    if ((iVar5 = *(int *)(*(int *)(param_1 + 0x14) + 8)) != *(int *)(param_1 + 0x14)) {
      do {
        if (*(byte *)(iVar5 + 0x14) < 2) {
          iVar6 = iVar6 + 1;
        }
        else if (*(byte *)(iVar5 + 0x14) == 0xf0) {
          auStack_3c[0] = *(undefined4 *)(iVar5 + 0x10);
          puVar2 = (undefined4 *)sub_main_002A1348(auStack_30,auStack_3c, 0);
          *(int * *)puVar2 = &data_005D52F4;
          iVar3 = sub_main_0056CDC4(auStack_30, 0);
          if (iVar3 != 0) {
            iVar4 = sub_main_0056CDC4(auStack_30, 0);
            iVar3 = iStack_2c;
            if (iVar4 == 0) {
              iVar3 = 0;
            }
            iVar4 = sub_main_004B1534(iVar3);
            if ((iVar4 != 0) ||
               ((uVar1 = *(ushort *)(iVar3 + 0x98) & 0xff, uVar1 != 1 && (uVar1 != 2 && uVar1 != 3))
               )) goto LAB_0028e390;
            iVar6 = iVar6 + 1;
          } else {
LAB_0028e390:
            auStack_3c[0] = *(undefined4 *)(iVar5 + 0x10);
                        sub_main_0028E648(param_1, &sp4, 0xF1);
          }
          _ZN22Unk_main_Base_002A146CD1Ev(auStack_30);
        }
        iVar3 = *(int *)(iVar5 + 0xc);
        if (*(int *)(iVar5 + 0xc) == 0) {
          iVar3 = *(int *)(iVar5 + 4);
          if (iVar5 == *(int *)(iVar3 + 0xc)) {
            do {
              iVar5 = iVar3;
              iVar3 = *(int *)(iVar5 + 4);
            } while (iVar5 == *(int *)(iVar3 + 0xc));
          }
          if (*(int *)(iVar5 + 0xc) != iVar3) {
            iVar5 = iVar3;
          }
        }
        else {
          do {
            iVar5 = iVar3;
            iVar3 = *(int *)(iVar5 + 8);
          } while (*(int *)(iVar5 + 8) != 0);
        }
      } while (iVar5 != *(int *)(param_1 + 0x14));
      if (*(u8 *)(param_1 + 0x38) == '\x02') {
        return;
      }
      if (*(u8 *)(param_1 + 0x38) == '\x03') {
        return;
      }
    }
    if (*(int *)(param_1 + 0x44) != iVar6) {
      *(int *)(param_1 + 0x44) = iVar6;
    }
  }
  return;
}

