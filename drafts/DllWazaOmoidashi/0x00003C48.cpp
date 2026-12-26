//! DllWazaOmoidashi:0x00003C48 sub_DllWazaOmoidashi_00003C48
#include "types.h"
//m2c-draft: tools/g6/m2c_draft.py, m2c's draft as it compiled; tidy later
typedef long long s64;
typedef unsigned long long u64;
typedef double f64;
#include "DllField/Unk_DllField_vtable_00107604.h"
#include "DllWazaOmoidashi/Unk_DllWazaOmoidashi_vtable_00006B14.h"
#include "Unk_main_vtable_005DE89C.h"
#include "Unk_main_vtable_005E1930.h"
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
template <class T, class U> static inline T M2C_bitcast(U x) { return sizeof(T) == sizeof(U) ? *(T *)&x : (T)x; }
#define M2C_BITWISE(type, expr) (M2C_bitcast<type>(expr))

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


#include "Vec3.h"
extern "C" s32 **sub_DllWazaOmoidashi_000001A0(Unk_DllWazaOmoidashi_vtable_00006B14 *, Unk_DllField_vtable_00107604 *, int, int);
extern "C" s32 sub_DllWazaOmoidashi_000001E0(...);
extern "C" s32 sub_DllWazaOmoidashi_000001E8(...);
extern "C" s32 sub_DllWazaOmoidashi_000001F0(...);
extern "C" s32 sub_DllWazaOmoidashi_000001F8(...);
extern "C" s32 sub_DllWazaOmoidashi_00000268(u8 *);
extern "C" s32 sub_DllWazaOmoidashi_00000570(...);
extern "C" u8 *sub_DllWazaOmoidashi_00000630(...);
extern "C" s32 sub_DllWazaOmoidashi_00000638(u8 *, Vec3 *, Vec3 *, Vec3 *, Vec3 *, Vec3 *, Vec3 *);
extern "C" s32 sub_DllWazaOmoidashi_00003A50(u8 *, Unk_main_vtable_005DE89C *);










extern s32 data_DllWazaOmoidashi_00006584;
extern s32 data_DllWazaOmoidashi_0000659C;
extern s32 data_DllWazaOmoidashi_00006B14;
extern s32 data_DllWazaOmoidashi_00008F7C;

#include "Unk_main_vtable_005DCC40.h"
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
extern int data_DllWazaOmoidashi_00008D8C;
extern int data_DllWazaOmoidashi_00008F84;
static inline void TwinHeld(void) {
    if (!(M2C_FIELD(((s32 *)((u8 *)(&data_DllWazaOmoidashi_00008F7C) - 0x1FC)), s32 *, 0xC) & 1) && (sub_DllWazaOmoidashi_000001E0((s32 *)((u8 *)(&data_DllWazaOmoidashi_00008F7C) - 0x1F0)) != 0)) {
        M2C_FIELD(&data_DllWazaOmoidashi_00008F7C, s32 *, 8) = 0x6a;
        sub_DllWazaOmoidashi_000001E8((s32 *)((u8 *)(&data_DllWazaOmoidashi_00008F7C) - 0x1F0));
    }
}

static __forceinline void Piece1(Vec3 *twinVec) { M2C_FIELD(&twinVec[1], Vec3 *, 0).Set(162.0f, 13.0f, 0.0f); }
extern "C" s32 sub_DllWazaOmoidashi_00003C48(Unk_DllWazaOmoidashi_vtable_00006B14 *self, Unk_DllField_vtable_00107604 *arg1, s32 arg2, Unk_main_vtable_005E1930 *arg3, s32 arg4, s32 arg5, Unk_main_vtable_005DE89C *arg6, s32 arg7, Unk_main_vtable_005DE89C *arg8) {
    Vec3 twinVec[2];
    Vec3 sp38;
    Vec3 sp44;
    Vec3 sp50;
    Vec3 sp5C;
    s32 **temp_r0;
    f32 temp_s16;
    f32 temp_s17;
    u8 *temp_r0_2;
    u8 *temp_r4;
  Unk_DllField_vtable_00107604 * arg1_l = arg1;
    temp_s16 = M2C_FIELD(&arg4, f32 *, 0);
    temp_s17 = M2C_FIELD(&arg4, f32 *, 4);
    { s32 ** rc = sub_DllWazaOmoidashi_000001A0(self, arg1_l, 0, 0); temp_r0 = rc; }
    *temp_r0 = &data_DllWazaOmoidashi_00006B14;
    temp_r0_2 = sub_DllWazaOmoidashi_00000630((u8 *)temp_r0 + 0x74);
    
    M2C_FIELD(temp_r0_2, f32 *, 0x308) = temp_s17;
    M2C_FIELD(temp_r0_2, f32 *, 0x30C) = temp_s16;
    temp_r4 = temp_r0_2 - 0x74;
    
    u8 * temp_r4_in_self = temp_r4;
    M2C_FIELD(temp_r0_2, s32 *, -0x1C) = arg2;
    TwinHeld();
    sub_DllWazaOmoidashi_000001F0(temp_r4, arg1_l, arg3, 1, &data_DllWazaOmoidashi_00008F7C, 5, &data_DllWazaOmoidashi_00006584, 1, 0xB, 1, 0, 8);
    sub_DllWazaOmoidashi_00000570(sub_DllWazaOmoidashi_00000268(temp_r4), 0, 0, 1, 1);
    sub_DllWazaOmoidashi_000001F8(M2C_FIELD(temp_r4, s32 *, 0x5C), 0, &data_DllWazaOmoidashi_0000659C, 5);
    sub_DllWazaOmoidashi_00003A50(temp_r4, arg6);
    M2C_FIELD(&sp5C, Vec3 *, 0).Set(94.0f, -9.0f, 0.0f);
    M2C_FIELD(&sp50, Vec3 *, 0).Set(25.0f, 13.0f, 0.0f);
    M2C_FIELD(&sp44, Vec3 *, 0).Set(49.0f, -77.0f, 0.0f);
    M2C_FIELD(&sp38, Vec3 *, 0).Set(141.0f, -77.0f, 0.0f);
    Piece1(twinVec);
    M2C_FIELD(&twinVec[0], Vec3 *, 0).Set(95.0f, 64.0f, 0.0f);
    u8 * val = temp_r4_in_self + 0x74;
    u8 * arg9_0 = val;
    Vec3 * arg9_1 = &twinVec[0];
    Vec3 * arg9_2 = &twinVec[1];
    Vec3 * arg9_3 = &sp38;
    Vec3 * arg9_4 = &sp44;
    Vec3 * arg9_5 = &sp50;
    Vec3 * arg9_6 = &sp5C;
    sub_DllWazaOmoidashi_00000638(arg9_0, arg9_1, arg9_2, arg9_3, arg9_4, arg9_5, arg9_6);
    return (s32) temp_r4;
}
