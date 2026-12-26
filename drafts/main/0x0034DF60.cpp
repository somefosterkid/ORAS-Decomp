//! 0x0034DF60 sub_main_0034DF60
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


#include "Vec2f.h"
extern "C" s32 _ZN2nw3lyt4Pane12SetTranslateEPK4Vec3(s32, f32 *);
extern "C" s32 sub_main_0034DE90(u8 *, Vec2f *);
extern "C" s32 sub_main_0034E028(u8 *);
extern "C" s32 sub_main_004C8CE0(s32, int);




extern s32 data_005F3DC0;

#include "main/Unk_main_flow_0034DC58_A0.h"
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
extern "C" void sub_main_0034DF60(u8 *arg0, s32 arg1, f32 arg_s0, f32 arg_s1) {
    Vec3 sp0;
    Vec2f sp10;
  u8 * arg0_l = arg0;
  s32 arg1_l = arg1;
    
    
    
    
    
    

    s32* p_data_005F3DC05 = &data_005F3DC0;
    
    
    
    
    
    

    s32 * temp_r0 = (s32 *)((u8 *)(&(*p_data_005F3DC05)) + (M2C_FIELD(arg0_l, u16 *, 0x1C) * 0x34));
    s8 temp_r5 = M2C_FIELD(temp_r0, s8 *, 0x18);
    f32 temp_s16 = M2C_FIELD(temp_r0, f32 *, 8);
    f32 temp_s20 = M2C_FIELD(temp_r0, f32 *, 0xC);
    M2C_FIELD(arg0_l, s32 *, 0x24) = arg1_l;
    s32 temp_r0_2 = sub_main_004C8CE0(M2C_FIELD(arg0_l, s32 *, 8), 0x50);
    sp0.x = temp_s16;
    sp0.y = -temp_s20;
    sp0.z = 0.0f;
    _ZN2nw3lyt4Pane12SetTranslateEPK4Vec3(temp_r0_2, &sp0.x);
    s32 temp_r0_3 = sub_main_004C8CE0(M2C_FIELD(arg0_l, s32 *, 8), 0x52);
    sp0.x = temp_s16;
    sp0.y = arg_s1 * -0.5f;
    sp0.z = 0.0f;
    _ZN2nw3lyt4Pane12SetTranslateEPK4Vec3(temp_r0_3, &sp0.x);
    if (temp_r5 != 0) {
        sp10.x = arg_s0;
        sp10.y = arg_s1;
        sub_main_0034DE90(arg0_l, &sp10);
    }
    sub_main_0034E028(arg0_l);
}
