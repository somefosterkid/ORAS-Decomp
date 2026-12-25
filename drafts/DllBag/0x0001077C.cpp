//@flags: fpreg
//! DllBag:0x0001077C sub_DllBag_0001077C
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


extern "C" s32 sub_DllBag_000001E0(s32, int);
extern "C" s32 sub_DllBag_00000220(void);
extern "C" s32 sub_DllBag_000003B0(s32, int);
extern "C" s32 sub_DllBag_000003F8(s32);
extern "C" s32 sub_DllBag_00000400(s32);
extern "C" s32 sub_DllBag_000005A0(s32, s32);
extern "C" s32 sub_DllBag_000005A8(s32, s32);
extern "C" s32 sub_DllBag_000005B0(s32, s32, int);
extern "C" s32 sub_DllBag_0000890C(u8 *, u8 *);
extern "C" s32 sub_DllBag_00008DEC(u8 *, int, s32, int, int);
extern "C" s32 sub_DllBag_0000BEFC(u8 *, int);











#include "DllBag/Unk_DllBag_vtable_00015C68.h"
#include "Unk_main_vtable_005DE89C.h"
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
static inline s32 GetHeap(u8 *p, int z)
{
    s32 h = M2C_FIELD(p, s32 *, 0x2C);
    if (M2C_FIELD(p, u8 *, 0) != 2) h = sub_DllBag_000003B0(h, z);
    return h;
}
extern "C" s32 sub_DllBag_0001077C(u8 *arg0) {
    s32 temp_r0_2;
    s32 temp_r0_2_c;
    s32 temp_r0_3;
    s32 temp_r0_3_c;
    s32 temp_r8;
    s32 temp_r8_c;
    s32 var_r0;
    u8 *temp_r4;
    u8 *temp_r6;

    u8 *arg0_s8 = arg0 + 0x8;
    temp_r6 = M2C_FIELD(arg0, u8 **, 0x58);
    u8 *arg0_s = arg0;
    var_r0 = GetHeap(M2C_FIELD(arg0, u8 **, 8), 0);
    temp_r0_2 = sub_DllBag_00000220();
    temp_r0_2_c = temp_r0_2;
    temp_r8 = sub_DllBag_000005A0(var_r0, temp_r0_2_c);
    temp_r8_c = temp_r8;
    if (sub_DllBag_000003F8(var_r0) != temp_r8_c) {
        sub_DllBag_00008DEC(arg0_s, 0, temp_r0_2_c, 6, 0);
        sub_DllBag_000005A8(var_r0, temp_r8_c);
        sub_DllBag_000005B0(M2C_FIELD(arg0_s8, s32 *, 0x10), var_r0, 1);
        temp_r0_3 = sub_DllBag_00000400(var_r0);
        temp_r0_3_c = temp_r0_3;
        if ((((temp_r0_3_c - 0x100) - 0xED) != 0) && (((temp_r0_3_c - 0x200) - 0x89) != 0)) {
            temp_r4 = M2C_FIELD(arg0_s, u8 **, 0x58);
            sub_DllBag_0000BEFC(M2C_FIELD(temp_r4, u8 **, 0), 0);
            sub_DllBag_000001E0(M2C_FIELD(M2C_FIELD(temp_r4, u8 **, 0), s32 *, 0x58), 0);
            M2C_FIELD(temp_r4, s32 *, 0x128) = 0;
            return 0x22;
        }
        sub_DllBag_0000890C(arg0_s, temp_r6 + 0x114);
    }
    return 5;
}
