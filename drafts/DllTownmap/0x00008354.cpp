//! DllTownmap:0x00008354 sub_DllTownmap_00008354
#include "types.h"
#include "DllTownmap/Unk_DllTownmap_vtable_0000F3E0.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" undefined4 sub_DllTownmap_00000378(int, int);
extern "C" undefined4 sub_DllTownmap_00000450(int);
extern "C" undefined4 sub_DllTownmap_00000460(int);
extern "C" undefined4 sub_DllTownmap_00000500(int);
extern "C" int sub_DllTownmap_00000508(u8 *, int, int, int, u8 *, int, int, int);
extern "C" int sub_DllTownmap_00000510(u8 *, int);
extern "C" int sub_DllTownmap_00000558(...);
typedef long long s64;
typedef unsigned long long u64;
typedef s32 M2C_UNK;
typedef s8  M2C_UNK8;
typedef s16 M2C_UNK16;
typedef s32 M2C_UNK32;
typedef s64 M2C_UNK64;
#define M2C_FIELD(expr, type_ptr, offset) (*(type_ptr)((s8 *)(expr) + (offset)))
#define M2C_BITWISE(type, expr) (M2C_bitcast<type>(expr))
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
extern s32 data_DllTownmap_0000EB14;
extern "C" void sub_DllTownmap_00008354(Unk_DllTownmap_vtable_0000F3E0 *param_1,undefined4 param_2)
{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  uint uVar4;
  
  uVar1 = sub_DllTownmap_00000378(param_2,5);
  *(undefined4 *)(((u8 *)param_1) + 0x6310) = uVar1;
  *(undefined1 *)(((u8 *)param_1) + 0x6314) = 0;
  *(undefined1 *)(((u8 *)param_1) + 0x6315) = 1;
  uVar1 = sub_DllTownmap_00000378(param_2,6);
  *(undefined4 *)(((u8 *)param_1) + 0x6318) = uVar1;
  *(undefined1 *)(((u8 *)param_1) + 0x631c) = 1;
  *(undefined1 *)(((u8 *)param_1) + 0x631d) = 1;
  uVar1 = sub_DllTownmap_00000500(param_2);
  uVar2 = sub_DllTownmap_00000460(param_2);
  uVar3 = sub_DllTownmap_00000450(param_2);
  sub_DllTownmap_00000508
            (((u8 *)param_1),(*(undefined4 *)&param_1->m_a8),uVar3,0xf,((u8 *)param_1) + 0x6310,2,uVar2,uVar1);
  sub_DllTownmap_00000510(((u8 *)param_1),1);
  sub_DllTownmap_00000558((*(undefined4 *)&param_1->m_5c),0,0x21f, 0x13);
  sub_DllTownmap_00000558((*(undefined4 *)&param_1->m_5c),0,0x223,0x14);
  sub_DllTownmap_00000558((*(undefined4 *)&param_1->m_5c),0,0x227,0x15);
  sub_DllTownmap_00000558((*(undefined4 *)&param_1->m_5c),0,0x22c,0x16);
  uVar4 = 0;
  do {
        sub_DllTownmap_00000558(M2C_FIELD(param_1, s32 *, 0x5C), 1, *((s32 *)((u8 *)(&data_DllTownmap_0000EB14) + (uVar4 * 4))), 0x17);
        uVar4 += 1;
  } while (uVar4 < 5);
  return;
}

