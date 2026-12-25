//@flags: O2
//! DllGts:0x00007D34 sub_DllGts_00007D34
#include "types.h"
#include "DllGts/Unk_DllGts_vtable_000204C8.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" undefined4 sub_DllGts_000002A4(...);
extern "C" int sub_DllGts_000003CC(...);
extern "C" int sub_DllGts_00000704(...);
extern "C" int sub_DllGts_0000070C(...);
extern "C" void sub_DllGts_0000EF48(...);
extern "C" void sub_DllGts_0000F178(...);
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
extern s32 data_DllGts_0001D318;
extern s32 data_DllGts_0001D258;
extern "C" undefined4 sub_DllGts_00007D34(Unk_DllGts_vtable_000204C8 *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)
{
  undefined4 uVar1;
  int iVar2;
  
  sub_DllGts_0000F178((*(undefined4 *)&param_1->m_20),0x287,1,param_1->m_4c,
                      param_4);
  int tmp_ld = (*(int *)&param_1->m_20);
  iVar2 = tmp_ld;
  uVar1 = sub_DllGts_000002A4(iVar2,1);
  sub_DllGts_00000704(iVar2,*(undefined4 *)(iVar2 + 0x78),uVar1,&data_DllGts_0001D318,1);
  sub_DllGts_0000EF48(iVar2,6);
  *(undefined4 *)(iVar2 + 0x98) = 6;
  sub_DllGts_0000070C(*(undefined4 *)(tmp_ld + 0x164),0);
  sub_DllGts_000003CC((*(undefined4 *)&param_1->m_20),1);
  param_1->m_3d = 0;
  return 0x16;
}

