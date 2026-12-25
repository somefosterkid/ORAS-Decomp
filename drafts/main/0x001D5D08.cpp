//@flags: fpregO2
//! 0x001D5D08 sub_main_001D5D08
#include "types.h"
#include "Unk_main_vtable_005DAE24.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern u8 data_0062B3AC[];
extern u32 data_00694FA8[];
extern "C" int sub_main_001D1FF8(void);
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
extern "C" void sub_main_001D5D08(Unk_main_vtable_005DAE24 *param_1,int param_2,int param_3)
{
    s32 var_r0;
  Unk_main_vtable_005DAE24 *param_1_c = param_1;
  double dVar1;
  double dVar2;
  double dVar3;
  double *pdVar4;
  int iVar5;
  double *pdVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  double dVar10;
  double dVar11;
  double dVar12;
  double dVar13;
  double dVar14;
  double dVar15;
  double dVar16;
  double dVar17;
  double dVar18;
  double dVar19;
  double dVar20;
  double dVar21;
  double dVar22;
  
  sub_main_001D1FF8();
  dVar3 = 1.0;
  if ((*(int *)(data_0062B3AC + 8) != -1) &&
     (iVar5 = *(int *)(data_0062B3AC + 8) * 4, iVar9 = iVar5 + 0x11, iVar5 != -0x12)) {
    iVar7 = param_2 - (int)param_1_c;
    iVar8 = iVar7 + -1;
    iVar5 = (iVar7 * iVar8) / 2;
    dVar15 = *data_00694FA8;
    dVar16 = data_00694FA8[1];
    pdVar4 = (double *)(*(int *)(data_0062B3AC + 4) + (iVar9 * param_3 + param_2) * 0x10);
    pdVar6 = (double *)
             (*(int *)(data_0062B3AC + 4) + (int)(param_1_c->unk_4 + iVar9 * param_3 + -4) * 0x10);
    dVar12 = *pdVar6;
    dVar19 = *pdVar4;
    dVar17 = (double)(int)(iVar5);
    dVar14 = (double)(int)(iVar7);
    dVar20 = pdVar4[1];
    dVar13 = pdVar6[1];
    dVar18 = (double)(int)(iVar5);
    dVar10 = (double)(int)(iVar7);
    if (0 < iVar8) {
        var_r0 = 1;
      pdVar4 = pdVar6 + 3;
      dVar11 = 1.0;
      do {
        pdVar6 = pdVar6 + 2;
        iVar9 = iVar5 * (iVar5 + -1);
        iVar8 = iVar8 + -1;
        iVar5 = iVar5 + 1;
        dVar1 = dVar11 * (((dVar19 - dVar12) - dVar15 * dVar17) / dVar14);
        iVar9 = iVar9 / 2;
        dVar2 = dVar11 * (((dVar20 - dVar13) - dVar16 * dVar18) / dVar10);
        dVar11 = dVar11 + dVar3;
        dVar21 = (double)(int)(iVar9);
        dVar22 = (double)(int)(iVar9);
        *pdVar6 = dVar12 + dVar1 + dVar15 * dVar21;
        *pdVar4 = dVar13 + dVar2 + dVar16 * dVar22;
        pdVar4 = pdVar4 + 2;
      } while (iVar8 != 0);
    }
  }
  return;
}

