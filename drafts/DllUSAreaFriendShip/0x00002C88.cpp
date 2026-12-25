//@flags: fpreg
#include <math.h>
//! DllUSAreaFriendShip:0x00002C88 sub_DllUSAreaFriendShip_00002C88
#include "types.h"
#include "DllUSAreaFriendShip/Unk_DllUSAreaFriendShip_vtable_00004C74.h"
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


extern "C" s32 sub_DllUSAreaFriendShip_000001D8(s32, u8);
extern "C" u8 *sub_DllUSAreaFriendShip_000002A8(s32);
extern "C" s32 sub_DllUSAreaFriendShip_000002B0(s32, float *);
extern "C" s32 sub_DllUSAreaFriendShip_000002B8(...);
extern "C" s32 sub_DllUSAreaFriendShip_00001CD0(u8 *);
extern "C" s32 sub_DllUSAreaFriendShip_00001DBC(u8 *);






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
extern "C" s32 sub_DllUSAreaFriendShip_00002C88(Unk_DllUSAreaFriendShip_vtable_00004C74 *arg0) {
    s32 sp4;
    s32 sp8;
    f32 temp_s0;
    f32 temp_s17;
    f32 temp_s2;
    f32 temp_s2_c;
    f32 temp_s1;
    f32 var_s16;
    f32 var_s1;
    s32 var_r0;
    {
        s32 var_r4;
        u8 var_r6;
        u8 *temp_r0_3;
        u8 *temp_r0_3_c;
        u8 *temp_r0_4;
        u8 *temp_r0_4_c;
        var_r0 = (*(s32 *)&arg0->m_20);
        if ((var_r0 != 0) && (var_r0 & 1)) {
            u8 **temp_r0;
            if (!(var_r0 & 4)) {
                sub_DllUSAreaFriendShip_00001CD0(((u8 *)arg0));
                if ((*(s32 *)&arg0->m_20) & 2) {
                    var_r6 = 0;
                    var_r4 = 0;
                    if ((s32) M2C_FIELD(M2C_FIELD(((u8 *)arg0), u8 **, 0x1C), s32 *, 4) > 0) {
                        do {
                            temp_r0 = *(u8 ** *)(M2C_FIELD(((u8 *)arg0), s32 *, 4) + (var_r4 * 0x38));
                            if (temp_r0 == 0) {
                                var_r6 += 1;
                            } else if (M2C_FIELD(*temp_r0, s32 (**)(u8 **, s32), 0xF4)(temp_r0, 0) != 0) {
                                var_r6 += 1;
                                M2C_FIELD(*(*(u8 ** *)(M2C_FIELD(((u8 *)arg0), s32 *, 4) + (var_r4 * 0x38))), s32 (**)(u8 **, s32), 0x48)((*(u8 ** *)(M2C_FIELD(((u8 *)arg0), s32 *, 4) + (var_r4 * 0x38))), 0);
                            }
                            var_r4 += 1;
                        } while ((s32) M2C_FIELD(M2C_FIELD(((u8 *)arg0), u8 **, 0x1C), s32 *, 4) > var_r4);
                    }
                    var_r0 = M2C_FIELD(M2C_FIELD(((u8 *)arg0), u8 **, 0x1C), s32 *, 4);
                    if (var_r0 == var_r6) {
                        (*(s32 *)&arg0->m_20) = (s32) ((*(s32 *)&arg0->m_20) | 4);
                        return sub_DllUSAreaFriendShip_000001D8((*(s32 *)&arg0->m_18), arg0->m_41);
                    }
                    /* Duplicate return node #24. Try simplifying control flow for better match */
                    return var_r0;
                }
                temp_r0_3 = sub_DllUSAreaFriendShip_000002A8(M2C_FIELD(((u8 *)arg0), s32 *, 8));
                temp_r0_3_c = temp_r0_3;
                var_r0 = M2C_FIELD(temp_r0_3_c, s32 *, 0xC);
                if (var_r0 != 0) {
                    f32 sp0[3];
                    sub_DllUSAreaFriendShip_000002B0(var_r0, sp0);
                    temp_r0_4 = M2C_FIELD(((u8 *)arg0), u8 **, 0x1C);
                    temp_r0_4_c = temp_r0_4;
                    u8 *temp_r0_4_c_s14 = temp_r0_4_c + 0x14;
                    temp_s1 = M2C_FIELD(temp_r0_4_c_s14, f32 *, 0x0) - sp0[0];
                    temp_s0 = M2C_FIELD(((u8 *) temp_r0_4_c_s14), f32 *, 4) - sp0[1];
                    temp_s2 = M2C_FIELD(((u8 *) temp_r0_4_c_s14), f32 *, 8) - sp0[2];
                    temp_s2_c = temp_s2;
                    {
                        f32 temp_s1_in = temp_s1;
                        var_s16 = 0.0f;
                        {
                            temp_s17 = sqrtf((temp_s1_in * temp_s1_in) + (temp_s0 * temp_s0) + (((f32) (temp_s2_c * temp_s2_c))));
                        }
                    }
                    var_r0 = sub_DllUSAreaFriendShip_000002B8(temp_r0_3_c);
                    if (var_r0 != 1) {
                        if (var_r0 == 2) {
                            {
                                s32 *g_20 = &M2C_FIELD(temp_r0_3_c, s32 *, 0x20);
                                var_r0 = 0x20 & ~(*g_20);
                                if (var_r0 != 0) {
                                    var_s1 = M2C_FIELD(((u8 *)arg0), f32 *, 0x48);
                                } else {
                                    var_s1 = M2C_FIELD(((u8 *)arg0), f32 *, 0x44);
                                }
                                var_s16 = var_s1 + 9.0f;
                            }
                        }
                    } else {
                        var_s16 = M2C_FIELD(((u8 *)arg0), f32 *, 0x4C) + 9.0f;
                    }
                    if (!(temp_s17 >= var_s16)) {
                        sub_DllUSAreaFriendShip_00001DBC(((u8 *)arg0));
                        var_r0 = M2C_FIELD(M2C_FIELD(((u8 *)arg0), u8 **, 0), s32 (**)(u8 *, s32, s32), 0x14)(((u8 *)arg0), 0, 0);
                    }
                }
            }
            return var_r0;
        }
    }
    return var_r0;
}
