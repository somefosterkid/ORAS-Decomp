//! DllBattleMatch:0x000034E0 sub_DllBattleMatch_000034E0
// fuzzy twin of DllBattleMatch:0x00002E88 sub_DllBattleMatch_00002E88 (tools/g6/fuzzytwin.py, similarity 0.918)
#include "types.h"
#include "DllBattleMatch/Unk_DllBattleMatch_vtable_0001EEE0.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" int * sub_DllBattleMatch_00000294(...);
extern "C" undefined4 sub_DllBattleMatch_000002BC(u8 *, int);
extern "C" undefined4 sub_DllBattleMatch_000002DC(u8 *);
extern "C" undefined4 sub_DllBattleMatch_000002E4(u8 *);
extern "C" int sub_DllBattleMatch_000002EC(int *, int, int, int, int, int, int, int);
extern "C" int sub_DllBattleMatch_000002F4(int *, int *);
extern "C" int sub_DllBattleMatch_000002FC(...);
extern "C" int sub_DllBattleMatch_00000304(...);
extern "C" int sub_DllBattleMatch_0000030C(...);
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
extern s32 data_DllBattleMatch_0001D0EC;
extern s32 data_DllBattleMatch_0001F018;
extern "C" int * sub_DllBattleMatch_000034E0(Unk_DllBattleMatch_vtable_0001EF48 *param_1,int param_2,u8 *param_3,undefined4 param_4)
{
  int *piVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  
  piVar1 = (int *)sub_DllBattleMatch_00000294(param_1, param_2, *(u32 *)((u8 *)param_2 + 0x10), *(u32 *)((u8 *)param_2 + 0x10));
  piVar1[0x1e] = 0;
  *piVar1 = 0x1ef48;
  piVar1[0x21] = 0x1ef8c;
  piVar1[0x1d] = param_2;
  piVar1[0x22] = 0;
  uVar2 = sub_DllBattleMatch_000002DC(param_3);
  uVar3 = sub_DllBattleMatch_000002E4(param_3);
  sub_DllBattleMatch_000002EC
            (piVar1,param_2,uVar3,2,param_4,2,*(undefined4 *)(param_3 + 0x28),uVar2);
  sub_DllBattleMatch_000002F4(piVar1,piVar1 + 0x21);
    sub_DllBattleMatch_000002FC(piVar1, M2C_FIELD(piVar1, u8 **, 0x74), sub_DllBattleMatch_000002BC(param_3, 1), &data_DllBattleMatch_0001D0EC, 6);
    sub_DllBattleMatch_00000304(M2C_FIELD(piVar1, s32 *, 0x10), 0x78, 0x60001);
    sub_DllBattleMatch_00000304(M2C_FIELD(piVar1, s32 *, 0x10), 0x72, 0x60001);
    sub_DllBattleMatch_00000304(M2C_FIELD(piVar1, s32 *, 0x10), 0x6F, 0x60001);
    sub_DllBattleMatch_00000304(M2C_FIELD(piVar1, s32 *, 0x10), 0x6C, 0x60001);
    sub_DllBattleMatch_00000304(M2C_FIELD(piVar1, s32 *, 0x10), 0x69, 0x60001);
    sub_DllBattleMatch_00000304(M2C_FIELD(piVar1, s32 *, 0x10), 0x81, 0x60001 | (0x60001 >> 0x11));
    sub_DllBattleMatch_0000030C(M2C_FIELD(piVar1, s32 *, 0x10), 0x81, 0x20, 0);
  return piVar1;
}