//@flags: fpreg
//! DllWazaOboe:0x00001C58 sub_DllWazaOboe_00001C58
#include "types.h"
#include "Unk_main_vtable_005DD6F8.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" int sub_DllWazaOboe_000001D0(...);
extern "C" int sub_DllWazaOboe_00000318(...);
extern "C" undefined4 sub_DllWazaOboe_00000320(...);
extern "C" int sub_DllWazaOboe_00000328(...);
extern "C" int sub_DllWazaOboe_00000330(...);
extern "C" int sub_DllWazaOboe_00000338(...);
extern "C" int sub_DllWazaOboe_00000340(...);
extern "C" int sub_DllWazaOboe_00000348(...);
extern "C" int sub_DllWazaOboe_00000350(...);
extern "C" int sub_DllWazaOboe_00000480(...);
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
extern s32 data_DllWazaOboe_00007680;
extern s32 data_DllWazaOboe_0000A058;
extern s32 data_DllWazaOboe_00007650;
extern s32 data_DllWazaOboe_000072BC;
extern "C" void sub_DllWazaOboe_00001C58(u8 *param_1)
{
  undefined4 uVar1;
  undefined4 uStack_28;
  Unk_main_Heap *uVar3;
  undefined4 uVar4;
  int iVar2;
  
  uVar3 = *(Unk_main_Heap **)(param_1 + 4);
  uVar4 = *(undefined4 *)(param_1 + 0x10);
  uStack_28 = *(undefined4 *)(param_1 + 0x14);
  Unk_main_vtable_005DD6F8 auStack_118(uVar3, 0x1e, 1);
  uVar1 = sub_DllWazaOboe_00000320(uStack_28,uVar4,&auStack_118,1,1,0x294);
  *(undefined4 *)(param_1 + 0x28) = uVar1;
  sub_DllWazaOboe_00000340(uStack_28,uVar1,0x10000);
  iVar2 = 0;
  do {
u32 *ent = (u32 *)&data_DllWazaOboe_00007650 + iVar2 * 2;
    { Unk_main_vtable_005DD6F8 auStack_a0(uVar3, ent[0], 1);
    uVar1 = sub_DllWazaOboe_00000328
(uStack_28,uVar4,&auStack_a0,ent[1],1,0);
    *(undefined4 *)(param_1 + iVar2 * 4 + 0x2c) = uVar1;
    sub_DllWazaOboe_00000330(uStack_28,uVar1,*(undefined4 *)(param_1 + 0x28),0x10000);
    }
    iVar2 = iVar2 + 1;
  } while (iVar2 < 6);
  uVar1 = sub_DllWazaOboe_00000348
                    (uStack_28,*(undefined4 *)(param_1 + 0x28),0x20,&data_DllWazaOboe_000072BC,10,0x19,&data_DllWazaOboe_0000A058,0,0,0);
  *(undefined4 *)(param_1 + 0x24) = uVar1;
  sub_DllWazaOboe_00000350(uVar1,0);
  sub_DllWazaOboe_000001D0(param_1 + 0x1c,*(undefined4 *)(param_1 + 0x24),9,1,1);
    sub_DllWazaOboe_00000480(param_1 + 0x1C, M2C_FIELD(param_1, s32 *, 0x24), 3, &data_DllWazaOboe_00007680);
  
  return;
}

