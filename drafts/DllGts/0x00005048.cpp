//@flags: O2
//! DllGts:0x00005048 sub_DllGts_00005048
#include "types.h"
#include "DllGts/Unk_DllGts_vtable_000203E8.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" undefined4 * sub_DllGts_00000394(u32 size);
extern "C" undefined4 sub_DllGts_000004D4(...);
extern "C" int sub_DllGts_000004DC(...);
extern "C" int sub_DllGts_000004E4(...);
extern "C" int sub_DllGts_00000524(...);
extern "C" int sub_DllGts_00000554(...);
extern "C" int * sub_DllGts_0000055C(...);
extern "C" int sub_DllGts_00000564(...);
extern "C" int sub_DllGts_0000056C(...);
extern "C" void sub_DllGts_00003F68(...);
extern "C" int sub_DllGts_00004464(...);
extern "C" void sub_DllGts_0000FBA4(int param_1);
extern "C" int * sub_DllGts_00010C48(...);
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
extern "C" s32 sub_main_00147190(s32 *, s8 *);
extern "C" s32 sub_main_001505DC(void);
extern "C" s32 sub_main_00163BB8(s32 *);
extern "C" s32 sub_main_00163CD0(s32 *);
extern "C" s32 sub_main_001797E4(...);
extern "C" u8 *sub_main_0018490C(int);
extern "C" s32 sub_main_00289E0C(s32 *, s32);
extern s32 data_DllGts_0001D004;
extern s32 data_DllGts_00020310;
extern "C" undefined4 sub_DllGts_00005048(Unk_DllGts_vtable_000203E8 *param_1)
{
  undefined4 uVar1;
  int *piVar2;
  int *piVar3;
  int iVar4;
  undefined4 *puVar5;
  undefined4 uVar6;
  int iVar7;
  
  uVar1 = sub_DllGts_000004D4();
  sub_DllGts_000004DC(uVar1,1);
  sub_DllGts_000004E4(*(undefined4 *)((u8 *)sub_DllGts_00004464 + (*(int *)&param_1->m_14) + 4),
                      0x1450U);
  piVar2 = (int *)sub_DllGts_00010C48(((u8 *)param_1) + 0x2c,*(undefined4 *)((*(int *)&param_1->m_10) + 8),
                                      *(undefined4 *)((*(int *)&param_1->m_10) + 0x1c),
                                      *(undefined1 *)((*(int *)&param_1->m_14) + 0x228),
                                      *(undefined1 *)((*(int *)&param_1->m_14) + 0x229));
  sub_DllGts_00000554(piVar2,((u8 *)param_1) + 0x2a0);
  sub_DllGts_00003F68(((u8 *)param_1),(*(int *)&param_1->m_14) + 0x218);
  sub_DllGts_00000524(*(undefined4 *)((*(int *)&param_1->m_10) + 0x10),
                      *(undefined4 *)((*(int *)&param_1->m_14) + 0x1c));
  iVar7 = *(int *)((*(int *)&param_1->m_14) + 8);
  if ((*(char *)(iVar7 + 0x15) == '\0') && (*(char *)(iVar7 + 0x14) != '\0')) {
    *(undefined1 *)(iVar7 + 0x15) = 1;
    { int sb0 = iVar7 + 0x8; uVar1 = 0xEA60U;
    *(undefined4 *)(sb0 + 0x14) = 0;
    piVar3 = (int *)sub_DllGts_0000055C(1,uVar1);
    iVar4 = (**(code **)(**(int **)(iVar7 + 0x18) + 0xd8))
                      (*(int **)(iVar7 + 0x18),piVar3,*(undefined4 *)(iVar7 + 0x30));
    if (iVar4 == 0) {
      sub_DllGts_0000FBA4(iVar7);
      if (piVar3 != (int *)0x0) {
        (**(code **)(*piVar3 + 4))(piVar3);
      }
      *(undefined1 *)(sb0 + 0xD) = 0;
    }
    else {
      *(int **)(sb0 + 0x14) = piVar3;
      puVar5 = (undefined4 *)sub_DllGts_00000394(0x14);
      if (puVar5 != (undefined4 *)0x0) {
        uVar1 = *((u32 *)"");
        uVar6 =((u32 *)"")[1];
        puVar5[1] = iVar7;
        puVar5[2] = uVar1;
        puVar5[3] = uVar6;
        *(undefined4 * *)puVar5 =((undefined4 *)"");
        ((int * *)puVar5)[4] = piVar3;
        sub_DllGts_00000564(piVar3,2);
        sub_DllGts_0000056C(piVar3,puVar5,0,1);
      }
    } }
  }
  if (piVar2 != (int *)0x0) {
    (**(code **)(*piVar2 + 8))(piVar2);
  }
  param_1->m_e0 = 0;
  return 0xd;
}

