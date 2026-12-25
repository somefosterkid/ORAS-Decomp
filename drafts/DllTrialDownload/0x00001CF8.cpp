//! DllTrialDownload:0x00001CF8 sub_DllTrialDownload_00001CF8
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" int sub_DllTrialDownload_00000190(int, int);
extern "C" int sub_DllTrialDownload_000001B8(int);
extern "C" int sub_DllTrialDownload_000001C0(int, int);
extern "C" int sub_DllTrialDownload_000001C8(void);
extern "C" undefined4 sub_DllTrialDownload_000001D0(int);
extern "C" int sub_DllTrialDownload_000001D8(int, undefined4 *);
extern "C" undefined4 *sub_DllTrialDownload_000001F0(int, int);
extern "C" int sub_DllTrialDownload_000001F8(int, int);
extern "C" int sub_DllTrialDownload_000002D8(...);
extern "C" void sub_DllTrialDownload_000002E0(u32 a, u32 b, u32 c);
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
extern "C" undefined4 sub_DllTrialDownload_00001CF8(int param_1)
{
  int iVar1;
  uint uVar2;
  undefined4 uVar3;
  undefined4 *puVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  undefined4 uVar8;
  
  if (*(char *)(param_1 + 0x15d) == '\0') {
    iVar5 = 0;
    iVar6 = 0;
    iVar1 = 0;
    do {
      iVar7 = iVar1;
      iVar1 = iVar7 + 1;
      if (*(int *)(param_1 + iVar6 * 4 + 0xe4) == -1) {
        iVar5 = iVar5 + 1;
      }
    } while ((iVar5 != *(int *)(*(int *)(param_1 + 0x40) + 0xa40) + 1) &&
            (iVar6 = iVar6 + 1, iVar6 < 0x1e));
    sub_DllTrialDownload_000001F8(*(undefined4 *)(param_1 + 0xd0),iVar7);
    *(undefined2 *)(*(int *)(param_1 + 0xd4) + iVar1 * 0xa74 + -0xa2e) = 0;
    *(int *)(param_1 + 0xdc) = *(int *)(param_1 + 0xdc) + -1;
    *(int *)(param_1 + iVar1 * 4 + 0xe0) = iVar7;
    *(int *)(param_1 + 0x178) = iVar7;
    *(undefined1 *)(param_1 + 0x15d) = 1;
  }
  else {
    iVar1 = sub_DllTrialDownload_000001B8(*(undefined4 *)(param_1 + 0xd0));
    if (iVar1 == 0) {
      *(undefined1 *)(param_1 + 0x15d) = 0;
      iVar1 = *(int *)(param_1 + 0xd0);
      if (*(char *)(iVar1 + 8) == '\a') {
        uVar2 = 0;
        do {
          if (*(int *)(param_1 + uVar2 * 4 + 0xe4) != -1) {
            iVar6 = param_1 + uVar2 * 4;
            sub_DllTrialDownload_000002D8
                      (iVar1,*(int *)(param_1 + 200) + *(int *)(param_1 + 0x168) * 0xa74,
                       *(undefined4 *)(iVar6 + 0xe4), *(u32 *)((u8 *)param_1 + 0xD0));
            *(undefined4 *)(iVar6 + 0xe4) = 0xffffffff;
            return 9;
          }
          uVar2 = uVar2 + 1;
        } while (uVar2 < 0x1e);
        sub_DllTrialDownload_000002E0(0, 0, 0);
      
      *(undefined4 *)(param_1 + 0xac) = 0x19;
      *(undefined1 *)(param_1 + 0xb0) = 0xf;
      return 0xd;
    } else {
        iVar1 = sub_DllTrialDownload_000001C0(*(undefined1 *)(iVar1 + 0x14), 0);
        if (iVar1 != 0) {
          iVar1 = sub_DllTrialDownload_000001C8();
          uVar8 = *(undefined4 *)(iVar1 + 0x18);
          uVar3 = sub_DllTrialDownload_000001D0(uVar8);
          iVar1 = sub_DllTrialDownload_00000190(0x1c,uVar3);
          puVar4 = (undefined4 *)0x0;
          if (iVar1 != 0) {
            uVar3 = sub_DllTrialDownload_000001D0(uVar8);
            puVar4 = (undefined4 *)sub_DllTrialDownload_000001F0(iVar1,uVar3);
            *puVar4 = 0;
          }
            sub_DllTrialDownload_000001D8(iVar1, puVar4);
          return 0xf;
        }
      
      *(undefined4 *)(param_1 + 0xac) = 0x19;
      *(undefined1 *)(param_1 + 0xb0) = 0xf;
      return 0xd;
    }}
  }
  return 8;
}

