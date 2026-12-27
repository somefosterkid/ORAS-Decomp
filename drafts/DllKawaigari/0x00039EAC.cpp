//@flags: fpregO2
//! DllKawaigari:0x00039EAC sub_DllKawaigari_00039EAC
#include "types.h"
struct Unk_FieldCamParams;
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


extern "C" s32 *sub_DllKawaigari_00000328(...);
extern "C" s32 sub_DllKawaigari_00000330(u8 *, s32, f32);
extern "C" s32 sub_DllKawaigari_00000338(u8 *, u8 *, f32);
extern "C" s32 sub_DllKawaigari_000004A8(Unk_FieldCamParams* self, f32 v);
extern "C" s32 sub_DllKawaigari_0001EED0(u8 *, u8 *, s32 *);
extern "C" s32 sub_DllKawaigari_0001EF64(s32 *, u16, u16, int);
extern "C" s32 sub_DllKawaigari_0001F2C8(u8 *, s32);
extern "C" u8 *sub_DllKawaigari_0001FA9C(void);








extern s32 data_DllKawaigari_0010CD64;

static inline f32 ihget_waigari_00039EAC_0_c(u8 * p) { return M2C_FIELD(p, f32 *, 0x1C); }
static inline f32 ihget_waigari_00039EAC_1_c(u8 * p) { return M2C_FIELD(p, f32 *, 0x14); }
static inline u16 ihget_waigari_00039EAC_2_c(u8 * p) { return M2C_FIELD(p, u16 *, 0x4A); }
static inline f32 ihget_waigari_00039EAC_3_c(u8 * p) { return M2C_FIELD(p, f32 *, 0); }
static inline f32 ihget_waigari_00039EAC_4_c(u8 * p) { return M2C_FIELD(p, f32 *, 4); }
static inline f32 ihget_waigari_00039EAC_5_c(u8 * p) { return M2C_FIELD(p, f32 *, 8); }
static inline s32 ihget_waigari_00039EAC_6_c(u8 * p) { return M2C_FIELD(p, s32 *, 0); }
static inline s32 ihget_waigari_00039EAC_7_c(u8 * p) { return M2C_FIELD(p, s32 *, 4); }
static inline s32 ihget_waigari_00039EAC_8_c(u8 * p) { return M2C_FIELD(p, s32 *, 8); }
static inline f32 ihget_waigari_00039EAC_9_c(u8 * p) { return M2C_FIELD(p, f32 *, 0x18); }
static inline f32 ihget_waigari_00039EAC_10_c(u8 * p) { return M2C_FIELD(p, f32 *, 0x10); }
static s32 sub_DllKawaigari_00039EAC_body(u8 *arg0, s32 k0) {
    u8 *arg0_c = arg0;
    s32 sp0[3];
    s32 spC[2];
    s32 var_r1;
    f32 temp_s0;
    f32 temp_s1;
    s32 *temp_r0;
    s32 *temp_r0_5;
    s32 *var_r8;
    s32 var_r7;
    u8 *temp_r0_2;
    u8 *temp_r0_3;
    u8 *temp_r0_4;
    u8 *temp_r5;
    u8 *temp_r6;

    if (M2C_FIELD(arg0_c, s32 *, 0x28) != 0) {
        temp_r0 = sub_DllKawaigari_00000328(M2C_FIELD(M2C_FIELD(&data_DllKawaigari_0010CD64, u8 **, 0x48), s32 *, 0x20), ((s32 *)"p_FallCatch"));
        if (temp_r0 != 0) {
            *temp_r0 = 2;
        }
        return 0;
    }
    temp_r5 = M2C_FIELD(arg0_c, u8 **, 4);
    temp_r6 = temp_r5 + 4;
    if (!((ihget_waigari_00039EAC_0_c(temp_r5) - 1.0f) > ihget_waigari_00039EAC_1_c(temp_r5))) {
        if ((ihget_waigari_00039EAC_2_c(temp_r5) - 2) == 0x16) {
            var_r1 = 0x18;
        } else {
            var_r1 = 0;
        }
        sub_DllKawaigari_0001F2C8(temp_r5, var_r1);
    }
    var_r8 = 0;
    var_r7 = k0;
    M2C_FIELD(arg0_c, f32 *, 0x20) = (f32) (M2C_FIELD(arg0_c, f32 *, 0x20) - 0.04086104f);
    M2C_FIELD(arg0_c, f32 *, 0x10) = (f32) (M2C_FIELD(arg0_c, f32 *, 0x10) + M2C_FIELD(arg0_c, f32 *, 0x1C));
    M2C_FIELD(arg0_c, f32 *, 0x14) = (f32) (M2C_FIELD(arg0_c, f32 *, 0x14) + M2C_FIELD(arg0_c, f32 *, 0x20));
    M2C_FIELD(arg0_c, f32 *, 0x18) = (f32) (M2C_FIELD(arg0_c, f32 *, 0x18) + M2C_FIELD(arg0_c, f32 *, 0x24));
    if (M2C_FIELD(arg0_c, f32 *, 0x14) < 0.0f) {
        M2C_FIELD(arg0_c, f32 *, 0x14) = 0.0f;
        temp_r0_2 = sub_DllKawaigari_0001FA9C();
        M2C_FIELD(arg0_c, f32 *, 0x1C) = (f32) ihget_waigari_00039EAC_3_c(temp_r0_2);
        M2C_FIELD(arg0_c, f32 *, 0x20) = (f32) ihget_waigari_00039EAC_4_c(temp_r0_2);
        M2C_FIELD(arg0_c, f32 *, 0x24) = (f32) ihget_waigari_00039EAC_5_c(temp_r0_2);
        temp_r0_3 = sub_DllKawaigari_0001FA9C();
        var_r8 = &sp0[0];
        sp0[0] = ihget_waigari_00039EAC_6_c(temp_r0_3);
        sp0[1] = ihget_waigari_00039EAC_7_c(temp_r0_3);
        sp0[2] = ihget_waigari_00039EAC_8_c(temp_r0_3);
        sub_DllKawaigari_00000330(temp_r5, 0, 0.125f);
        var_r7 = 0;
        temp_r0_4 = M2C_FIELD(M2C_FIELD(&data_DllKawaigari_0010CD64, u8 **, 4), u8 **, 0xF8);
        M2C_FIELD(temp_r0_4, f32 *, 0x244) = 0.0f;
        M2C_FIELD(temp_r0_4, s8 *, 0x337) = k0;
        M2C_FIELD(&data_DllKawaigari_0010CD64, f32 *, 8) = 0.0f;
    } else if (M2C_FIELD(M2C_FIELD(&data_DllKawaigari_0010CD64, u8 **, 0x10), u8 *, 0x1E9) != 0) {
          sub_DllKawaigari_0001EF64(&spC[0], M2C_FIELD(M2C_FIELD(&data_DllKawaigari_0010CD64, u8 **, 0x10), u16 *, 0x1E4), M2C_FIELD(M2C_FIELD(&data_DllKawaigari_0010CD64, u8 **, 0x10), u16 *, 0x1E6), 1);
        temp_s1 = M2C_FIELD(spC, f32 *, 4) - M2C_FIELD((arg0_c + 0x10), f32 *, 4);
        if (M2C_BITWISE(s32, (((M2C_FIELD(spC, f32 *, 0) - M2C_FIELD(arg0_c, f32 *, 0x10)) * (M2C_FIELD(spC, f32 *, 0) - M2C_FIELD(arg0_c, f32 *, 0x10))) + (temp_s1 * temp_s1))) < 0x42C80000) {
            temp_r0_5 = sub_DllKawaigari_00000328(M2C_FIELD(M2C_FIELD(&data_DllKawaigari_0010CD64, u8 **, 0x48), s32 *, 0x20), ((s32 *)"p_FallCatch"));
            if (temp_r0_5 != 0) {
                *temp_r0_5 = k0;
            }
            var_r7 = 0;
        }
    }
    sub_DllKawaigari_00000338(temp_r5, arg0_c + 0x10, 0.125f);
    sub_DllKawaigari_0001EED0(arg0_c, arg0_c + 0x10, var_r8);
    if (!(ihget_waigari_00039EAC_9_c(temp_r6) > ihget_waigari_00039EAC_10_c(temp_r6))) {
        M2C_FIELD(M2C_FIELD(temp_r5, u8 **, 0), s32 (**)(u8 *, u16), 0x18)(temp_r5, ihget_waigari_00039EAC_2_c(temp_r5));
        sub_DllKawaigari_000004A8((Unk_FieldCamParams *)temp_r5, 1.0f);
    }
    return var_r7;
}

extern "C" s32 sub_DllKawaigari_00039EAC(u8 *arg0) {
    s32 h0 = 1;
    return sub_DllKawaigari_00039EAC_body(arg0, h0);
}
