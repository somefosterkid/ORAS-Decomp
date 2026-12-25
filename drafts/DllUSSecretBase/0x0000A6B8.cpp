//@flags: O2
//! DllUSSecretBase:0x0000A6B8 sub_DllUSSecretBase_0000A6B8
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" undefined4 sub_DllUSSecretBase_000003A0(...);
extern "C" int sub_DllUSSecretBase_000003B8(...);
extern "C" int sub_DllUSSecretBase_000003D0(...);
extern "C" void sub_DllUSSecretBase_00000470(u32 obj, u32 arg, f32 val);
extern "C" int sub_DllUSSecretBase_00000478(...);
extern "C" int sub_DllUSSecretBase_00000480(...);
extern "C" int sub_DllUSSecretBase_000004F8(...);
extern "C" int sub_DllUSSecretBase_00000500(...);
extern "C" void sub_DllUSSecretBase_0000728C(...);
extern code * data_000003D4;
typedef long long s64;
typedef unsigned long long u64;
#include "DllUSSecretBase/Unk_DllUSSecretBase_flow_0000728C_A0.h"
#include "Unk_main_vtable_005DE89C.h"
extern "C" void sub_DllUSSecretBase_00007214(Unk_DllUSSecretBase_flow_0000728C_A0 *, s32, s32);
typedef s32 M2C_UNK;
typedef s8  M2C_UNK8;
typedef s16 M2C_UNK16;
typedef s32 M2C_UNK32;
typedef s64 M2C_UNK64;
static inline int G6_fbits(float x) { return *(int *)&x; }
static inline unsigned G6_ubits(float x) { return *(unsigned *)&x; }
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
#include "Vec3.h"
static inline void TwinHeld(Unk_DllUSSecretBase_flow_0000728C_A0 * param_1, int kHeld)
{
  sub_DllUSSecretBase_00007214(param_1, 1, 1);
}

//! DllUSSecretBase:0x0000A6B8 sub_DllUSSecretBase_0000A6B8
extern "C" void sub_DllUSSecretBase_0000A6B8(Unk_DllUSSecretBase_flow_0000728C_A0 *param_1, undefined4 param_2, undefined4 param_3, undefined4 *param_4, undefined4 param_5) {
    undefined4 param_5_c = param_5;
    param_1->m_7c = 4;
    u8 z = 0;
    s8 z_t82 = z;
    sub_DllUSSecretBase_0000728C(param_1, param_2, z_t82, z_t82, z_t82, z_t82, z_t82, z_t82, z_t82);
    sub_DllUSSecretBase_000004F8(param_1->m_5c, 0, 0);
    sub_DllUSSecretBase_00000500(param_1->m_5c, param_3);
    sub_DllUSSecretBase_000003B8(param_1, 0, 0x6f, *param_4);
    sub_DllUSSecretBase_000003B8(param_1, 0, 0x71, param_4[1]);
    {
        s32 a0;
        s32 a1;
        f32 fz = 0.0f;
        f32 a_94 = fz;
        sub_DllUSSecretBase_00000470(param_1->m_9c, param_5_c, a_94);
        sub_DllUSSecretBase_00000478(param_1->m_9c, &a0, &a1);
        f32 y = (f32)((0 - a0) * 0x14 - 0x1e);
        Vec3Init v(140.0f, y, fz);
        sub_DllUSSecretBase_00000480(sub_DllUSSecretBase_000003A0(param_1), 0, 0xaa, &v);
    }
    sub_DllUSSecretBase_000003D0(sub_DllUSSecretBase_000003A0(param_1), 0, 0x88, z);
    s32 one = 1;
    sub_DllUSSecretBase_000003D0(sub_DllUSSecretBase_000003A0(param_1), 0, 0x6b, one);
    sub_DllUSSecretBase_000003D0(sub_DllUSSecretBase_000003A0(param_1), 0, 0x86, z);
    sub_DllUSSecretBase_000003D0(sub_DllUSSecretBase_000003A0(param_1), 0, 0x83, z);
    sub_DllUSSecretBase_000003D0(sub_DllUSSecretBase_000003A0(param_1), 0, 0x44, one);
    sub_DllUSSecretBase_000003D0(sub_DllUSSecretBase_000003A0(param_1), 0, 0xab, one);
    TwinHeld(param_1, 1);
    sub_DllUSSecretBase_000003D0(sub_DllUSSecretBase_000003A0(param_1), 0, 0x5c, z);
    sub_DllUSSecretBase_000003D0(sub_DllUSSecretBase_000003A0(param_1), 0, 0x73, z);
    sub_DllUSSecretBase_000003D0(sub_DllUSSecretBase_000003A0(param_1), 0, 0xb0, z);
}
