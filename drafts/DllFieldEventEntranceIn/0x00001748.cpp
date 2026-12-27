//! DllFieldEventEntranceIn:0x00001748 sub_DllFieldEventEntranceIn_00001748
#include "types.h"
#include "DllFieldEventEntranceIn/Unk_DllFieldEventEntranceIn_vtable_00002890.h"
#include "DllFieldEventEntranceIn/Unk_EntranceInCamLook.h"
#include "DllFieldEventEntranceIn/sub_DllFieldEventEntranceIn_00000238.h"
#include "DllFieldEventEntranceIn/sub_DllFieldEventEntranceIn_00000240.h"
#include "DllFieldEventEntranceIn/sub_DllFieldEventEntranceIn_00000250.h"
#include "DllFieldEventEntranceIn/Unk_DllFieldEventEntranceIn_vtable_000028E0.h"
//m2c-draft: tools/g6/m2c_draft.py, m2c's draft as it compiled; tidy later
typedef long long s64;
typedef unsigned long long u64;
typedef double f64;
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


extern "C" s32 sub_DllFieldEventEntranceIn_000001B0(int, int, int, int);
extern "C" s32 sub_DllFieldEventEntranceIn_000001C0(FieldMoveActor *);
extern "C" s32 sub_DllFieldEventEntranceIn_00000258(FieldMoveActor *);
extern "C" s32 sub_DllFieldEventEntranceIn_00000268(FieldMoveActor *, int);
extern "C" s32 sub_DllFieldEventEntranceIn_000002A8(Unk_DllField_Sys_00032F8C *);
extern "C" s32 sub_DllFieldEventEntranceIn_000002B0(Unk_CamActor *, int, int);
extern "C" s32 sub_DllFieldEventEntranceIn_000002B8(s32, int);
extern "C" s32 sub_DllFieldEventEntranceIn_000002C0(s32);
extern "C" s32 sub_DllFieldEventEntranceIn_000002C8(int);
extern "C" s32 sub_DllFieldEventEntranceIn_000002D0(...);
extern "C" s32 sub_DllFieldEventEntranceIn_000002D8(FieldMoveActor *, s32, s32, f32);
extern "C" s32 sub_DllFieldEventEntranceIn_000002E0(int);
extern "C" f32 sub_DllFieldEventEntranceIn_000002E8(s32);
extern "C" f32 sub_DllFieldEventEntranceIn_000002F0(s32);
extern "C" s32 sub_DllFieldEventEntranceIn_00000300(FieldMoveActor *, int);



















extern "C" s32 sub_DllFieldEventEntranceIn_00001748(Unk_DllFieldEventEntranceIn_vtable_000028E0 *arg0) {
    f32 temp_s16;
    FieldMoveActor *temp_r0;
    s32 temp_r7;
    Unk_CamActor *temp_r5;

    Unk_CamActor *obj = sub_DllFieldEventEntranceIn_000001B8(arg0->m_1c);
    temp_r5 = obj;
    temp_r7 = sub_DllFieldEventEntranceIn_000002A8(arg0->m_1c);
    temp_r0 = obj->m_c;
    switch (arg0->m_54) {
    case 0:
    arg0->m_58.m_0 = 0xEF;
    arg0->m_58.m_2 = sub_DllFieldEventEntranceIn_00000238(temp_r5);
    arg0->m_58.m_3 = 1;
    sub_DllFieldEventEntranceIn_00000240(temp_r0, &arg0->m_58, 1);
    arg0->m_54 = arg0->m_54 + 1;
    break;
    case 1:
    if (sub_DllFieldEventEntranceIn_00000250(obj->m_c) == 0) break;
    sub_DllFieldEventEntranceIn_000002B0(temp_r5, 0, 1);
    sub_DllFieldEventEntranceIn_000002B8(temp_r7, 0x1C);
    arg0->m_54 = arg0->m_54 + 1;
    break;
    case 2:
    if (sub_DllFieldEventEntranceIn_000002C0(temp_r7) == 0) break;
    sub_DllFieldEventEntranceIn_000002D0(temp_r7, sub_DllFieldEventEntranceIn_000002C8(9));
    if (sub_DllFieldEventEntranceIn_000001C0(temp_r0) == 1)
        sub_DllFieldEventEntranceIn_00000300(temp_r0, 0);
    else if (sub_DllFieldEventEntranceIn_000001C0(temp_r0) == 0)
        sub_DllFieldEventEntranceIn_00000300(temp_r0, 1);
    sub_DllFieldEventEntranceIn_00000268(temp_r0, 0x01000000);
    sub_DllFieldEventEntranceIn_000002D8(temp_r0, 0, 0, 0.0f);
    sub_DllFieldEventEntranceIn_000002E0(0x1A);
    arg0->m_54 = arg0->m_54 + 1;
    break;
    case 3:
    temp_s16 = sub_DllFieldEventEntranceIn_000002E8(sub_DllFieldEventEntranceIn_00000258(temp_r0));
    {
    f32 lim = sub_DllFieldEventEntranceIn_000002F0(sub_DllFieldEventEntranceIn_00000258(temp_r0));
    lim *= 0.33333334f;
    if (temp_s16 >= lim) {
      sub_DllFieldEventEntranceIn_000001B0(0xA001D, 0, -1, 0);
      return 2;
    }
    }
    break;
    }
    return 0;
}
