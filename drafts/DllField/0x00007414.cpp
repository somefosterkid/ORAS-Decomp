//! DllField:0x00007414 sub_DllField_00007414
#include "types.h"
//m2c-draft: tools/g6/m2c_draft.py, m2c's draft as it compiled; tidy later
typedef long long s64;
typedef unsigned long long u64;
/*
 * This header contains macros emitted by m2c in "valid syntax" mode,
 * which can be enabled by passing `--valid-syntax` on the command line.
 *
 * In this mode, unhandled types and expressions are emitted as macros so
 * that the output is compilable without human intervention.
 */




/* Unknown types */
typedef s32 M2C_UNK;
typedef s8  M2C_UNK8;
typedef s16 M2C_UNK16;
typedef s32 M2C_UNK32;
typedef s64 M2C_UNK64;

/* Unknown field access, like `*(type_ptr) &expr->unk_offset` */
#define M2C_FIELD(expr, type_ptr, offset) (*(type_ptr)((s8 *)(expr) + (offset)))

/* Bitwise (reinterpret) cast */
#define M2C_BITWISE(type, expr) ((type)(expr))

/* Unaligned reads */
#define M2C_LWL(expr) (expr)
#define M2C_FIRST3BYTES(expr) (expr)
#define M2C_UNALIGNED32(expr) (expr)

/* Unhandled instructions */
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

/* Carry/overflow bits from partially-implemented instructions */
#define M2C_CARRY 0
#define M2C_OVERFLOW(a) (0)

/* Memcpy patterns */
#define M2C_MEMCPY_ALIGNED memcpy
#define M2C_MEMCPY_UNALIGNED memcpy
#define M2C_STRUCT_COPY memcpy

/* Sh2 control register loads/stores */
#define M2C_LOAD_SR() (0)
#define M2C_LOAD_GBR() (0)
#define M2C_LOAD_VBR() (0)
#define M2C_STORE_SR(a)
#define M2C_STORE_GBR(a)
#define M2C_STORE_VBR(a)

#define M2C_CMP_STR(a, b) (0)
#define M2C_TAS_B(a) (0)


extern "C" s32 sub_DllField_000001E0(...);
extern "C" s32 sub_DllField_000001E8(...);
extern "C" s32 sub_DllField_000001F8(u32 size, void* heap);
extern "C" s32 sub_DllField_00000378(u8 *);
extern "C" s32 sub_DllField_00000380(...);
extern "C" s32 sub_DllField_00000388(s32, s32, s32, int);
extern "C" s32 sub_DllField_00000390(...);
extern "C" s32 sub_DllField_00000398(s32, int);
extern "C" s32 sub_DllField_000003A0(s32, int);
extern "C" s32 sub_DllField_000003A8(...);










extern s32 data_DllField_001423D0;
extern s32 data_DllField_00142414;

typedef u8 undefined;
typedef u8 undefined1;
typedef u16 undefined2;
typedef u32 undefined3;
typedef u32 undefined4;
typedef u8 byte;
typedef u16 ushort;
typedef u32 uint;
typedef u32 ulong;
typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong;
typedef long long longlong;
typedef unsigned long long undefined8;
extern "C" int sub_DllField_00001210(...);
extern int data_001423B8;
extern int data_001423FC;
extern int data_00142400;
extern int data_00142404;
extern int data_00142408;
extern int data_0014240C;
extern int data_00142410;
extern int data_00142414;
extern int data_00142418;
extern s32 data_DllField_001423C0;
extern "C" void sub_DllField_00007414(u8 *arg0) {
    
    
    
    
    

    s32 var_r0 = sub_DllField_000001F8(0x18, M2C_FIELD(M2C_FIELD(arg0, u8 **, 0x98), void **, 4));
    if (var_r0 != 0) {
        var_r0 = sub_DllField_00000380(var_r0, sub_DllField_00000378(arg0));
    }
    M2C_FIELD(arg0, s32 *, 0x1C4) = var_r0;
    u8 * temp_r1 = M2C_FIELD(arg0, u8 **, 0x98);
    s32 a_72 = var_r0;
    s32 temp_r5 = sub_DllField_00000388(a_72, M2C_FIELD(temp_r1, s32 *, 4), M2C_FIELD(temp_r1, s32 *, 0x10), 1);
    if (!(M2C_FIELD(&data_DllField_001423C0, s32 *, 0x10) & 1) && (sub_DllField_000001E0(&data_DllField_001423D0) != 0)) {
        M2C_FIELD(&data_DllField_00142414, f32 *, 0) = 0.0f;
        M2C_FIELD(&data_DllField_00142414, f32 *, 4) = -290.0f;
        M2C_FIELD(&data_DllField_00142414, f32 *, 8) = 0.0f;
        { f32 *at_4 = &M2C_FIELD(&data_DllField_00142414, f32 *, 0xC); *at_4 = 1.0f; }
        M2C_FIELD(&data_DllField_00142414, f32 *, 0x10) = 1.0f;
        s32 * temp_r0 = &data_DllField_00142414 + 0x14;
        M2C_FIELD(&data_DllField_00142414, f32 *, 0x14) = 0.0f;
        { f32 *rt_3 = &M2C_FIELD(temp_r0, f32 *, 4); rt_3[0] = 0.0f; rt_3[1] = 0.0f; }
          sub_DllField_000001E8(&data_DllField_001423D0);
    }
    sub_DllField_00000390(M2C_FIELD(arg0, s32 *, 0x1C4), &data_DllField_00142414, 0);
    sub_DllField_00000398(M2C_FIELD(arg0, s32 *, 0x1C4), 1);
    sub_DllField_000003A0(M2C_FIELD(arg0, s32 *, 0x1C4), 1);
    s32 var_r0_2 = sub_DllField_000001F8(0x18, M2C_FIELD(M2C_FIELD(arg0, u8 **, 0x98), void **, 4));
  if (var_r0 != 0) {
    var_r0_2 = sub_DllField_00000378(arg0);
    var_r0_2 = sub_DllField_00000380(var_r0,var_r0_2);
  }
    M2C_FIELD(arg0, s32 *, 0x1208) = var_r0_2;
    sub_DllField_000003A8(var_r0_2, temp_r5, &data_DllField_00142414, 0);
    sub_DllField_00000398(M2C_FIELD(arg0, s32 *, 0x1208), 1);
    sub_DllField_000003A0(M2C_FIELD(arg0, s32 *, 0x1208), 0);
}
