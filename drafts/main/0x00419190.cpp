//! 0x00419190 sub_main_00419190
#include "types.h"
#include "DllField/Unk_DllField_vtable_00107604.h"
#include "Unk_main_vtable_005DAC48.h"
#include "Unk_main_vtable_005DBE20.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" int * sub_main_00322A74(...);
extern "C" int sub_main_00419290(s32, u8 **, int, float);
extern "C" undefined4 sub_main_0041942C(u8 *, int);
extern uint data_005F4F01;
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
extern s32 data_005F4F00;
extern "C" void sub_main_00419190(u8 *param_1,u8 *param_2,uint param_3) {
    u8 * param_1_l = param_1;
    u8 * param_2_l = param_2;
    uint param_3_l = param_3;
    u8 * h1 = param_1_l;
    u8 ** h0 = M2C_FIELD(h1, u8 ***, 0xE0);
    u8 *param_1_c2 = param_1_l;
    s32 var_r4 = param_3_l;
    if (param_3_l == -1U) {
        var_r4 = M2C_FIELD(&data_005F4F00, u8 *, 1);
    }
    f32 var_s16 = (f32) M2C_FIELD(*M2C_FIELD(param_2_l, u8 ***, 0xE0), s32 (**)(...), 8)(h0);
    int *piVar2 = sub_main_00322A74(param_2_l, ((s32 *)"g_fw"));
    if ((piVar2 != 0) || (piVar2 = sub_main_00322A74(param_2_l, ((s32 *)"g2d_fw")), (piVar2 != 0))) {
        var_s16 = M2C_FIELD((piVar2 + M2C_FIELD(piVar2, s32 *, 4)), f32 *, 0);
    }
    if (sub_main_0041942C(param_2_l, var_r4) != 0) {
        var_s16 *= 0.78125f;
    }
    {
        s32 ld0 = M2C_FIELD(param_1_c2, s32 *, 4);
        sub_main_00419290(ld0, M2C_FIELD(param_2_l, u8 ***, 0xE0), 0, var_s16);
    }
}

