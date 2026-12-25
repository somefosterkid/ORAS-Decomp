//! DllBattleMatch:0x00017D5C sub_DllBattleMatch_00017D5C
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" int sub_DllBattleMatch_000001E4(...);
extern "C" int sub_DllBattleMatch_000004DC(...);
extern "C" undefined4 sub_DllBattleMatch_00000924(...);
extern "C" undefined4 * sub_DllBattleMatch_0000092C(...);
extern "C" int sub_DllBattleMatch_00000934(...);
extern "C" int sub_DllBattleMatch_00000B2C(...);
extern "C" int sub_DllBattleMatch_00000B34(...);
extern "C" int sub_DllBattleMatch_00000B3C(...);
extern "C" int sub_DllBattleMatch_00000C4C(...);
extern "C" int sub_DllBattleMatch_00000C54(...);
extern undefined4 data_00017FD4;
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
extern s32 data_005DCBF0;
extern "C" undefined4 sub_DllBattleMatch_00017D5C(u8 *param_1,u8 *param_2,int param_3,int param_4)
{
  int param_4_c = param_4;
  char cVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 *puVar6;
  uint uVar7;
  undefined4 uVar8;
  uint uVar9;
  char acStack_280 [604];
  
  *(undefined1 *)(param_1 + 0x138) = 0;
  uVar4 = data_00017FD4;
  if (!(((param_2 == 0) || (*(int *)(param_2 + 0x14) != *(int *)(param_1 + 0x6c))) ||
     (param_3 != 0xbcc))) {
    uVar7 = 0;
    do {
      iVar2 = param_4_c + uVar7 * 0x25c;
      iVar3 = sub_DllBattleMatch_00000C4C();
      if (iVar3 == 0) {
        uVar4 = 8;
LAB_00017e30:
        *(undefined4 *)(param_1 + 0x38) = uVar4;
        goto LAB_00017e20;
      }
      uVar9 = uVar7 + 4 & 0xff;
      sub_DllBattleMatch_000004DC(acStack_280,0x25c);
      iVar3 = sub_DllBattleMatch_00000B2C(uVar9,acStack_280);
      if (iVar3 == 0) {
        iVar3 = sub_DllBattleMatch_00000B34();
        if (iVar3 != 0) {
          uVar8 = *(undefined4 *)(*(int *)(param_1 + 4) + 0x18);
          uVar5 = sub_DllBattleMatch_00000924(uVar8);
          puVar6 = (undefined4 *)0x0;
          iVar2 = sub_DllBattleMatch_000001E4(0x1c,uVar5);
          if (iVar2 != 0) {
            uVar5 = sub_DllBattleMatch_00000924(uVar8);
            puVar6 = (undefined4 *)sub_DllBattleMatch_0000092C(iVar2,uVar5);
            *puVar6 = uVar4;
          }
          sub_DllBattleMatch_00000934(uVar8,puVar6);
          cVar1 = *(char *)(param_1 + 0x48);
          goto joined_r0x00017f34;
        }
        iVar3 = sub_DllBattleMatch_00000B3C(uVar9);
        if (iVar3 == 0) {
          iVar3 = sub_DllBattleMatch_00000B34();
          if (iVar3 != 0) {
            uVar8 = *(undefined4 *)(*(int *)(param_1 + 4) + 0x18);
            uVar5 = sub_DllBattleMatch_00000924(uVar8);
            iVar2 = sub_DllBattleMatch_000001E4(0x1c,uVar5);
            puVar6 = (undefined4 *)0x0;
            if (iVar2 != 0) {
              uVar5 = sub_DllBattleMatch_00000924(uVar8);
              puVar6 = (undefined4 *)sub_DllBattleMatch_0000092C(iVar2,uVar5);
              *puVar6 = uVar4;
            }
            sub_DllBattleMatch_00000934(uVar8,puVar6);
            cVar1 = *(char *)(param_1 + 0x48);
            goto joined_r0x00017f34;
          }
                /* Duplicate return node #32. Try simplifying control flow for better match */
                M2C_FIELD(param_1, s8 *, 0x3C) = 1;
                return 1;
        }
        else {
          *(undefined1 *)(param_1 + 0x139) = 1;
        }
LAB_00017dec:
        iVar3 = sub_DllBattleMatch_00000C54(uVar9,iVar2);
        if (iVar3 == 0) {
          iVar2 = sub_DllBattleMatch_00000B34();
          if (iVar2 != 0) {
            uVar8 = *(undefined4 *)(*(int *)(param_1 + 4) + 0x18);
            uVar5 = sub_DllBattleMatch_00000924(uVar8);
            iVar2 = sub_DllBattleMatch_000001E4(0x1c,uVar5);
            puVar6 = (undefined4 *)0x0;
            if (iVar2 != 0) {
              uVar5 = sub_DllBattleMatch_00000924(uVar8);
              puVar6 = (undefined4 *)sub_DllBattleMatch_0000092C(iVar2,uVar5);
              *puVar6 = uVar4;
            }
            sub_DllBattleMatch_00000934(uVar8,puVar6);
            cVar1 = *(char *)(param_1 + 0x48);
joined_r0x00017f34:
            if (cVar1 == '\0') {
              *(undefined1 *)(param_1 + 0x48) = 0x31;
            }
            *(undefined1 *)(param_1 + 0x3c) = 1;
            return 1;
          }
          uVar4 = 9;
          goto LAB_00017e30;
        }
        *(undefined1 *)(param_1 + 0x138) = 1;
      }
      else if (acStack_280[0] != *(char *)(param_4_c + uVar7 * 0x25c)) goto LAB_00017dec;
      iVar3 = uVar7 * 4;
      uVar7 = uVar7 + 1;
      *(undefined4 *)(param_1 + iVar3 + 0x74) = *(undefined4 *)(iVar2 + 0x1a4);
    } while (uVar7 < 5);
    *(undefined4 *)(param_1 + 0x38) = 1;
LAB_00017e20:
    *(undefined1 *)(param_1 + 0x70) = 0;
  } else {
    *(undefined4 *)(param_1 + 0x38) = 8;
  }
  return 1;
}

