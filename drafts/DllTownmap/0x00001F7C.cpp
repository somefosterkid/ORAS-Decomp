//! DllTownmap:0x00001F7C sub_DllTownmap_00001F7C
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
extern "C" s32 sub_DllTownmap_000001A0(void);
extern "C" s32 sub_DllTownmap_00000218(void);
extern "C" s32 sub_DllTownmap_00000270(u8 *, s32, s32, Vec3 *);
extern "C" s32 sub_DllTownmap_000003D8(void);
extern "C" s32 sub_DllTownmap_000003E0(...);
extern "C" s32 sub_DllTownmap_000003E8(s32);
extern "C" s32 sub_DllTownmap_000003F0(u8 *, int);
extern "C" s32 sub_DllTownmap_000003F8(s32);
extern "C" s32 sub_DllTownmap_00000400(s32);
extern "C" s32 sub_DllTownmap_00000408(s32, s32, s32, int);
extern "C" s32 sub_DllTownmap_00000410(s32, s32);
extern "C" s32 sub_DllTownmap_0000661C(u8 *, s32);












extern s32 data_DllTownmap_0000EA34;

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
#include "DllTownmap/Unk_DllTownmap_vtable_0000F1A4.h"
static __forceinline void SetPos1F7C(u8 *obj, const Vec3 &pos)
{
    sub_DllTownmap_00000270(obj, 0, 0x10, (Vec3 *)&pos);
    { Vec3 *at_0 = (Vec3 *)(obj + 0x9C); *at_0 = pos; }
}
static __forceinline Vec3 ScreenPos1F7C(s16 x, s16 y)
{
    Vec3 v;
    v.Set(x, y, 0.0f);
    return v;
}
extern "C" u8 sub_DllTownmap_00001F7C(u8 *arg0) {
    s16 y_s;
    s16 x_s;
    u8 *arg0_c = arg0;
    Vec3 sp0;
    s32 temp_r0;
    s32 temp_r0_c;
    s32 temp_r5;
    s32 temp_r5_c;
    s32 temp_r6;
    s32 temp_r7;
    s32 temp_r7_2;
    u8 var_r0;
    u8 *temp_r4;
    u8 *temp_r4_2;
    u8 *var_r0_2;
    if (M2C_FIELD(arg0_c, u8 *, 0xA8) == 0 && M2C_FIELD(arg0_c, u8 *, 0xCC) == 0) {
        var_r0 = M2C_FIELD(arg0_c, u8 *, 0xE8);
        if (var_r0 != 0) {
            sub_DllTownmap_00000218();
            temp_r6 = sub_DllTownmap_000003E0(sub_DllTownmap_000003D8(), 0);
            if (sub_DllTownmap_000003E8(temp_r6) != 0) {
                temp_r7 = sub_DllTownmap_000003F0(M2C_FIELD(arg0_c, u8 **, 0xA4), 0);
                temp_r5 = sub_DllTownmap_000003F8(temp_r6);
                temp_r5_c = temp_r5;
                temp_r0 = sub_DllTownmap_00000400(temp_r6);
                temp_r0_c = temp_r0;
                if (sub_DllTownmap_00000408(temp_r7, temp_r5_c, temp_r0_c, 2) == 0 && sub_DllTownmap_00000408(temp_r7, temp_r5_c, temp_r0_c, 0x21) == 0) {
                    var_r0_2 = M2C_FIELD(arg0_c, u8 **, 0xC8);
                    if (var_r0_2 != 0) {
                        var_r0_2 = M2C_FIELD(var_r0_2, u8 **, 0x84);
                        if (var_r0_2 != 0) {
                            var_r0_2 = (u8 *) sub_DllTownmap_000001A0();
                        }
                    }
                    temp_r7_2 = *((s32 *)((u8 *)(&data_DllTownmap_0000EA34) + ((s32) var_r0_2 * 4)));
                    if (sub_DllTownmap_00000410(M2C_FIELD(arg0_c, s32 *, 0xA0), temp_r7_2) != 0) {
                        sub_DllTownmap_0000661C(arg0_c, temp_r7_2);
                        temp_r4 = M2C_FIELD(arg0_c, u8 **, 0xA4);
                        {
                            s16 sy = temp_r0_c;
                            s16 x = temp_r5_c - 0xA0;
                            s16 y = 0x78 - sy;
                            sp0.Set(x, y, 0.0f);
                        }
                        SetPos1F7C(temp_r4, sp0);
                        var_r0 = 1;
                        return var_r0;
                    }
                }
            }
        } else {
            return var_r0;
        }
    }
    return 0U;
}
