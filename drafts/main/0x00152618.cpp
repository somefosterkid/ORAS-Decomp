//! 0x00152618 sub_main_00152618
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern u32 data_005B0D88[];
extern undefined4 data_0061E0BC[];
extern "C" undefined4 sub_main_00123980(...);
extern "C" undefined4 sub_main_001239B0(...);
extern "C" uint sub_main_00164A34(...);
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
extern "C" undefined4 sub_DllKawaigari_00010B50(...);
extern int data_0015287C;
extern u32 data_00152880[];
extern int data_00152884;
extern int data_00152888;
extern undefined4 data_0015288C[];
extern uint data_00152890;
extern int data_00152894;
extern uint data_00152898;
extern int data_0015289C;
extern "C" void sub_main_00152618(u8 *param_1)
{
  int iVar1;
  undefined4 *puVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  uint uVar8;
  int iVar9;
  undefined4 uStack_68 [17];
    s32 var_r5;
  undefined4 uStack_68_s;
  uint uStack_64;
  undefined4 uStack_60;
  uint uStack_50;
  uint uStack_4c;
  uint uStack_48;
  int iStack_44;
  uint uStack_40;
  int iStack_3c;
  uint uStack_38;
  uint uStack_34;
  
  puVar2 = data_0061E0BC;
  iVar1 = ((int)0xFFFFF000);
  uVar7 = 0;
  uVar6 = 0;
  iVar3 = *(int *)(param_1 + 0x10);
  if (iVar3 != 0x81a5) {
    if (iVar3 == 0x81a6) {
      uVar7 = 2;
    }
    else if (iVar3 == 0x88f0) {
        var_r5 = 0x20000;
    }
  }
  iVar3 = *(int *)(param_1 + 0xc);
  if (iVar3 == ((int)0x8057)) {
    uVar6 = 0x20000;
  }
  else {
    if (iVar3 < ((int)0x8057)) {
      if (iVar3 != 0x6050) {
        if (iVar3 == 0x8056) {
          uVar6 = 0x40000;
        }
        goto LAB_00152670;
      }
    }
    else if (iVar3 - ((int)0x8057) != 1) {
      if (iVar3 - ((int)0x8057) == 0xd0b) {
        uVar6 = 0x30000;
      }
      goto LAB_00152670;
    }
    uVar6 = 2;
  }
LAB_00152670:
  uStack_68[3] = ((int)0xF0111) - 1;
  uVar8 = ((int)0xF0111) | (int)((int)0xF0111) >> 0x11;
  iVar3 = ((int)0xF0111) - 0xa3;
  iVar9 = ((int)0xF0111) + 10;
  if (*(int *)(param_1 + 0x18) == 0) {
    uStack_68_s = *data_00152880;
    uStack_60 = data_00152880[2];
    uStack_50 = data_00152880[6];
    uStack_4c = data_00152880[7];
    uStack_48 = data_00152880[8];
    iStack_44 = data_00152880[9];
    uStack_40 = data_00152880[10];
    iStack_3c = data_00152880[0xb];
    uStack_38 = data_00152880[0xc];
    uStack_34 = data_00152880[0xd];
    uStack_64 = data_00152884;
    uVar4 = 0;
    uStack_68[4] = uVar6;
    uStack_68[5] = uVar8;
    if (*(int *)(param_1 + 0x14) != 0) {
      uVar4 = sub_main_00164A34();
    }
    uStack_68[7] = ((uint)0xF011D);
    uStack_68[8] = iVar1 + *(int *)(param_1 + 4) * 0x1000 | 0x1000000U | *(uint *)(param_1 + 8);
    uStack_68[9] = ((int)0xF011E);
    uStack_68[10] = *(uint *)(param_1 + 8) | iVar1 + *(int *)(param_1 + 4) * 0x1000 | 0x1000000U;
    uStack_68[12] = (uint)(*(char *)(param_1 + 0x1c) != '\0');
    uStack_68[6] = uVar4;
    uStack_68[11] = iVar3;
    uStack_68[13] = iVar9;
    uVar6 = sub_main_00123980(*puVar2,uStack_68);
  }
  else {
    uStack_68[0] = data_005B0D88[0xe];
    uStack_68[2] = data_005B0D88[0x10];
    uStack_68[4] = data_005B0D88[0x12];
    uStack_68[5] = data_005B0D88[0x13];
    uStack_68[6] = data_005B0D88[0x14];
    uStack_68[7] = data_005B0D88[0x15];
    uStack_68[8] = data_005B0D88[0x16];
    uStack_68[9] = data_005B0D88[0x17];
    uStack_68[10] = data_005B0D88[0x18];
    uStack_68[11] = data_005B0D88[0x19];
    uStack_68[12] = data_005B0D88[0x1a];
    uStack_68[13] = data_005B0D88[0x1b];
    uStack_68[14] = data_005B0D88[0x1c];
    uStack_68[15] = data_005B0D88[0x1d];
    uStack_68[1] = ((int)0xF0111);
    uVar4 = 0;
    if (*(int *)(param_1 + 0x18) != 0) {
      uVar4 = sub_main_00164A34();
      uVar4 = uVar4 >> 3;
    }
    uStack_68[5] = ((uint)0x802F011C);
    uVar5 = 0;
    uStack_68[4] = uVar4;
    if (*(int *)(param_1 + 0x14) != 0) {
      uVar5 = sub_main_00164A34();
      uVar5 = uVar5 >> 3;
    }
    uStack_68[7] = *(uint *)(param_1 + 8) | iVar1 + *(int *)(param_1 + 4) * 0x1000 | 0x1000000U;
    uStack_68[8] = *(uint *)(param_1 + 8) | iVar1 + *(int *)(param_1 + 4) * 0x1000 | 0x1000000U;
    uStack_68[11] = ((int)0xF0116);
    uStack_68[14] = (uint)(*(char *)(param_1 + 0x1c) != '\0');
    uStack_68[6] = uVar5;
    uStack_68[9] = iVar3;
    uStack_68[10] = uVar7;
    uStack_68[12] = uVar6;
    uStack_68[13] = uVar8;
    uStack_68[15] = iVar9;
    uVar6 = sub_main_001239B0(*puVar2,uStack_68);
  }
  *puVar2 = uVar6;
  return;
}

