//@flags: fpreg
//! DllField:0x00071910 sub_DllField_00071910
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" int sub_DllField_000001F8(...);
extern "C" int sub_DllField_00000330(...);
extern "C" undefined4 sub_DllField_000004A8(...);
extern "C" int sub_DllField_000012D8(...);
extern "C" int sub_DllField_00003980(...);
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

struct V4 { f32 x, y, z, w; };
struct V2 { f32 x, y; };
struct Entry { V4 a; V2 b; u32 c; };

extern "C" __softfp int sub_DllField_00003E08(int, int, int, int, V4, V2, u32, int);

extern "C" void sub_DllField_00071910(u8 *param_1,int param_2,Entry *param_3,uint param_4,int param_5)
{
    s32 temp_sb;
    int obj;
    int res;
    uint i;
    uint param_4_l = param_4;
    u8 * param_1_l = param_1;
    Entry * param_3_l = param_3;
    {
        s32 rc = M2C_FIELD(M2C_FIELD(param_1_l, u8 **, 8), s32 *, 0x14);
        temp_sb = rc;
    }
    obj = sub_DllField_000001F8(0x30, *(undefined4 *)(*(int *)(param_1_l + 4) + 4));
    int obj_s = obj;
    res = obj;
    if (obj != 0) {
        undefined4 uVar3 = sub_DllField_000004A8(temp_sb);
        { int rc = sub_DllField_000012D8(obj_s,*(undefined4 *)(*(int *)(param_1_l + 4) + 4),uVar3,param_4_l, 0xffffffff); res = rc; }
    }
    {
        *(int *)((param_1_l + 0x10) + 0xB0) = res;
        if (param_5 != 0) {
            sub_DllField_00003980(res, 1);
        }
        for (i = 0; i < param_4_l; i++) {
            Entry *e = param_3_l + i;
            uint i_in = i;
            if (*(int *)(param_1_l + 0xC0) == 0) {
                sub_DllField_00000330(0, 0, 0);
            } else {
                sub_DllField_00003E08 (*(int *)((param_1_l + 0x10) + 0xB0),*(int *)(*(int *)(param_1_l + 4) + 4),i_in, *(int *)(param_1_l + param_2 * 8 + 0x98),e->a,e->b,e->c,0);
            }
        }
    }
    return;
}
