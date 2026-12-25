//! 0x00536D10 sub_main_00536D10
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" int sub_main_00171FCC(int, int);
extern "C" undefined4 sub_main_00173464(...);
extern "C" int sub_main_0017F058(void);
extern "C" void sub_main_005363C8(...);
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
extern "C" s32 _ZNK2nn3nex7qResult9IsSuccessEv(...);
#include "Unk_main_vtable_005D66D0.h"
#include "Unk_main_vtable_005DAC48.h"
extern int data_00536E50;
extern int data_00536E54;
extern int data_00536E58;
extern u8 data_00536E5C[];
extern int data_00536C48;
extern int data_00536C4C;
extern int data_00536C50;
extern u8 data_00536C54[];
extern "C" void sub_main_00536D10(u8 *param_1)
{
  int iVar1;
  undefined4 uVar2;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined1 auStack_2c [12];
  undefined4 uStack_20;
  undefined4 auStack_1c [3];
  undefined4 auStack_10 [2];
  
  iVar1 = sub_main_0017F058();
  iVar1 = sub_main_00171FCC(*(undefined4 *)(iVar1 + 0x10),*(undefined4 *)(param_1 + 0x6c));
  if (iVar1 == 0) {
    auStack_1c[0] = ((int)0x80010004);
    uVar2 = sub_main_00173464(&uStack_38,auStack_1c);
    sub_main_00173464(param_1,uVar2);
    return;
  }
  if (*(char *)(param_1 + 0xa8) == '\x02') {
    if (*(int *)(param_1 + 0x180) != *(int *)(param_1 + 0x134)) {
      auStack_1c[0] = ((int)0x80690001);
      uVar2 = sub_main_00173464(&uStack_38,auStack_1c);
      sub_main_005363C8(param_1,uVar2);
      return;
    }
    uStack_20 = ((undefined4)0x10001);
    uVar2 = sub_main_00173464(auStack_2c,&uStack_20);
    sub_main_005363C8(param_1,uVar2);
    return;
  }
  if (*(char *)(param_1 + 0x184) != '\0') {
    auStack_10[0] = ((int)0x80050017);
    uVar2 = sub_main_00173464(auStack_1c,auStack_10);
    sub_main_005363C8(param_1,uVar2);
    return;
  }
  if (*(char *)(param_1 + 0x185) != '\0') {
    auStack_10[0] = ((int)0x80690001);
    uVar2 = sub_main_00173464(auStack_1c,auStack_10);
    sub_main_005363C8(param_1,uVar2);
    return;
  }
  uStack_38 = *(undefined4 *)(param_1 + 0xd0);
  uStack_34 = *(undefined4 *)(param_1 + 0xd4);
  uStack_30 = *(undefined4 *)(param_1 + 0xd8);
  sub_main_005363C8(param_1,&uStack_38);
  return;
}

