//@flags: fpreg
//! DllUSGymFlight:0x00000C5C sub_DllUSGymFlight_00000C5C
#include "types.h"
#include "DllUSGymFlight/Unk_DllUSGymFlight_flow_00000AA8_A0.h"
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


extern "C" s32 sub_DllUSGymFlight_000001E0(s32, int, s32, int, s32);
extern "C" s32 sub_DllUSGymFlight_000001E8(s32, s32, s32, int, u8 *);
extern "C" s32 sub_DllUSGymFlight_000001F0(...);
extern "C" s32 sub_DllUSGymFlight_000001F8(int, int, float);
extern "C" s32 sub_DllUSGymFlight_00000AA8(u8 *);
extern "C" s32 sub_DllUSGymFlight_000011E0(u8 *, int, s32 *);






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
static __forceinline void Call1(u8 * a0, s32 * const &a2) { sub_DllUSGymFlight_000011E0(a0, 2, a2); }
static __forceinline void Call2(u8 * a0, s32 * const &a2) { sub_DllUSGymFlight_000011E0(a0, 1, a2); }
static __forceinline void Call3(u8 * a0, s32 * const &a2) { sub_DllUSGymFlight_000011E0(a0, 0, a2); }
extern "C" void sub_DllUSGymFlight_00000C5C(Unk_DllUSGymFlight_flow_00000AA8_A0 *arg0) {
    Vec3 spC;
    s32 var_r3;
    u32 var_r4;
    u8 **temp_r0_4;
    u8 **temp_r0_4_c;
    u8 **temp_r0_5;
    u8 **temp_r0_6;
    u8 **temp_r0_7;
    u8 *temp_r0;
    u8 *temp_r0_2;
    u8 *temp_r0_3;
    u8 *temp_r6;
    u8 *temp_r7;
    temp_r0 = M2C_FIELD(((u8 *)arg0), u8 **, 8);
    sub_DllUSGymFlight_000001E0((*(s32 *)&arg0->m_c), 0, M2C_FIELD(temp_r0, s32 *, 0x2C), -1, M2C_FIELD(temp_r0, s32 *, 0x24));
    temp_r0_2 = M2C_FIELD(((u8 *)arg0), u8 **, 8);
    temp_r7 = ((u8 *)arg0) + 0x38;
    sub_DllUSGymFlight_000001E8((*(s32 *)&arg0->m_c), M2C_FIELD((temp_r0_2 + 0x24), s32 *, 8), M2C_FIELD(temp_r0_2, s32 *, 0x24), 0, temp_r7);
    var_r4 = 0;
    do {
        var_r3 = -1;
        switch (var_r4) {
        case 0:
        case 1:
        case 2:
            var_r3 = 2;
            break;
        case 3:
        case 4:
            var_r3 = 4;
            break;
        case 5:
            var_r3 = 3;
            break;
        case 6:
            var_r3 = 1;
            break;
        default:
            break;
        }
        if (var_r3 != -1) {
            temp_r0_3 = M2C_FIELD(((u8 *)arg0), u8 **, 8);
            sub_DllUSGymFlight_000001F0((*(s32 *)&arg0->m_c), M2C_FIELD((temp_r0_3 + 0x24), s32 *, 8), M2C_FIELD(temp_r0_3, s32 *, 0x24), var_r3, ((u8 *)arg0) + (var_r4 * 4) + 0x1C, temp_r7, 0);
        }
        temp_r6 = ((u8 *)arg0) + (var_r4 * 4);
        temp_r0_4 = M2C_FIELD(temp_r6, u8 ***, 0x1C);
        temp_r0_4_c = temp_r0_4;
        u8 *ptr0 = M2C_FIELD(((u8 *)arg0), u8 **, 8);
        M2C_FIELD(*temp_r0_4_c, s32 (**)(u8 **, s32, u8 *, s32, s32, s32, s32), 0x108)(temp_r0_4_c, M2C_FIELD(ptr0, s32 *, 0x2C), ((u8 *)arg0) + 0x38, 0, 0, -2, 0);
        temp_r0_5 = M2C_FIELD(temp_r6, u8 ***, 0x1C);
        M2C_FIELD(*temp_r0_5, s32 (**)(u8 **, s32, f32), 0xD4)(temp_r0_5, 0, 0.0f);
        temp_r0_6 = M2C_FIELD(temp_r6, u8 ***, 0x1C);
        M2C_FIELD(*temp_r0_6, s32 (**)(u8 **, s32, f32), 0xCC)(temp_r0_6, 0, 0.0f);
        temp_r0_7 = M2C_FIELD(temp_r6, u8 ***, 0x1C);
        M2C_FIELD(*temp_r0_7, s32 (**)(u8 **, s32, s32), 0x100)(temp_r0_7, 0, 0);
        var_r4 += 1;
    } while ((s32) var_r4 < 7);
    spC.Set(378.0f, 2.0f, 576.0f);
    s32 * arg1_2 = (s32 *)&spC;
    Call3(((u8 *)arg0), (s32 *)&spC);
    spC.Set(486.0f, 56.0f, 504.0f);
    Call2(((u8 *)arg0), ((s32 *)&spC));
    spC.Set(414.0f, 56.0f, 414.0f);
    s32 * arg3_2 = (s32 *)&spC;
    s32 * arg2_2 = (s32 *)&spC;
    sub_DllUSGymFlight_000011E0(((u8 *)arg0), 3, arg2_2);
    spC.Set(144.0f, 110.0f, 396.0f);
    sub_DllUSGymFlight_000011E0(((u8 *)arg0), 5, arg3_2);
    spC.Set(486.0f, 110.0f, 252.0f);
    Call1(((u8 *)arg0), (s32 *)&spC);
    spC.Set(414.0f, 110.0f, 216.0f);
    s32 * arg5_2 = (s32 *)&spC;
    s32 * arg4_2 = ((s32 *)&spC);
    sub_DllUSGymFlight_000011E0(((u8 *)arg0), 4, arg4_2);
    { float k0 = 288.0f; spC.Set(k0, 110.0f, 234.0f);
     }sub_DllUSGymFlight_000011E0(((u8 *)arg0), 6, arg5_2);
    sub_DllUSGymFlight_00000AA8(((u8 *)arg0));
    sub_DllUSGymFlight_000001F8(0xA002E, 0, 0.0f);
}
