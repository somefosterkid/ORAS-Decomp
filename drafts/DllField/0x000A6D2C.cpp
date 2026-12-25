//! DllField:0x000A6D2C sub_DllField_000A6D2C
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


extern "C" s32 sub_DllField_00000420(...);
extern "C" s32 sub_DllField_00000BD0(...);
extern "C" s32 sub_DllField_00000BE8(...);
extern "C" s32 sub_DllField_00000D90(...);
extern "C" s32 sub_DllField_00000DC0(...);
extern "C" s32 sub_DllField_00000DE0(...);
extern "C" f32 sub_DllField_000013F8(s32);
extern "C" s32 sub_DllField_00001A90(...);
extern "C" s32 sub_DllField_00001AA0(...);
extern "C" s32 sub_DllField_00001F00(...);
extern "C" s32 sub_DllField_00003F98(...);
extern "C" s32 sub_DllField_00003FA0(...);
extern "C" s32 sub_DllField_00003FC8(s32, s32, s32 *, s32, f32, f32, f32, s32);
extern "C" s32 sub_DllField_00004E08(...);
extern "C" s32 sub_DllField_0008F6EC(...);
extern "C" s32 sub_DllField_00090314(...);
















#include "DllField/Unk_Field36.h"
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
extern int data_DllField_00001017;
static __forceinline void Piece1(s32 *sp8, int iVar5) { sub_DllField_00090314((undefined4 *)(&sp8[14]), *(undefined4 *)(iVar5 + 0x7c), iVar5); }
extern "C" s32 sub_DllField_000A6D2C(u8 *arg0) {
    s32 sp8[28];
    s32 sp48;
    s32 var_r1;
    f32 temp_s16;
    s32 temp_r0;
    s32 temp_r0_2;
    s32 temp_r0_3;
    s32 temp_r1;
    s32 var_r0;
    s32 var_z;
    int iVar5;
    iVar5 = *(int *)(*(int *)(arg0 + 0x34) + 0x10c);
    sub_DllField_0008F6EC(&sp8[0], M2C_FIELD(M2C_FIELD(M2C_FIELD(arg0, u8 **, 0x34), u8 **, 0x10C), s32 *, 0x7C), iVar5);
    iVar5 = *(int *)(*(int *)(arg0 + 0x34) + 0x10c);
    Piece1(sp8, iVar5);
    sub_DllField_00000DC0(M2C_FIELD(arg0, s32 *, 0xC), &sp8[0]);
    temp_s16 = sub_DllField_000013F8(M2C_FIELD(arg0, s32 *, 0xC));
    sub_DllField_00001A90(&sp8[0], &sp48);
    temp_r0 = sub_DllField_00003FC8(M2C_FIELD(arg0, s32 *, 8), M2C_FIELD(arg0, s32 *, 0xC), &sp8[14], 0, temp_s16, 3.4028235e38f, 259.2f, 2);
    if (temp_r0 != 0) {
        var_r0 = sub_DllField_00004E08(M2C_FIELD(arg0, s32 *, 8), M2C_FIELD(arg0, s32 *, 0xC), temp_r0, 0);
        if (var_r0 != 0) {
            temp_r0_2 = sub_DllField_00000DE0(M2C_FIELD(arg0, s32 *, 8), sub_DllField_00000D90(temp_r0));
            temp_r1 = (temp_r0_2 - 0x1000) - 0xF;
            var_z = temp_r1 == 0;
            if (temp_r1 != 0) {
                var_z = ((temp_r0_2 - 0x1000) - 0x14) == 0;
            }
            temp_r0_3 = M2C_FIELD(arg0, s32 *, 0xC);
            if (!(var_z)) {
                sub_DllField_00003F98(temp_r0_3, 0x11);
                if (!((sub_DllField_00000BE8(M2C_FIELD(arg0, s32 *, 0xC)) != 0x86) && (sub_DllField_00000BE8(M2C_FIELD(arg0, s32 *, 0xC)) != 0x93))) {
                    var_r1 = 0x86;
                } else {
                    var_r1 = 0x94;
                }
            } else {
                sub_DllField_00003F98(temp_r0_3, 0xF);
                sub_DllField_00003FA0(M2C_FIELD(arg0, s32 *, 0xC), 0);
                if (!((sub_DllField_00000BE8(M2C_FIELD(arg0, s32 *, 0xC)) != 0x68) && (sub_DllField_00000BE8(M2C_FIELD(arg0, s32 *, 0xC)) != 0x75))) {
                    var_r1 = 0x86;
                } else {
                    var_r1 = 0x76;
                }
            }
            sub_DllField_00001F00(M2C_FIELD(arg0, s32 *, 0xC), var_r1);
            sub_DllField_00001AA0(M2C_FIELD(arg0, s32 *, 0xC), 0x200000);
            if (sub_DllField_00000BD0(M2C_FIELD(arg0, s32 *, 0xC)) != 0) {
                sub_DllField_00001AA0(M2C_FIELD(arg0, s32 *, 0xC), 0x02000000);
            }
            sub_DllField_00001AA0(M2C_FIELD(arg0, s32 *, 0xC), 0x01000000);
            M2C_FIELD(arg0, s8 *, 0xF6) = 0;
            goto block_17;
        }
    } else {
        sub_DllField_00000420(0, 0, 0);
block_17:
        var_r0 = 1;
    }
    return var_r0;
}
