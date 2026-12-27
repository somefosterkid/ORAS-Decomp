//! DllPorocCase:0x0000CCB8 sub_DllPorocCase_0000CCB8
#include "types.h"
//m2c-draft: tools/g6/m2c_draft.py, m2c's draft as it compiled; tidy later
typedef long long s64;
typedef unsigned long long u64;
#include "DllField/Unk_DllField_vtable_00107604.h"
#include "DllPorocCase/Unk_DllPorocCase_vtable_00010B74.h"
#include "Unk_main_vtable_005DCC40.h"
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


extern "C" u8 *sub_DllPorocCase_0000019C(Unk_DllPorocCase_vtable_00010B74 *, Unk_DllField_vtable_00107604 *, int);
extern "C" s32 sub_DllPorocCase_000001A4(Unk_DllPorocCase_vtable_00010B74 *, Unk_DllField_vtable_00107604 *, int);
extern "C" void* sub_DllPorocCase_000001AC(u32 size, void* heap);
extern "C" s32 sub_DllPorocCase_000001D4(u8 *);
extern "C" s32 sub_DllPorocCase_000001E4(...);
extern "C" s32 sub_DllPorocCase_000001EC(...);
extern "C" s32 sub_DllPorocCase_000001F4(...);
extern "C" s32 sub_DllPorocCase_000004DC(Unk_DllPorocCase_vtable_00010B74 *);
extern "C" s32 sub_DllPorocCase_00000714(...);
extern "C" Unk_DllPorocCase_vtable_00010B74_Poly *sub_DllPorocCase_00000C14(...);
extern "C" u64 sub_DllPorocCase_00000C1C(...);
extern "C" s32 *sub_DllPorocCase_00000C24(...);
extern "C" void sub_DllPorocCase_00007ECC(Unk_DllPorocCase_vtable_00010B74 *self, s32);
extern "C" s32 sub_DllPorocCase_0000BF9C(Unk_DllPorocCase_vtable_00010B74 *);
extern "C" s32 sub_DllPorocCase_0000C278(Unk_DllPorocCase_vtable_00010B74 *, Unk_DllField_vtable_00107604 *);
extern "C" s32 sub_DllPorocCase_0000C544(Unk_DllPorocCase_vtable_00010B74 *);














extern u8 data_DllPorocCase_00010B74[];
extern u8 data_DllPorocCase_000149CC[];
extern s32 data_DllPorocCase_00010254;
extern s32 data_DllPorocCase_0001026C;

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
extern undefined4 data_00010B74;
extern int data_00015070;
extern undefined4 data_000149CC;
extern int data_000149E4;
extern int data_00010254;
extern u8 data_DllPorocCase_000149CC[];
extern u8 data_DllPorocCase_000149E4[];
static __forceinline bool Ask1(Unk_DllPorocCase_vtable_00010B74_Poly *var_r0_2) {
    if (var_r0_2 == 0) {
        return true;
    }
    return false;
}

static s32 sub_DllPorocCase_0000CCB8_body(Unk_main_vtable_005DCC40 *self, Unk_DllField_vtable_00107604 *arg1, s32 arg2, s32 arg3, u8 k0) {
    Unk_DllPorocCase_vtable_00010B74 *temp_r4;
    Unk_DllPorocCase_vtable_00010B74_Poly *var_r0;
    Unk_DllPorocCase_vtable_00010B74_Poly *var_r0_2;
    s32 temp_r6;
    u8 *temp_r0;
    u8 *temp_r0_2;
    u8 *temp_r0_3;
    u8 *temp_r0_4;
    u8 *temp_r0_5;
    u8 *temp_r0_6;
    u8 *temp_r0_7;
    u8 *temp_r3;
    temp_r0 = sub_DllPorocCase_0000019C((Unk_DllPorocCase_vtable_00010B74 *)self, arg1, 0);
    temp_r3 = (u8 *)((u8 *)&data_DllPorocCase_0001026C + 0x5C);
    M2C_FIELD(temp_r0, s32 **, 0) = &data_DllPorocCase_0001026C;
    M2C_FIELD(temp_r0, u8 **, 0x74) = temp_r3;
    M2C_FIELD(temp_r0, u8 **, 0x78) = (u8 *) (temp_r3 + 0x34);
    M2C_FIELD((temp_r0 + 0x78), Unk_DllField_vtable_00107604 **, 4) = arg1;
    temp_r0_2 = (u8 *) (sub_DllPorocCase_000001D4(temp_r0 + 0x80) - 0x80);
    M2C_FIELD(temp_r0_2, s32 *, 0xB0) = 0;
    M2C_FIELD(temp_r0_2, s32 *, 0xB4) = 0;
    temp_r0_3 = temp_r0_2 + 0xB8;
    M2C_FIELD(temp_r0_2, s32 *, 0xA0) = arg2;
    M2C_FIELD((temp_r0_2 + 0xA0), s32 *, 4) = arg3;
    M2C_FIELD(temp_r0_2, f32 *, 0xB8) = 0.0f;
    M2C_FIELD(temp_r0_3, f32 *, 4) = 0.0f;
    M2C_FIELD(temp_r0_3, f32 *, 8) = 0.0f;
    temp_r0_4 = temp_r0_3 + 0xC;
    M2C_FIELD(temp_r0_3, f32 *, 0xC) = 0.0f;
    M2C_FIELD(temp_r0_4, f32 *, 4) = 0.0f;
    M2C_FIELD(temp_r0_4, f32 *, 8) = 0.0f;
    temp_r0_5 = temp_r0_4 + 0xC;
    M2C_FIELD(temp_r0_4, f32 *, 0xC) = 0.0f;
    M2C_FIELD(temp_r0_5, f32 *, 4) = 0.0f;
    M2C_FIELD(temp_r0_5, f32 *, 8) = 0.0f;
    M2C_FIELD(temp_r0_5, s32 *, 0xC) = -1;
    M2C_FIELD((temp_r0_5 + 0xC), f32 *, 4) = 0.0f;
    temp_r4 = (Unk_DllPorocCase_vtable_00010B74 *)(temp_r0_5 - 0xD0);
    M2C_FIELD(temp_r0_5, s16 *, 0x14) = 0;
    M2C_FIELD(temp_r0_5, s32 *, 0x18) = 0;
    temp_r0_6 = temp_r0_5 + 0x1C;
    M2C_FIELD(temp_r0_5, s32 *, 0x1C) = 0;
    temp_r0_7 = temp_r0_6 + 0x1C;
    M2C_FIELD(temp_r0_6, f32 *, 0x1C) = 0.0f;
    M2C_FIELD(temp_r0_7, f32 *, 4) = 0.0f;
    M2C_FIELD(temp_r0_7, f32 *, 8) = 0.0f;
    M2C_FIELD(temp_r0_7, f32 *, 0xC) = 0.0f;
    temp_r4->unk_11C[0] = -1U;
    temp_r4->m_11d = 0;
    M2C_FIELD(temp_r4, s16 *, 0x11E) = -1;
    temp_r4->unk_120[0] = k0;
    temp_r4->m_738 = -1U;
    M2C_FIELD(temp_r4, s32 *, 0x734) = 0;
    temp_r4->m_73c = -1U;
    temp_r4->m_740 = 0;
    temp_r4->m_741 = 0;
    M2C_FIELD(temp_r4, s32 *, 0x742) = -1;
    M2C_FIELD(temp_r4, s32 *, 0x748) = 0;
    var_r0 = (Unk_DllPorocCase_vtable_00010B74_Poly *)(sub_DllPorocCase_000001AC(0xCU, M2C_FIELD(*M2C_FIELD(arg1, u8 ***, 4), u8 *(**)(...), 0x34)(M2C_FIELD(arg1, u8 ***, 4))));
    if (var_r0 != 0) {
        var_r0 = sub_DllPorocCase_00000C14(var_r0, M2C_FIELD(*M2C_FIELD(arg1, u8 ***, 4), s32 (**)(...), 0x34)(M2C_FIELD(arg1, u8 ***, 4)));
    }
    temp_r4->m_98 = (Unk_DllPorocCase_vtable_00010B74_Owned *) var_r0;
    var_r0_2 = (Unk_DllPorocCase_vtable_00010B74_Poly *)(sub_DllPorocCase_000001AC(0xCU, M2C_FIELD(*M2C_FIELD(arg1, u8 ***, 4), u8 *(**)(...), 0x34)(M2C_FIELD(arg1, u8 ***, 4))));
    if (!Ask1(var_r0_2)) {
        var_r0_2 = sub_DllPorocCase_00000C14(var_r0_2, M2C_FIELD(*M2C_FIELD(arg1, u8 ***, 8), s32 (**)(...), 0x34)(M2C_FIELD(arg1, u8 ***, 8)));
    }
    temp_r4->m_9c = (Unk_DllPorocCase_vtable_00010B74_Owned *) var_r0_2;
    temp_r6 = M2C_FIELD(*M2C_FIELD(arg1, u8 ***, 8), s32 (**)(...), 0x34)(M2C_FIELD(arg1, u8 ***, 8));
    sub_DllPorocCase_00007ECC(temp_r4, (u32) (sub_DllPorocCase_00000C1C((Unk_DllPorocCase_vtable_00010B74 *)((u8 *)(temp_r4) + 0x80), M2C_FIELD(*M2C_FIELD(arg1, u8 ***, 4), s32 (**)(...), 0x34)(M2C_FIELD(arg1, u8 ***, 4)), temp_r6, temp_r4->m_98, temp_r4->m_9c) >> 32));
    sub_DllPorocCase_000001A4(temp_r4, arg1, 0);
    if (!(M2C_FIELD(&data_DllPorocCase_000149CC, s32 *, 0x18) & 1) && (sub_DllPorocCase_000001E4(&data_DllPorocCase_000149E4) != 0)) {
        M2C_FIELD(&data_00015070, s32 *, 8) = 0;
        sub_DllPorocCase_000001EC(&data_DllPorocCase_000149E4);
    }
    Unk_DllPorocCase_vtable_00010B74 * temp_r4_in = temp_r4;
    sub_DllPorocCase_000001F4(temp_r4_in,arg1,1,k0,&data_00015070,k0,&data_00010254,k0,0x4b,k0,0,8);
    M2C_FIELD(temp_r4, s32 *, 0x742) = (s32) *sub_DllPorocCase_00000C24(sub_DllPorocCase_000004DC(temp_r4), 0, 0x12F, 1);
    sub_DllPorocCase_00000714(temp_r4->m_5c, 0, &data_DllPorocCase_0001026C, 0xA);
    sub_DllPorocCase_0000C278(temp_r4, arg1);
    sub_DllPorocCase_0000C544(temp_r4);
    sub_DllPorocCase_0000BF9C(temp_r4);
    return (s32) temp_r4;
}

extern "C" s32 sub_DllPorocCase_0000CCB8(Unk_main_vtable_005DCC40 * self, s32 arg3, s32 arg2, Unk_DllField_vtable_00107604 * arg1) {
    Unk_DllField_vtable_00107604 *arg1_c = arg1;
    s32 arg3_in = arg3;
    return sub_DllPorocCase_0000CCB8_body(self, arg1_c, arg2, arg3_in, 1);
}
