//! DllDendouDemo:0x00003148 sub_DllDendouDemo_00003148
#include "types.h"
#include "Vec3.h"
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


extern "C" s32 sub_DllDendouDemo_000001D0(s32, f32);
extern "C" s32 sub_DllDendouDemo_00000260(...);
extern "C" s32 sub_DllDendouDemo_00000268(...);
extern "C" s32 sub_DllDendouDemo_00000448(...);
extern "C" s32 sub_DllDendouDemo_00000450(...);
extern "C" s32 sub_DllDendouDemo_00000670(...);
extern "C" s32 sub_DllDendouDemo_00000678(...);
extern "C" s32 sub_DllDendouDemo_00000680(...);
extern "C" s32 sub_DllDendouDemo_00000688(...);
extern "C" s32 sub_DllDendouDemo_00000690(...);
extern "C" s32 sub_DllDendouDemo_00000698(...);
extern "C" s32 sub_DllDendouDemo_000006A0(...);
extern "C" f32 sub_DllDendouDemo_000006A8(s32);













extern s32 data_DllDendouDemo_00006524;
extern s32 data_DllDendouDemo_00006520;
extern s32 data_DllDendouDemo_00006528;
extern s32 data_DllDendouDemo_0000651C;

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
extern int data_4000000C;
extern int data_40000010;
extern int data_40000014;
extern int data_40000018;
extern int data_4000001C;
extern int data_40000020;
extern int data_40000024;
extern int data_40000028;
extern int data_4000002C;
extern Vec3 data_DllDendouDemo_0000000C;
extern Vec3 data_DllDendouDemo_00000018;
extern Vec3 data_DllDendouDemo_00000024;
extern "C" s32 sub_DllDendouDemo_00003148(u8 *arg0) {
    s32 temp_r0;

    temp_r0 = M2C_FIELD(arg0, s32 *, 0xC);
    if (!((temp_r0 != 0) && (sub_DllDendouDemo_00000260(temp_r0, M2C_FIELD(arg0, s32 *, 0x10)) != 0))) {
      return 0;
    }
    else {
        sub_DllDendouDemo_00000670(M2C_FIELD(arg0, s32 *, 0x10), M2C_FIELD(arg0, s32 *, 0x14), M2C_FIELD(arg0, s32 *, 0x1C), M2C_FIELD(arg0, s32 *, 0x20), 1, -1);
        M2C_FIELD(arg0, s8 *, 0x18) = 1;
        if (M2C_FIELD(&data_DllDendouDemo_0000651C, s32 *, 0xC) & 1) {

        } else if (sub_DllDendouDemo_00000448(&data_DllDendouDemo_00006528) != 0) {
M2C_FIELD(&data_DllDendouDemo_0000000C, Vec3 *, 0).Set(0.0f, 0.0f, 180.0f);
            sub_DllDendouDemo_00000450(&data_DllDendouDemo_00006528);
        }
        if (!(M2C_FIELD(&data_DllDendouDemo_0000651C, s32 *, 8) & 1) && (sub_DllDendouDemo_00000448(&data_DllDendouDemo_00006524) != 0)) {
M2C_FIELD(&data_DllDendouDemo_00000018, Vec3 *, 0).Set(0.0f, 0.0f, 0.0f);
sub_DllDendouDemo_00000450(&data_DllDendouDemo_00006524);
        }
if (!(M2C_FIELD(&data_DllDendouDemo_0000651C, s32 *, 4) & 1) && (sub_DllDendouDemo_00000448(&data_DllDendouDemo_00006520) != 0)) {
M2C_FIELD(&data_DllDendouDemo_00000024, Vec3 *, 0).Set(1.0f, 1.0f, 1.0f);
sub_DllDendouDemo_00000450(&data_DllDendouDemo_00006520);
        }
sub_DllDendouDemo_00000678(M2C_FIELD(arg0, s32 *, 0x10), &data_DllDendouDemo_0000000C);
sub_DllDendouDemo_00000680(M2C_FIELD(arg0, s32 *, 0x10), &data_DllDendouDemo_00000018);
sub_DllDendouDemo_00000688(M2C_FIELD(arg0, s32 *, 0x10), &data_DllDendouDemo_00000024);
        sub_DllDendouDemo_00000268(M2C_FIELD(arg0, s32 *, 0x10), 0);
        sub_DllDendouDemo_00000690(M2C_FIELD(arg0, s32 *, 0x10), 6);
        sub_DllDendouDemo_00000698(M2C_FIELD(arg0, s32 *, 0x10), 0x3B);
        sub_DllDendouDemo_000006A0(M2C_FIELD(arg0, s32 *, 0x10), 0);
        M2C_FIELD(arg0, f32 *, 0x24) = sub_DllDendouDemo_000006A8(M2C_FIELD(arg0, s32 *, 0x10));
sub_DllDendouDemo_000001D0(M2C_FIELD(arg0, s32 *, 0x10), 0.0f);
        return 1;
    }
}
