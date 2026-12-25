//! 0x00443A84 sub_main_00443A84
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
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
extern "C" undefined4 sub_main_00443A84(undefined1 *param_1)
{
  byte bVar1;
  ushort uVar2;
  bool bVar3;
  uint uVar4;
  uint uVar5;
  int iVar6;
  bool bVar7;
  bool bVar8;
  
  uVar5 = ((uint)0x270F);
  bVar7 = false;
  bVar3 = false;
  switch(*param_1) {
  case 0:
    break;
  case 1:
    if ((*(ushort *)(param_1 + 6) == 0) || (0x307 < *(ushort *)(param_1 + 6))) {
      bVar7 = true;
    }
    if (0x163 < *(ushort *)(param_1 + 4)) {
      bVar7 = true;
    }
    if ((u32)((int)0x2706) <= (u32)(*(ushort *)(param_1 + 8) - 10)) {
      bVar7 = true;
    }
    if (*(uint *)(param_1 + 0xc) == 0) {
      return 1;
    }
    if (((int)0x98967F) < *(uint *)(param_1 + 0xc)) {
      return 1;
    }
    break;
  case 2:
    uVar4 = (uint)*(ushort *)(param_1 + 4);
    if ((uVar4 == 0) || (((int)0x2D1) < uVar4)) {
      bVar7 = true;
    }
    else if (uVar4 == 0x2d0 || uVar4 == ((int)0x2D1)) {
      bVar3 = true;
    }
    *(undefined2 *)(param_1 + 0x1e) = 0;
    bVar1 = param_1[0x22];
    if (uVar5 < *(ushort *)(param_1 + 0x20)) {
      bVar7 = true;
    }
    goto joined_r0x00443bc8;
  case 3:
    uVar2 = *(ushort *)(param_1 + 6);
    bVar7 = 0x1d < (byte)param_1[5] - 0x28 || 9 < (byte)param_1[4];
    goto joined_r0x00443a74;
  case 4:
    bVar7 = 99 < (byte)param_1[0xb] || 5 < (byte)param_1[0xc];
    if ((param_1[8] == 0) || (100 < (byte)param_1[8])) {
      bVar7 = true;
    }
    uVar5 = (uint)*(ushort *)(param_1 + 6);
    if ((uVar5 == 0) || (((int)0x2D1) < uVar5)) {
      bVar7 = true;
    }
    else if (uVar5 == 0x2d0 || uVar5 == ((int)0x2D1)) {
      bVar3 = true;
    }
    if (0x163 < *(ushort *)(param_1 + 4)) {
      bVar7 = true;
    }
    if (6 < (byte)param_1[9]) {
      return 1;
    }
    break;
  case 5:
    if ((*(ushort *)(param_1 + 6) == 0) || (0x307 < *(ushort *)(param_1 + 6))) {
      bVar7 = true;
    }
    uVar2 = *(ushort *)(param_1 + 4);
joined_r0x00443a74:
    if (uVar2 == 0) {
      return 1;
    }
    if (0x307 < uVar2) {
      return 1;
    }
    break;
  case 6:
    bVar7 = ((uint)0x270F) < *(ushort *)(param_1 + 4);
    if ((*(ushort *)(param_1 + 6) == 0) || (0x117 < *(ushort *)(param_1 + 6))) {
      bVar7 = true;
    }
    if (*(ushort *)(param_1 + 8) == 0) {
      return 1;
    }
    if (((int)0x3B5) < *(ushort *)(param_1 + 8)) {
      return 1;
    }
    break;
  case 7:
    *(undefined2 *)(param_1 + 0x48) = 0;
    return 1;
  case 8:
    *(undefined2 *)(param_1 + 0x1c) = 0;
    bVar7 = 99 < (byte)param_1[0x22] ||
            (1 < (byte)param_1[0x20] || uVar5 < *(ushort *)(param_1 + 0x1e));
    if (99 < (byte)param_1[0x21]) {
      return 1;
    }
    break;
  case 9:
    if ((*(ushort *)(param_1 + 4) == 0) || (0x307 < *(ushort *)(param_1 + 4))) {
      bVar7 = true;
    }
    if (*(short *)(param_1 + 6) == 0) {
      return 1;
    }
    break;
  case 10:
    uVar5 = (uint)*(ushort *)(param_1 + 4);
    if ((uVar5 == 0) || (((int)0x2D1) < uVar5)) {
      bVar7 = true;
    }
    else if (uVar5 == 0x2d0 || uVar5 == ((int)0x2D1)) {
      bVar3 = true;
    }
    *(undefined2 *)(param_1 + 0x48) = 0;
    if (0x1d < (byte)param_1[0x4a] - 0x46) {
      return 1;
    }
    break;
  case 0xb:
    uVar5 = (uint)*(ushort *)(param_1 + 4);
    if ((uVar5 == 0) || (((int)0x2D1) < uVar5)) {
      bVar7 = true;
    }
    else if (uVar5 == 0x2d0 || uVar5 == ((int)0x2D1)) {
      bVar3 = true;
    }
    bVar1 = param_1[0x44];
    if (2 < (byte)param_1[0x45]) {
      bVar7 = true;
    }
    *(undefined2 *)(param_1 + 0x42) = 0;
    *(undefined2 *)(param_1 + 0x1e) = 0;
joined_r0x00443bc8:
    if (2 < bVar1) {
      return 1;
    }
    break;
  case 0xc:
    uVar5 = (uint)*(ushort *)(param_1 + 0x48);
    if ((uVar5 != 0) && (uVar5 <= ((int)0x2D1))) {
      bVar7 = uVar5 == ((int)0x2D1);
      *(undefined2 *)(param_1 + 0x46) = 0;
      if (uVar5 == 0x2d0 || bVar7) {
        return 2;
      }
      return 0;
    }
        /* Duplicate return node #214. Try simplifying control flow for better match */
    return 1;
  case 0xd:
    uVar5 = (uint)*(ushort *)(param_1 + 8);
    if ((uVar5 == 0) || (((int)0x2D1) < uVar5)) {
      bVar7 = true;
    }
    else if (uVar5 == 0x2d0 || uVar5 == ((int)0x2D1)) {
      bVar3 = true;
    }
    bVar1 = param_1[6];
    bVar8 = 0xfe < bVar1;
    if (bVar1 != 0xff) {
      bVar8 = 0x58 < bVar1;
    }
    *(undefined2 *)(param_1 + 0x22) = 0;
    if (bVar8 && (bVar1 != 0xff && bVar1 != 0x59)) {
      bVar7 = true;
    }
    if (3 < (byte)param_1[0x25]) {
      bVar7 = true;
    }
    if (3 < (byte)param_1[5]) {
      bVar7 = true;
    }
    if (2 < (byte)param_1[0x24]) {
      bVar7 = true;
    }
    if (4 < (byte)param_1[4]) {
      return 1;
    }
    break;
  case 0xe:
    uVar5 = (uint)*(ushort *)(param_1 + 4);
    if ((uVar5 == 0) || (((int)0x2D1) < uVar5)) {
      bVar7 = true;
    }
    else if (uVar5 == 0x2d0 || uVar5 == ((int)0x2D1)) {
      bVar3 = true;
    }
    uVar5 = (uint)*(ushort *)(param_1 + 6);
    if ((uVar5 == 0) || (((int)0x2D1) < uVar5)) {
      bVar7 = true;
    }
    else if (uVar5 == 0x2d0 || uVar5 == ((int)0x2D1)) {
      bVar3 = true;
    }
    uVar5 = (uint)*(ushort *)(param_1 + 0x2a);
    if (uVar5 != 0) {
      if (((int)0x2D1) < uVar5) {
        bVar7 = true;
      }
      else if (uVar5 == 0x2d0 || uVar5 == ((int)0x2D1)) {
        bVar3 = true;
      }
    }
    uVar5 = (uint)*(ushort *)(param_1 + 8);
    if (!((uVar5 == 0) || (((int)0x26D) < uVar5))) {
      if (uVar5 != ((int)0x26D) && uVar5 != 0x250) {
        iVar6 = 0;
        if (uVar5 != 0x251) {
          iVar6 = uVar5 - 0x200;
        }
        if (uVar5 != 0x251 && iVar6 != 0x66) {
          iVar6 = 0;
          if (uVar5 != 0x267) {
            iVar6 = uVar5 - 0x200;
          }
          if (uVar5 != 0x267 && iVar6 != 0x69) goto code_r0x00443d48;
        }
      }
      bVar3 = true;
    }
    else {
      bVar7 = true;
    }
code_r0x00443d48:
    *(undefined2 *)(param_1 + 0x24) = 0;
    if (0x163 < *(ushort *)(param_1 + 0x26)) {
      return 1;
    }
    break;
  case 0xf:
    uVar5 = (uint)*(ushort *)(param_1 + 4);
    if ((uVar5 == 0) || (((int)0x2D1) < uVar5)) {
      bVar7 = true;
    }
    else if (uVar5 == 0x2d0 || uVar5 == ((int)0x2D1)) {
      bVar3 = true;
    }
    if ((param_1[7] == 0) || (0x1f < (byte)param_1[7])) {
      bVar7 = true;
    }
    if (param_1[6] == 0) {
      return 1;
    }
    if (0xc < (byte)param_1[6]) {
      return 1;
    }
    break;
  default:
    goto LAB_00443e74;
  case 0x11:
    uVar5 = (uint)*(ushort *)(param_1 + 0x3e);
    if ((uVar5 == 0) || (((int)0x2D1) < uVar5)) {
      bVar7 = true;
    }
    else if (uVar5 == 0x2d0 || uVar5 == ((int)0x2D1)) {
      bVar3 = true;
    }
    uVar5 = (uint)*(ushort *)(param_1 + 0x22);
    if ((uVar5 == 0) || (((int)0x2D1) < uVar5)) {
      bVar7 = true;
    }
    else if (uVar5 == 0x2d0 || uVar5 == ((int)0x2D1)) {
      bVar3 = true;
    }
    if ((*(ushort *)(param_1 + 0x40) != 0) && (0x307 < *(ushort *)(param_1 + 0x40))) {
      bVar7 = true;
    }
    *(undefined2 *)(param_1 + 0x3c) = 0;
    *(undefined2 *)(param_1 + 0x20) = 0;
    if (1 < (byte)param_1[0x43]) {
      bVar7 = true;
    }
    if (2 < (byte)param_1[0x42]) {
      bVar7 = true;
    }
    if (*(uint *)(param_1 + 4) == 0) {
      return 1;
    }
    if (((int)0x1869F) < *(uint *)(param_1 + 4)) {
      return 1;
    }
  }
  if (!bVar7) {
    if (bVar3) {
      return 2;
    }
    return 0;
  }
LAB_00443e74:
  return 1;
}

