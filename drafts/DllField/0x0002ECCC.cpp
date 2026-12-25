//! DllField:0x0002ECCC sub_DllField_0002ECCC
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" undefined4 sub_DllField_00000BE8(int);
extern "C" int sub_DllField_000019E0(int, u8 *, int);
extern "C" int sub_DllField_000019E8(int);
extern "C" int sub_DllField_00001B80(...);
extern "C" void sub_DllField_00088138(u8 *param_1,undefined1 param_2,undefined2 param_3);
extern "C" int sub_DllField_0008F130(void);
extern "C" int sub_DllFieldEventPlayer_000001E8(int);
extern "C" int sub_DllFieldEventPlayer_000001F0(int, int);
extern "C" int sub_DllFieldEventPlayer_00000200(int);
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
extern "C" s32 sub_DllField_0002ECCC(u8 *param_1,u8 *param_2)
{
  s32 state = *(s32 *)(param_1 + 0x18);
  u32 npc = *(u32 *)(*(u8 **)(param_1 + 0x1c) + 0xc);
  switch (state) {
  case 0: {
    sub_DllField_00001B80(*(u32 *)(*(u8 **)(param_2 + 0x1c) + 0x24));
    int *obj = *(int **)(param_1 + 0x1c);
    u32 anim = sub_DllField_00000BE8(npc);
    (**(code **)(*obj + 0xc))(obj,anim,0);
    sub_DllField_00088138(*(u8 **)(param_1 + 0x1c),0,1);
    if (param_1[0x21] == 2) {
      *(u16 *)(param_1 + 0x22) = 0x25;
      param_1[0x25] = 1;
      param_1[0x24] = param_1[0x20];
      sub_DllField_000019E0(npc,param_1 + 0x22,1);
    }
    else {
      *(u16 *)(param_1 + 0x22) = 0x23;
      param_1[0x25] = 1;
      param_1[0x24] = param_1[0x20];
      sub_DllField_000019E0(npc,param_1 + 0x22,1);
    }
    ++*(s32 *)(param_1 + 0x18);
    break;
  }
  case 1:
    if (sub_DllField_000019E8(npc) != 0) {
      ++*(s32 *)(param_1 + 0x18);
    }
    break;
  case 2:
    sub_DllField_0008F130();
    return 1;
  }
  return 0;
}
