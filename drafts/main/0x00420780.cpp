//@flags: fpreg
//! 0x00420780 sub_main_00420780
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


extern "C" s32 sub_main_0015EBE0(...);
extern "C" s32 sub_main_00160294(...);
extern "C" s32 sub_main_0016035C(...);
extern "C" s32 sub_main_00300CDC(...);
extern "C" s32 sub_main_0042D8A8(...);





#include "DllField/Unk_DllField_vtable_00107604.h"
#include "Unk_main_vtable_005D66D0.h"
#include "Unk_main_vtable_005DAC48.h"
#include "Unk_main_vtable_005DAE24.h"
#include "Unk_main_vtable_005DDC08.h"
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
extern "C" int _ZN2nn3nex14RecursiveMutex6UnlockEv(...);
extern "C" void sub_main_0015EB64(...);
extern "C" void sub_main_00420800(void);
extern int data_0062ABCC;
extern "C" void sub_main_00420780(u8 *arg0) {
    f32 sp0;
    f32 sp4;
    u8 spA;
    u8 spB;
    s32 temp_r7;
    u32 var_r4;
    u8 temp_ip;
    u8 *temp_r2;

    u8 *arg0_s1000 = arg0 + 0x1000;
    temp_r7 = (s32) (arg0 + 0x1000 + 0x4C);
    sub_main_00160294(temp_r7);
    var_r4 = 0;
  if (*(int *)(arg0 + 0x1040) != 0) {
        do {
            temp_r2 = arg0 + (var_r4 * 0xD8);
            temp_ip = M2C_FIELD(temp_r2, u8 *, 0x2C0);
            if ((temp_ip != 1) && (temp_ip != 2)) {

            } else {
                sp0 = M2C_FIELD(temp_r2, f32 *, 0x2C8);
                sp4 = M2C_FIELD((temp_r2 + 0x2C8), f32 *, 4);
                spA = M2C_FIELD(temp_r2, u8 *, 0x2C2);
                spB = M2C_FIELD(temp_r2, u8 *, 0x2C1);
                sub_main_0042D8A8(M2C_FIELD(M2C_FIELD(arg0, u8 **, 0x2C), s32 *, 0x68), temp_r2 + 0x2D0, &sp0, 0);
            }
            var_r4 += 1;
        } while ((u32) M2C_FIELD(arg0_s1000, u32 *, 0x40) > var_r4);
    }
    M2C_FIELD(arg0_s1000, u32 *, 0x40) = 0U;
    sub_main_0016035C(temp_r7);
    sub_main_00160294(temp_r7);
    sub_main_0015EBE0(M2C_FIELD(arg0, s32 *, 0x38), 0xB8);
    sub_main_00300CDC(M2C_FIELD(arg0, s32 *, 0x38), M2C_FIELD(M2C_FIELD(arg0, u8 **, 0x2C), s32 *, 0x68) + 0x4000 + 0x1140, 0xB8);
    sub_main_0016035C(temp_r7);
}
