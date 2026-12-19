//@flags: fpreg
//! DllUSGymFlight:0x00001838 sub_DllUSGymFlight_00001838
#include "types.h"
#include "DllUSGymFlight/sub_DllUSGymFlight_00000208.h"
#include "Vec3.h"
#include "DllUSGymFlight/Unk_DllUSGymFlightVtable_00009848.h"
#include "Unk_main_vtable_005DF560.h"
#include "DllUSGymFlight/Unk_DllUSGymFlight_Rec_00000218.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes

extern "C" int sub_DllUSGymFlight_00000210(int, Unk_main_vtable_005DF560 *);
extern "C" int sub_DllUSGymFlight_00000218(u8 *, s32, Unk_DllUSGymFlight_Obj_00001838 *, Unk_DllUSGymFlight_Rec_00000218 *);
extern "C" int sub_DllUSGymFlight_00000220(int, u8 *);
extern "C" int sub_DllUSGymFlight_00000228(int);
typedef long long s64;
typedef unsigned long long u64;
typedef double f64;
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
extern "C" void sub_DllUSGymFlight_00001838(Unk_DllUSGymFlightVtable_00009848 *param_1, Unk_main_vtable_005DF560 *param_2, Vec3 *param_3)
{
  u8 out[0x38];
  Unk_DllUSGymFlight_Rec_00000218 rec;
  int uVar1 = sub_DllUSGymFlight_00000208(param_1->m_8);
  Unk_DllUSGymFlight_Obj_00001838 *obj = static_cast<Unk_DllUSGymFlight_Ctx_00001838 *>(param_1->m_8)->m_10c;
  s32 key = obj->m_7c;
  int iVar2 = sub_DllUSGymFlight_00000210(uVar1,param_2);
  if (iVar2 != 0) {
    rec.m_0 = 0;
    rec.m_4.x = param_3->x;
    rec.m_4.y = param_3->y;
    rec.m_4.z = param_3->z;
    rec.m_14 = Vec3Init(0.0f, 0.0f, 1.0f);
    rec.m_20 = Vec3Init(0.0f, 1.0f, 0.0f);
    sub_DllUSGymFlight_00000218(out,key,obj,&rec);
    sub_DllUSGymFlight_00000220(iVar2,out);
    sub_DllUSGymFlight_00000228(iVar2);
  }
}
