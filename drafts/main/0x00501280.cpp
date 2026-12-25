//! 0x00501280 sub_main_00501280
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" int sub_main_0010018C(...);
extern "C" undefined4 sub_main_00184910(u32 size);
extern "C" undefined4 * sub_main_0018B1A0(...);
extern "C" undefined4 *sub_main_0020489C(int);
extern "C" undefined4 *sub_main_00237B28(undefined4 *, int);
extern "C" void sub_main_0028D1F8(...);
extern "C" undefined4 * sub_main_0028D374(...);
extern "C" void sub_main_0029C264();
extern "C" void sub_main_0053313C();
extern int data_005DA208;
extern int data_00687E5C;
extern int data_00237944;
extern undefined4 data_00687E8C;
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
extern "C" s32 sub_main_00303D98(...);
extern s32 data_005D6470;
extern s32 data_005D7D7C;
extern s32 data_005F6788;
extern u32 data_00612584;
extern s32 data_006126A8;
extern s32 sub_main_00100000;
extern "C" undefined8 sub_main_00501280(void)
{
  undefined4 uVar1;
  uint *puVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  undefined4 uVar5;
  uint uVar6;
  
  sub_main_0018B1A0(data_005DA208,0x20000000);
    puVar3 = sub_main_0028D374(&data_00687E8C);
  *(undefined4 * *)puVar3 =((undefined4 *)&sub_main_0029C264);
  puVar3 = (undefined4 *)sub_main_00237B28(puVar3 + 3,1);
  uVar1 = data_00687E8C;
  *puVar3 = data_00687E8C;
  puVar3 = (undefined4 *)sub_main_00237B28(puVar3 + 5,1);
  *puVar3 = uVar1;
  puVar3[-4] = puVar3[1];
  *(undefined1 *)(puVar3 + -3) = *(undefined1 *)(puVar3 + 2);
  puVar3[-2] = puVar3[3];
  *(undefined1 *)(puVar3 + -1) = *(undefined1 *)(puVar3 + 4);
  puVar3[-6] = 0;
  sub_main_0028D1F8(((int)0xE92D4070),puVar3 + -8);
  puVar2 = ((uint *)&data_00237944);
  if (1 < *((uint *)&data_00237944)) {
    if ((*((uint *)&data_00237944) == 0xffffffff) &&
       (puVar4 = (undefined4 *)sub_main_0020489C(0xfffffff4), puVar4 != (undefined4 *)0x0)) {
      *puVar4 = 0x14;
      puVar4[1] = 0xffffffff;
      sub_main_0010018C(puVar4 + 2,((int)&sub_main_0029C264),0x14,0xffffffff);
    }
    uVar5 = sub_main_00184910(*puVar2 * 0x14);
    puVar3[-6] = uVar5;
    uVar5 = ((undefined4)&data_00687E8C);
    uVar6 = 0;
    if (*puVar2 != 0) {
      do {
        puVar4 = (undefined4 *)(puVar3[-6] + uVar6 * 0x14);
        if (puVar4 != (undefined4 *)0x0) {
          *puVar4 = uVar5;
          puVar4[1] = puVar3[1];
          *(undefined1 *)(puVar4 + 2) = *(undefined1 *)(puVar3 + 2);
          puVar4[3] = puVar3[3];
          *(undefined1 *)(puVar4 + 4) = *(undefined1 *)(puVar3 + 4);
          *puVar4 = uVar1;
        }
        uVar6 = uVar6 + 1;
      } while (uVar6 < *puVar2);
    }
  }
  return ((ulonglong)(((int)&sub_main_0053313C)) << 32 | (ulonglong)(u32)(puVar3 + -8));
}

