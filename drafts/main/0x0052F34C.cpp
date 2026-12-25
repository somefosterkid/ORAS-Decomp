//@flags: fpregO2
//! 0x0052F34C sub_main_0052F34C
#include "types.h"
#include "Unk_main_vtable_005D50E0.h"
#include "Unk_main_vtable_005DAC48.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
static inline bool CARRY4(u32 a, u32 b) { return (u32)(a + b) < a; }
extern "C" undefined4 sub_main_00173520(int);
extern "C" undefined4 sub_main_00179400(int, int);
extern "C" uint sub_main_00186384(void);
extern "C" void sub_main_0052BA68(Unk_main_vtable_005D50E0 *, Unk_main_vtable_005DAC48 *, uint *);
extern int data_006124E3;
extern int data_0066A0C4;
extern int data_0066AA84;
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
extern s32 data_006124E0;
extern "C" void sub_main_0052F34C(Unk_main_vtable_005D50E0 *param_1,Unk_main_vtable_005DAC48 *param_2,uint *param_3)
{
  Unk_main_vtable_005DAC48 *param_2_c = param_2;
  undefined4 uVar1;
  uint uVar2;
  uint xo_r0;
  int iVar3;
  uint uVar4;
  int iVar5;
  uint fpscr_in;
  float fVar6;
  float fVar7;
  uint uStack_28;
  int iStack_24;
  
  fVar7 = *(float *)((int)param_1->m_1c + 0x18);
  if (data_006124E3 == '\0') {
    data_0066A0C4 = sub_main_00186384();
        M2C_FIELD(&data_006124E0, u32 *, 0x9C0) = 1U;
    do {
      *(int *)(data_0066AA84 * 4 + 0x66a0c4) = *(int *)(data_0066AA84 * 4 + 0x66a0c0) * 0x10dcd;
      data_0066AA84 = data_0066AA84 + 1;
    } while ((u32)data_0066AA84 < (u32)0x270);
    data_006124E3 = '\x01';
  }
  fVar6 = 0.0;
  uVar2 = fpscr_in & 0xfffffff;
  if (-1 < (int)uVar2) {
    uVar1 = sub_main_00179400(0x66a0c4,0x10000);
    fVar6 = (float)(u32)(uVar1);
    fVar6 = fVar6 * 1.5258789e-05 * 1.0;
  }
  if (fVar7 <= fVar6) {
    uVar2 = *(uint *)((int)param_1->m_1c + 0x10);
    iVar3 = *(int *)((int)param_1->m_1c + 0x14);
    if (iVar3 == 0) {
      uVar4 = *param_3;
      if ((int)uVar2 < 0) {
        uStack_28 = uVar4 + uVar2;
        iStack_24 = param_3[1] - (((int)-uVar2 >> 0x1f) + (uint)(uVar4 < -uVar2));
      }
      else {
        uStack_28 = uVar4 + uVar2;
        iStack_24 = param_3[1] + ((int)uVar2 >> 0x1f) + (uint)CARRY4(uVar4,uVar2);
      }
    }
    else {
      uVar4 = *param_3;
      if ((int)uVar2 < 0) {
        iVar5 = param_3[1] - (((int)-uVar2 >> 0x1f) + (uint)(uVar4 < -uVar2));
      }
      else {
        iVar5 = param_3[1] + ((int)uVar2 >> 0x1f) + (uint)CARRY4(uVar4,uVar2);
      }
      uVar4 = uVar4 + uVar2;
      sub_main_00173520(iVar3);
      if ((int)xo_r0 < 0) {
        iStack_24 = iVar5 - (((int)-xo_r0 >> 0x1f) + (uint)(uVar4 < -xo_r0));
      }
      else {
        iStack_24 = ((int)xo_r0 >> 0x1f) + iVar5 + (uint)CARRY4(xo_r0,uVar4);
      }
      uStack_28 = uVar4 + xo_r0;
    }
    sub_main_0052BA68(param_1,param_2_c,&uStack_28);
  }
  return;
}

