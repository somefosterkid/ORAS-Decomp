//! 0x001D6AF4 sub_main_001D6AF4
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" undefined4 sub_main_001129FC(int, void *);
extern "C" void sub_main_0011F074(u32 a, u32 b, u32 c);
extern "C" undefined4 sub_main_00123574(int, void *);
extern "C" int sub_main_001235A8(u32 size, void* heap);
extern "C" void sub_main_001D6C74(undefined1 *);
extern "C" void sub_main_003675F4(undefined1 *, u8 *, int);
extern "C" void sub_main_003B6720(int, int);
extern "C" undefined4 sub_main_00465294(void);
extern int data_0057A018;
#include "InlineCopy.h"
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
extern s32 data_0057A018;
extern "C" void sub_main_001D6AF4(undefined1 *param_1,u8 *param_2,undefined4 param_3,undefined4 param_4, int param_5,int param_6,undefined1 param_7,void *param_8)
{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  int iVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  
  if (param_5 == 0) {
    sub_main_0011F074(0,0,0);
  }
  if (param_6 == 0) {
    sub_main_0011F074(0, 0, 0);
  }
  iVar5 = *(int *)(param_2 + 0x1c);
  sub_main_001D6C74(param_1);
  sub_main_003675F4(param_1,param_2,param_3);
  iVar1 = sub_main_001235A8(0x1c,param_8);
  uVar2 = 0;
  if (iVar1 != 0) {
    uVar2 = sub_main_001129FC(iVar1,param_8);
  }
  *(undefined4 *)(param_1 + 0x4c) = uVar2;
  sub_main_003B6720(uVar2,*(undefined4 *)(iVar5 + 0x14));
  iVar1 = data_0057A018;
  *(int *)(param_1 + 0x44) = param_5;
  *param_1 = 3;
  param_1[1] = (char)param_4;
  uVar4 = *(undefined4 *)(iVar1 + 0x63c);
  uVar6 = *(undefined4 *)(iVar1 + 0x640);
  uVar2 = *(undefined4 *)(iVar1 + 0x630);
  uVar3 = *(undefined4 *)(iVar1 + 0x634);
  uVar7 = *(undefined4 *)(iVar1 + 0x638);
  *(undefined4 *)(param_1 + 0x40) = *(undefined4 *)(iVar1 + 0x644);
  *(undefined4 *)(param_1 + 0x2c) = uVar2;
  { undefined1 *sb0 = param_1 + 0x2C; *(undefined4 *)(sb0 + 0x4) = uVar3;
  *(undefined4 *)(sb0 + 0x8) = uVar7; }
  *(undefined4 *)(param_1 + 0x38) = uVar4;
  *(undefined4 *)(param_1 + 0x3c) = uVar6;
  param_1[0x48] = (char)param_6;
  param_1[0x4a] = param_7;
  do {
    iVar1 = 1;
    while (iVar1 != 0) {
      if (*(int *)(param_1 + iVar1 * 4 + 0x4c) == 0) {
        iVar5 = sub_main_001235A8(0x1c,param_8);
        uVar2 = 0;
        if (iVar5 != 0) {
          uVar2 = sub_main_001129FC(iVar5,param_8);
        } else {
          uVar2 = 0;
        }
        *(undefined4 *)(param_1 + iVar1 * 4 + 0x4c) = uVar2;
      }
      if (*(int *)(param_1 + iVar1 * 4 + 0x5c) == 0) {
        iVar5 = sub_main_001235A8(0x180,param_8);
        uVar2 = 0;
        if (iVar5 != 0) {
          uVar2 = sub_main_00465294();
        }
        *(undefined4 *)(param_1 + iVar1 * 4 + 0x5c) = uVar2;
      }
      iVar1 = iVar1 + 1;
      if (3 < iVar1) {
        if (*(int *)(param_1 + 0x120) == 0) {
          uVar2 = sub_main_00123574(0xc00,param_8);
          *(undefined4 *)(param_1 + 0x120) = uVar2;
        }
        *(undefined4 *)(param_1 + 0xb8) = 0;
        param_1[0x1d] = 1;
        return;
      }
    }
  } while( true );
}

