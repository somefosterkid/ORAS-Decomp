//@flags: fpreg
//! 0x0035C118 sub_main_0035C118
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


#include "Vec3.h"
struct Unk_DllBattle_Obj8;
extern "C" s32 sub_main_0012FAD8(s32, s32);
extern "C" s32 sub_main_0016B670(Unk_DllBattle_Obj8* pane, u32 id);
extern "C" s32 sub_main_00358B2C(u8 *);
extern "C" s32 sub_main_00359194(u8 *);
extern "C" s32 sub_main_0035A444(u8 *, u32);
extern "C" s32 sub_main_0035A4E8(u8 *);
extern "C" s32 sub_main_0035A6F8(u8 *);
extern "C" s32 sub_main_0035AAF4(u8 *);
extern "C" s32 sub_main_004C64BC(...);
extern "C" s32 sub_main_004C8FC4(s32, s32);










extern "C" s32 sub_main_0035C118(u8 *arg0) {
    Vec3 sp0;
    f32 var_r0;
    f32 var_s0;
    s32 temp_r5;
    s32 var_r5;
    u32 temp_r0;
    u32 temp_r0_2;
    u8 *temp_r0_3;
    temp_r0 = M2C_FIELD(arg0, u32 *, 0x70);
    var_r5 = 0;
    switch (temp_r0) {
    default:
        break;
    case 0:
        var_r5 = sub_main_00359194(arg0);
        M2C_FIELD(arg0, f32 *, 0x68) = (f32) M2C_FIELD(arg0, f32 *, 0x1C);
        break;
    case 1:
        var_r5 = sub_main_0035A4E8(arg0);
        M2C_FIELD(arg0, f32 *, 0x68) = (f32) M2C_FIELD(arg0, f32 *, 0x1C);
        break;
    case 2:
        var_r5 = sub_main_00358B2C(arg0);
        M2C_FIELD(arg0, f32 *, 0x68) = (f32) M2C_FIELD(arg0, f32 *, 0x1C);
        break;
    case 3:
        var_r5 = sub_main_0035AAF4(arg0);
        temp_r0_2 = M2C_FIELD(arg0, u32 *, 0x70);
        if (temp_r0_2 == 4) {
            {
                u8 * c31_0 = M2C_FIELD(arg0, u8 **, 0x80);
                var_s0 = M2C_FIELD(c31_0, f32 *, 0xC4);
            }
        } else if (temp_r0_2 == 0) {
            var_s0 = M2C_FIELD(arg0, f32 *, 0x1C);
        } else {
            {
                s32 c35_0 = M2C_FIELD(arg0, s32 *, 8);
                s32 c35_1 = M2C_FIELD(arg0, s32 *, 0x94);
                sub_main_004C64BC(&sp0, arg0, *(s32 *)(c35_0 + (c35_1 * 0x1C)));
            }
            var_s0 = ((f32) M2C_FIELD(arg0, u32 *, 0x18) - ((M2C_FIELD(arg0, f32 *, 0x20) - sp0.y) / M2C_FIELD(arg0, f32 *, 0x28))) + M2C_FIELD(arg0, f32 *, 0x1C);
        }
        M2C_FIELD(arg0, f32 *, 0x68) = var_s0;
        break;
    case 4:
        var_r5 = sub_main_0035A6F8(arg0);
        temp_r0_3 = M2C_FIELD(arg0, u8 **, 0x80);
        if (temp_r0_3 != 0) {
            var_r0 = M2C_FIELD(temp_r0_3, f32 *, 0xC4);
        } else {
            var_r0 = M2C_FIELD(arg0, f32 *, 0x1C);
        }
        M2C_FIELD(arg0, f32 *, 0x68) = var_r0;
        break;
    case 5:
        temp_r5 = *(s32 *)(M2C_FIELD(arg0, s32 *, 8) + ((sub_main_0035A444(arg0, M2C_FIELD(arg0, u32 *, 0x18)) * 0x1C) + 0x18));
        u8 * h0 = arg0;
        {
            s32 *g_4 = &M2C_FIELD(arg0, s32 *, 4);
            if ((sub_main_004C8FC4((*g_4), temp_r5) != 0) && (sub_main_0016B670(M2C_FIELD(arg0, Unk_DllBattle_Obj8 **, 4), temp_r5) != 0) && (sub_main_0012FAD8((*g_4), temp_r5) == 0)) {
                var_r5 = 0xA;
            } else {
                var_r5 = 7;
                M2C_FIELD(h0, u32 *, 0x70) = 0U;
            }
            M2C_FIELD(arg0, f32 *, 0x68) = (f32) M2C_FIELD(arg0, f32 *, 0x1C);
            break;
        }
    }
    M2C_FIELD(arg0, s32 *, 0xCC) = var_r5;
    return var_r5;
}
