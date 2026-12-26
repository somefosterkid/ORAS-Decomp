//@flags: fpreg
//! DllField:0x000A15A0 sub_DllField_000A15A0
#include "types.h"
#include "Unk_DllField_Elem4C.h"
#include "Unk_main_vtable_005DD974.h"
#include "Unk_main_vtable_005DF560.h"
extern "C" void *__aeabi_vec_ctor_nocookie_nodtor(void *, void *(*)(void *), unsigned int, unsigned int);

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" undefined4 * _ZnajP17Unk_DllField_Heap(...);
extern "C" void sub_DllField_00000330(u32 a, u32 b, u32 c);
extern "C" void sub_DllField_00000420(u32 a, u32 b, u32 c);
extern "C" undefined4 sub_DllField_00000F80(int, int);
extern "C" int sub_DllField_00001A40(...);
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
extern s32 data_DllField_000F283C;
extern void *sub_00374E7C(void *);
//! DllField:0x000A15A0 sub_DllField_000A15A0
extern "C" void sub_DllField_000A15A0(int *param_1,undefined4 param_2,Unk_main_vtable_005DDA20 *param_3, Unk_main_vtable_005DF560 *param_4,undefined4 param_5)
{
  void *obj;
  int iVar2;
  undefined4 uVar3;
  uint uVar4;
  
  if (*param_1 != 0) {
    sub_DllField_00000330(0, 0, 0);
    return;
  }
  obj = _ZnajP17Unk_DllField_Heap(0x47c);
  if (obj != 0) {
    undefined4 *arr = (undefined4 *)obj + 2;
    arr[-2] = 0x4c;
    arr[-1] = 0xf;
    obj = __aeabi_vec_ctor_nocookie_nodtor(arr,sub_00374E7C,0x4c,0xf);
  }
  *(void * *)param_1 = obj;
  uVar4 = 0;
  do {
    uVar3 = sub_DllField_00000F80(param_5,((undefined4 *)&data_DllField_000F283C)[uVar4]);
    
    
    iVar2 = sub_DllField_00001A40((int)((Unk_DllField_Elem4C *)*param_1 + uVar4),param_3,param_4,uVar3,0,1);
    if (iVar2 == 0) {
      sub_DllField_00000420(0, 0, 0);
    }
    uVar4 = uVar4 + 1;
  } while (uVar4 < 0xf);
  param_1[1] = 0xf;
  return;
}
