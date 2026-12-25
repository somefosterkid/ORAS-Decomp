//@flags: O2
//! 0x004AB7C4 sub_main_004AB7C4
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

static inline u32 M2C_ror(u32 x, u32 s) { return (x >> (s & 31)) | (x << ((32 - s) & 31)); }
static inline u32 M2C_rev16(u32 x) { return ((x >> 8) & 0x00FF00FFU) | ((x << 8) & 0xFF00FF00U); }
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


extern "C" s32 sub_main_0017F378(...);
extern "C" s32 sub_main_0018BEA0(...);
extern "C" s32 sub_main_004AE96C(s32, u8 *, s32);
extern "C" s32 sub_main_004B03A4(s32, u8 *, s32);
extern "C" u8 sub_main_004B16A8(s32 *);





extern s32 data_00599F24;
extern s32 data_00599F34;
extern s32 data_0059A0CC;
extern s32 data_0059A508;
extern s32 data_0059A520;
extern s32 data_0059A540;

#include "Unk_StructorLayouts.h"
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
extern int data_004AB97C;
extern int data_004AB9A4;
extern int data_004AB9CC;
extern int data_004AB9F4;
extern int data_004AEAC8;
extern int data_004AEAE4;
extern int data_004AEB0C;
extern int data_004AEB30;
extern int data_004AEB54;
extern int data_004AEB78;
extern int data_004AEBA0;
extern int data_004AEC88;
extern int data_004AECB0;
extern int data_004AECD4;
extern int data_004AECF8;
extern int data_004AED1C;
extern int data_00599BE8;
extern int data_00599EAC;
extern int data_00599EB4;
extern int data_00599EBC;
extern int data_0059A054;
extern int data_0059A420;
extern int data_0059A438;
extern int data_0059A458;
#include "HeapNew.h"
#include "DllField/Unk_DllField_vtable_00107BD8.h"
#include "DllField/Unk_DllField_vtable_00107C9C.h"
#include "DllField/Unk_DllField_vtable_00107E6C.h"
#include "DllField/Unk_DllField_vtable_00108518.h"
#include "DllField/Unk_DllField_vtable_0010909C.h"
#include "DllField/Unk_DllField_vtable_001090C8.h"
#include "DllField/Unk_DllField_vtable_0010821C.h"
extern void* g_DllField_DrawCodes[7];
extern "C" s32 sub_main_004AB7C4(s32 arg0, s32 arg1, u8 *arg2, u8 *arg3, s32 arg4) {
    s32 sp0;
    u8 *temp_r5;
    u8 *temp_r6;

    if (sub_main_0017F378(M2C_FIELD(arg2, s32 *, 0x10), ((s32 *)"m")) != 0) {
        temp_r6 = (u8 *) (arg1 + 0x80);
        if (sub_main_0017F378(M2C_FIELD(arg3, s32 *, 0x10), &data_0059A0CC) != 0) {
            sub_main_0018BEA0(arg4, &data_00599F24, M2C_FIELD(temp_r6, u8 *, 6));
            return 1;
        }
        if (sub_main_0017F378(M2C_FIELD(arg2, s32 *, 0x10), &data_0059A508) != 0) {
            sp0 = M2C_FIELD(temp_r6, s32 *, 8);
            sub_main_0018BEA0(arg4, &data_00599F34, sub_main_004B16A8(&sp0), sp0);
            /* Duplicate return node #10. Try simplifying control flow for better match */
            return 1;
        }
        if (sub_main_0017F378(M2C_FIELD(arg3, s32 *, 0x10), &data_0059A520) != 0) {
            sub_main_0018BEA0(arg4, &data_00599F24, (u8) M2C_FIELD(temp_r6, s32 *, 0xC));
            return 1;
        }
        /* Duplicate return node #13. Try simplifying control flow for better match */
        return 0;
    }
    if (sub_main_0017F378(M2C_FIELD(arg2, s32 *, 0x10), ((s32 *)"m")) != 0) {
        temp_r5 = (u8 *) (arg1 + 0x90);
        if (sub_main_0017F378(M2C_FIELD(arg3, s32 *, 0x10), &data_0059A0CC) != 0) {
            sub_main_0018BEA0(arg4, &data_00599F24, M2C_FIELD(temp_r5, u8 *, 6));
            return 1;
        }
        if (sub_main_0017F378(M2C_FIELD(arg3, s32 *, 0x10), &data_0059A540) != 0) {
            sub_main_0018BEA0(arg4, &data_00599F24, (u8) M2C_FIELD(temp_r5, u16 *, 8));
            return 1;
        }
    }
    if (sub_main_0017F378(M2C_FIELD(arg2, s32 *, 0x10), ((s32 *)"m")) != 0) {
        return sub_main_004AE96C(arg1 + 0xA0, arg3, arg4);
    }
    if (sub_main_0017F378(M2C_FIELD(arg2, s32 *, 0x10), ((s32 *)"m")) != 0) {
        return sub_main_004B03A4(arg1 + 0xE4, arg3, arg4);
    }
    return 0;
}
