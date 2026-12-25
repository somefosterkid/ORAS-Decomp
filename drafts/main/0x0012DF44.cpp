//! 0x0012DF44 sub_main_0012DF44
#include "types.h"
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


#include "MathTypes.h"
extern "C" s32 __aeabi_vec_ctor_nocookie_nodtor(...);
extern "C" s32 sub_main_00139564(s32, f32);
extern "C" s32 sub_main_001395E4(s32, f32);
extern "C" s32 sub_main_00139664(s32, f32);
extern "C" s32 sub_main_00139698(s32, f32, f32, f32);
extern "C" s32 sub_main_00139710(...);
extern "C" s32 sub_main_001397C0(s32, Vec4 *);
extern "C" s32 sub_main_00139854(s32, f32 *);
extern "C" s32 sub_main_001398E0(s32, f32 *);
extern "C" s32 sub_main_00139968(s32, f32 *);
extern "C" s32 sub_main_0013DB2C(u8 *, s32, s32, s32, f32, f32 *, s32, f32 *);
extern "C" s32 sub_main_0013DCC4(u8 *, s32, s32, s32, f32, f32 *, s32, s32);
extern "C" s32 sub_main_0013DEF4(u8 *, s32, s32, s32, f32, f32, s32 *(*)[], s32 *(*)[]);
extern "C" s32 sub_main_0013E238(u8 *, s32, s32, s32, f32, f32, s32 *, s32 *);
extern "C" s32 sub_main_00145328(s32, f32 *);
extern "C" s32 sub_main_001484D4(f32 *);
extern "C" s32 sub_main_0014C7A4(...);

















extern s32 data_005961F8;
extern s32 sub_main_001236CC;
extern s32 sub_main_00149850;

extern "C" f32 *sub_main_0012DF44(u8 *arg0, u8 *arg1) {
    s32 sp28[2];
    f32 sp34;
    f32 sp38;
    s32 sp48[2];
    s32 spA8[1];
    s32 spB0[2];
    s32 spB8[2];
    s32 spC8[2];
    s32 spD0[2];
    s32 spD8[2];
    s32 spE8[2];
    s32 spF0[2];
    s32 sp108[2];
    s32 sp128[2];
    s32 sp148[4];
    s32 *(*sp8)[];                              /* compiler-managed */
    s32 **spC;
    s32 **sp10;
    s32 *(*sp14)[];                             /* compiler-managed */
    f32 sp30;
    f32 sp3C;
    f32 sp40;
    f32 sp44;
    f32 sp50;
    f32 sp54;
    s32 *sp58;
    Vec4 sp60;
    f32 sp60.w;                                       /* compiler-managed */
    f32 sp70;
    f32 sp74;
    f32 sp78;
    f32 sp7C;
    Vec4 sp80;
    f32 sp90;
    f32 sp94;
    f32 sp98;
    f32 sp9C;
    f32 spA0;
    f32 spA4;
    f32 spAC;
    s32 *spC0;
    s32 *spE0;
    s32 *spF8;
    s32 *sp100;
    f32 sp110;
    f32 sp114;
    s32 *sp118;
    s32 **sp11C;
    s32 sp120;
    s32 sp124;
    s32 **sp130;
    s32 **sp134;
    s32 *sp138;
    s32 *sp158;
    M2C_UNK32 sp230;
    s32 sp234;
    s32 sp238;
    s32 sp23C;
    f32 *temp_r1_3;
    f32 *temp_r2_3;
    f32 *temp_s17;
    f32 *var_r0_2;
    f32 temp_s0;
    f32 temp_s0_2;
    f32 temp_s0_3;
    f32 temp_s0_4;
    f32 temp_s0_5;
    f32 temp_s16;
    f32 temp_s18;
    f32 temp_s19;
    f32 temp_s1;
    f32 temp_s22;
    f32 temp_s23;
    f32 temp_s24;
    f32 temp_s25;
    f32 temp_s2;
    f32 temp_s3;
    f32 var_s0;
    f32 var_s0_2;
    f32 var_s0_3;
    f32 var_s18;
    f32 var_s1;
    f32 var_s1_2;
    f32 var_s2;
    f32 var_s2_2;
    f32 var_s3;
    f32 var_s3_2;
    s32 temp_ip;
    s32 temp_r0_6;
    s32 temp_r1_4;
    s32 temp_r1_5;
    s32 temp_r1_6;
    s32 temp_r1_7;
    s32 temp_r1_8;
    s32 temp_r2_4;
    s32 temp_r2_5;
    s32 temp_r3_2;
    s32 temp_r4;
    s32 temp_r4_2;
    s32 temp_sb;
    s32 var_fp;
    s32 var_r6;
    s32 var_r7;
    s32 var_sl;
    u32 var_r0_3;
    u32 var_r4;
    u32 var_r4_2;
    u32 var_sb;
    u8 temp_r0;
    u8 temp_r0_2;
    u8 temp_r1_2;
    u8 var_r0;
    u8 *temp_r0_3;
    u8 *temp_r0_4;
    u8 *temp_r0_5;
    u8 *temp_r0_7;
    u8 *temp_r1;
    u8 *temp_r1_9;
    u8 *temp_r2;
    u8 *temp_r2_2;
    u8 *temp_r3;
    u8 *temp_r4_3;

    if (M2C_FIELD(arg0, u8 **, 8) != 0) {
        var_r0 = M2C_FIELD(arg0, u8 *, 0x38);
        if (var_r0 != 0) {
            temp_r1 = M2C_FIELD(arg0, u8 **, 4);
            var_r7 = 0;
            temp_r0 = M2C_FIELD(temp_r1, u8 *, 0x128);
            temp_s16 = M2C_FIELD(temp_r1, f32 *, 0x12C);
            var_r6 = 0;
            switch (temp_r0) {
            default:
                break;
            case 1:
                var_r7 = 1;
                var_r6 = 1;
                break;
            case 2:
                var_r7 = 2;
block_20:
                var_r6 = 2;
                break;
            case 3:
                var_r7 = 3;
block_22:
                var_r6 = 3;
                break;
            case 4:
                var_r6 = 1;
                break;
            case 5:
                var_r7 = 1;
                goto block_20;
            case 6:
                var_r7 = 2;
                goto block_22;
            case 7:
                var_r7 = 3;
                break;
            }
            temp_r2 = M2C_FIELD(arg0, u8 **, 0);
            temp_r1_2 = M2C_FIELD(temp_r2, u8 *, 0x1D);
            temp_r0_2 = M2C_FIELD(temp_r2, u8 *, 0x1C);
            temp_s17 = M2C_FIELD(temp_r2, f32 **, 0x2C);
            if (temp_r1_2 == 7) {
                var_sl = 2;
            } else if (temp_r1_2 != 8) {
                var_sl = 0;
            } else {
                var_sl = 1;
            }
            if (temp_r0_2 == 7) {
                var_fp = 2;
            } else if (temp_r0_2 != 8) {
                var_fp = 0;
            } else {
                var_fp = 1;
            }
            M2C_FIELD(&sp230, M2C_UNK32 *, 0) = 0;
            M2C_FIELD(&sp230, f32 *, 4) = 0.5f;
            M2C_FIELD(&sp230, f32 *, 8) = 0.5f;
            M2C_FIELD(&sp23C, M2C_UNK32 *, 0) = 0;
            M2C_FIELD(&sp23C, M2C_UNK32 *, 4) = 0x3F000000;
            M2C_FIELD(&sp23C, M2C_UNK32 *, 8) = 0x3F000000;
            temp_r0_3 = M2C_FIELD(arg0, u8 **, 8);
            if (M2C_FIELD(temp_r0_3, s32 *, 0x40) != 0) {
                temp_r0_4 = M2C_FIELD(temp_r0_3, u8 **, 0xC);
                sp234 = M2C_FIELD(temp_r0_4, s32 *, 0xFC);
                sp230 = M2C_FIELD(temp_r0_4, M2C_UNK32 *, 0xF8);
                sp238 = M2C_FIELD(temp_r0_4, s32 *, 0x100);
                temp_r2_2 = M2C_FIELD(M2C_FIELD(arg0, u8 **, 8), u8 **, 0xC);
                M2C_FIELD(&sp23C, M2C_UNK32 *, 0) = (M2C_UNK32) M2C_FIELD(temp_r2_2, M2C_UNK32 *, 0x110);
                M2C_FIELD(&sp23C, M2C_UNK32 *, 4) = (M2C_UNK32) M2C_FIELD(temp_r2_2, M2C_UNK32 *, 0x114);
                M2C_FIELD(&sp23C, M2C_UNK32 *, 8) = (M2C_UNK32) M2C_FIELD(temp_r2_2, M2C_UNK32 *, 0x118);
            }
            __aeabi_vec_ctor_nocookie_nodtor((s32 *(*)[]) &spA8[0], &sub_main_00149850, 0x10, 2);
            __aeabi_vec_ctor_nocookie_nodtor((s32 *(*)[]) &spC8[0], &sub_main_00149850, 0x10, 2);
            __aeabi_vec_ctor_nocookie_nodtor((s32 *(*)[]) &spE8[0], &sub_main_00149850, 0x10, 2);
            __aeabi_vec_ctor_nocookie_nodtor((s32 *(*)[]) &sp108[0], &sub_main_00149850, 0x10, 2);
            __aeabi_vec_ctor_nocookie_nodtor((s32 *(*)[]) &sp148[0], &sub_main_00149850, 0x10, 2);
            __aeabi_vec_ctor_nocookie_nodtor((s32 *(*)[]) &sp128[0], &sub_main_00149850, 0x10, 2);
            sp8 = (s32 *(*)[]) &spE8[0];
            sp14 = (s32 *(*)[]) &sp128[0];
            M2C_FIELD(&spC, s32 **, 0) = &sp108[0];
            M2C_FIELD(&spC, s32 **, 4) = &sp148[0];
            sub_main_0013DEF4(arg0, var_sl, var_r7, var_r6, temp_s16, 0.0f, (s32 *(*)[]) &spA8[0], (s32 *(*)[]) &spC8[0]);
            sp10 = &sp158;
            spC = &sp118;
            sp14 = &sp138;
            sp8 = &spF8;
            sub_main_0013DEF4(arg0, var_fp, var_r7, var_r6, temp_s16, 0.0f, (s32 *(*)[]) &spB8[0], (s32 *(*)[]) &spD8[0]);
            sp98 = 0.0f;
            sp9C = 0.0f;
            M2C_FIELD(&spA0, f32 *, 0) = 0.0f;
            M2C_FIELD(&spA0, f32 *, 4) = 1.0f;
            sp60.x = 0.0f;
            sp60.y = 0.0f;
            M2C_FIELD(&sp60.z, f32 *, 0) = 0.0f;
            M2C_FIELD(&sp60.z, f32 *, 4) = 1.0f;
            sp50 = 0.0f;
            sp54 = 0.0f;
            M2C_FIELD(&sp58, s32 **, 0) = 0;
            M2C_FIELD(&sp58, f32 *, 4) = 1.0f;
            sp70 = 0.0f;
            sp74 = 0.0f;
            M2C_FIELD(&sp78, f32 *, 0) = 0.0f;
            M2C_FIELD(&sp78, f32 *, 4) = 1.0f;
            sp40 = 0.0f;
            sp44 = 0.0f;
            M2C_FIELD(&sp48[0], s32 **, 0) = 0;
            M2C_FIELD(&sp48[0], f32 *, 4) = 1.0f;
            sp80.x = 0.0f;
            sp80.y = 0.0f;
            M2C_FIELD(&sp80.z, f32 *, 0) = 0.0f;
            M2C_FIELD(&sp80.z, f32 *, 4) = 1.0f;
            sub_main_0014C7A4(&sp98, (s32 *(*)[]) &spA8[0], &spA8[0] + 0x10, &sp80.z, temp_s17);
            sub_main_0014C7A4(&sp60, (s32 *(*)[]) &spC8[0], &spC8[0] + 0x10, temp_s17);
            sub_main_0014C7A4(&sp50, (s32 *(*)[]) &spE8[0], &spF8, temp_s17);
            sub_main_0014C7A4(&sp70, (s32 *(*)[]) &sp108[0], &sp118, temp_s17);
            sub_main_0014C7A4(&sp40, (s32 *(*)[]) &sp148[0], &sp158, temp_s17);
            sub_main_0014C7A4(&sp80, (s32 *(*)[]) &sp128[0], &sp138, temp_s17);
            temp_s3 = sp98 + sp40;
            sp98 = temp_s3;
            M2C_FIELD(&sp9C, f32 *, 0) = M2C_FIELD(&sp9C, f32 *, 0) + sp44;
            M2C_FIELD(&sp9C, f32 *, 4) = (f32) (M2C_FIELD(&sp9C, f32 *, 4) + M2C_BITWISE(f32, M2C_FIELD(&sp48[0], s32 **, 0)));
            M2C_FIELD(&sp9C, f32 *, 8) = (f32) (M2C_FIELD(&sp9C, f32 *, 8) + M2C_FIELD(&sp48[0], f32 *, 4));
            var_s0 = temp_s3;
            if (!(var_s0 > 0.0f)) {
                var_s0 = 0.0f;
            }
            sp98 = var_s0;
            var_s1 = sp9C;
            if (!(var_s1 > 0.0f)) {
                var_s1 = 0.0f;
            }
            sp9C = var_s1;
            var_s2 = spA0;
            if (!(var_s2 > 0.0f)) {
                var_s2 = 0.0f;
            }
            spA0 = var_s2;
            var_s3 = spA4;
            if (!(var_s3 > 0.0f)) {
                var_s3 = 0.0f;
            }
            spA4 = var_s3;
            if (M2C_BITWISE(s32, var_s0) > 0x3F800000) {
                var_s0 = 1.0f;
            }
            if (M2C_BITWISE(s32, var_s1) > 0x3F800000) {
                var_s1 = 1.0f;
            }
            sp98 = var_s0;
            if (M2C_BITWISE(s32, var_s2) > 0x3F800000) {
                var_s2 = 1.0f;
            }
            sp9C = var_s1;
            if (M2C_BITWISE(s32, var_s3) > 0x3F800000) {
                var_s3 = 1.0f;
            }
            spA0 = var_s2;
            spA4 = var_s3;
            temp_s2 = sp60.x + sp80.x;
            var_s3_2 = sp60.w + sp80.w;
            temp_s0 = M2C_FIELD(&sp60.y, f32 *, 0) + sp80.y;
            sp60.x = temp_s2;
            sp60.w = var_s3_2;
            M2C_FIELD(&sp60.y, f32 *, 0) = temp_s0;
            M2C_FIELD(&sp60.y, f32 *, 4) = (f32) (M2C_FIELD(&sp60.y, f32 *, 4) + sp80.z);
            var_s1_2 = temp_s2;
            var_s2_2 = temp_s0;
            if (!(var_s1_2 > 0.0f)) {
                var_s1_2 = 0.0f;
            }
            sp60.x = var_s1_2;
            if (!(var_s2_2 > 0.0f)) {
                var_s2_2 = 0.0f;
            }
            sp60.y = var_s2_2;
            var_s0_2 = sp60.z;
            if (!(var_s3_2 > 0.0f)) {
                var_s0_2 = 0.0f;
                var_s3_2 = 0.0f;
            }
            sp60.z = var_s0_2;
            if (M2C_BITWISE(s32, var_s1_2) > 0x3F800000) {
                var_s1_2 = 1.0f;
            }
            if (M2C_BITWISE(s32, var_s2_2) > 0x3F800000) {
                var_s2_2 = 1.0f;
            }
            sp60.w = var_s3_2;
            if (M2C_BITWISE(s32, var_s0_2) > 0x3F800000) {
                var_s0_2 = 1.0f;
            }
            sp60.x = var_s1_2;
            if (M2C_BITWISE(s32, var_s3_2) > 0x3F800000) {
                var_s3_2 = 1.0f;
            }
            sp60.y = var_s2_2;
            sp60.z = var_s0_2;
            sp60.w = var_s3_2;
            sub_main_00139710(M2C_FIELD(arg1, s32 *, 0), (s32 *) &sp98);
            sub_main_001397C0(M2C_FIELD(arg1, s32 *, 0), &sp60);
            sub_main_001398E0(M2C_FIELD(arg1, s32 *, 0), &sp50);
            sub_main_00139968(M2C_FIELD(arg1, s32 *, 0), &sp70);
            sub_main_00139710(M2C_FIELD(arg1, s32 *, 4), (s32 *) &sp98);
            sub_main_001397C0(M2C_FIELD(arg1, s32 *, 4), &sp60);
            sub_main_0013DB2C(arg0, var_sl, var_fp, var_r7, temp_s16, temp_s17, var_r6, &sp30);
            if ((sp30 == 0.0f) && (sp34 == 0.0f) && (sp38 == 0.0f)) {

            } else {
                sub_main_001484D4(&sp30);
                sub_main_00139854(M2C_FIELD(arg1, s32 *, 0), &sp30);
                sub_main_00139854(M2C_FIELD(arg1, s32 *, 4), &sp30);
            }
            var_r4 = 0;
            M2C_FIELD(&sp128[0], s32 **, 0) = M2C_FIELD(&data_005961F8, s32 **, 8);
            M2C_FIELD(&sp128[0], s32 *, 4) = (s32) M2C_FIELD(&data_005961F8, s32 *, 0xC);
            sp120 = M2C_FIELD(arg1, s32 *, 0xC);
            sp124 = M2C_FIELD(arg1, s32 *, 8);
            sp60.w = &sp3C;
            sp11C = &sp100;
            sp130 = &spE0;
            sp134 = &spC0;
            sp138 = &sp58;
            do {
                if ((&sp120)[var_r4] != 0) {
                    var_s18 = 0.0f;
                    if ((&sp128[0])[var_r4] == (s32 *)0x168) {
                        var_s18 = M2C_FIELD(arg0, f32 *, 0x178);
                    }
                    __aeabi_vec_ctor_nocookie_nodtor((s32 *(*)[]) &sp48[0], &sub_main_00149850, 0x10, 2);
                    __aeabi_vec_ctor_nocookie_nodtor((s32 *(*)[]) &spB0[0], &sub_main_00149850, 0x10, 2);
                    __aeabi_vec_ctor_nocookie_nodtor((s32 *(*)[]) &spD0[0], &sub_main_00149850, 0x10, 2);
                    __aeabi_vec_ctor_nocookie_nodtor((s32 *(*)[]) &spF0[0], &sub_main_00149850, 0x10, 2);
                    __aeabi_vec_ctor_nocookie_nodtor((s32 *(*)[]) &sp30, &sub_main_001236CC, 0xC, 2);
                    M2C_FIELD(&sp8, s32 ***, 0) = &spB0[0];
                    M2C_FIELD(&sp8, s32 ***, 4) = &spD0[0];
                    M2C_FIELD(&sp8, s32 ***, 8) = &spF0[0];
                    M2C_FIELD(&sp8, f32 **, 0xC) = &sp30;
                    sub_main_0013E238(arg0, var_sl, var_r7, var_r6, temp_s16, var_s18, (&sp128[0])[var_r4], &sp48[0]);
                    spC = M2C_FIELD(&sp130, s32 ***, 0);
                    sp8 = M2C_FIELD(&sp130, s32 *(**)[], 4);
                    M2C_FIELD(&sp10, s32 ***, 0) = sp11C;
                    M2C_FIELD(&sp10, f32 **, 4) = sp60.w;
                    sub_main_0013E238(arg0, var_fp, var_r7, var_r6, temp_s16, var_s18, (&sp128[0])[var_r4], sp138);
                    sp70 = 0.0f;
                    sp74 = 0.0f;
                    sp78 = 0.0f;
                    sp7C = 1.0f;
                    sp80.x = 0.0f;
                    sp80.y = 0.0f;
                    sp80.z = 0.0f;
                    sp80.w = 1.0f;
                    sp90 = 0.0f;
                    sp94 = 0.0f;
                    sp98 = 0.0f;
                    sp9C = 1.0f;
                    spA0 = 0.0f;
                    spA4 = 0.0f;
                    spA8[0] = 0;
                    spAC = 1.0f;
                    sub_main_0014C7A4(&sp70, (s32 *(*)[]) &sp48[0], &sp58, temp_s17);
                    sub_main_0014C7A4(&sp80, (s32 *(*)[]) &spB0[0], &spC0, temp_s17);
                    sub_main_0014C7A4(&sp90, (s32 *(*)[]) &spD0[0], &spE0, temp_s17);
                    sub_main_0014C7A4(&spA0, (s32 *(*)[]) &spF0[0], &sp100, temp_s17);
                    sp110 = sp30 + (M2C_BITWISE(f32, temp_s17) * (sp3C - sp30));
                    sp114 = sp34 + (M2C_BITWISE(f32, temp_s17) * (sp40 - sp34));
                    sp118 = M2C_BITWISE(s32 *, (sp38 + (M2C_BITWISE(f32, temp_s17) * (sp44 - sp38))));
                    sub_main_00139710((&sp120)[var_r4], (s32 *) &sp70);
                    sub_main_001397C0((&sp120)[var_r4], &sp80);
                    sub_main_001398E0((&sp120)[var_r4], &sp90);
                    sub_main_00139968((&sp120)[var_r4], &spA0);
                    if ((sp110 == 0.0f) && (sp114 == 0.0f) && (M2C_BITWISE(f32, sp118) == 0.0f)) {

                    } else {
                        sub_main_00139854((&sp120)[var_r4], &sp110);
                    }
                }
                var_r4 += 1;
            } while (var_r4 < 2U);
            temp_r0_5 = M2C_FIELD(arg0, u8 **, 0x44);
            if ((M2C_FIELD(arg1, s32 *, 0x14) != 0) && (M2C_FIELD(arg1, s32 *, 0x10) != 0) && ((s32) M2C_FIELD(temp_r0_5, f32 *, 0x9F0) != 0)) {
                var_r4_2 = 0;
                temp_s0_2 = M2C_FIELD((temp_r0_5 + ((var_r7 * 4) + 0xB40)), f32 *, 0);
                var_sb = 0;
                if ((f32) M2C_FIELD(arg1, u32 *, 0x18) > temp_s0_2) {
                    var_r4_2 = (u32) temp_s0_2;
                }
                temp_s0_3 = M2C_FIELD(((var_r6 * 4) + 0xB40 + M2C_FIELD(arg0, u8 **, 0x44)), f32 *, 0);
                if (temp_s0_3 < (f32) M2C_FIELD(arg1, u32 *, 0x18)) {
                    var_sb = (u32) temp_s0_3;
                }
                temp_s0_4 = 1.0f - temp_s16;
                temp_r0_6 = M2C_FIELD(arg1, s32 *, 0x14);
                var_r0_3 = 0;
                do {
                    temp_r2_3 = temp_r0_6 + (var_r4_2 << 9) + (var_r0_3 * 4);
                    temp_r3 = temp_r0_6 + (var_sb << 9) + (var_r0_3 * 4);
                    temp_s1 = M2C_FIELD(temp_r2_3, f32 *, 0);
                    temp_r1_3 = &(&sp28[0])[var_r0_3];
                    var_r0_3 += 2;
                    M2C_FIELD(temp_r1_3, f32 *, 0) = (temp_s1 * temp_s0_4) + (M2C_FIELD(temp_r3, f32 *, 0) * temp_s16);
                    M2C_FIELD(temp_r1_3, f32 *, 4) = (f32) ((M2C_FIELD(temp_r2_3, f32 *, 4) * temp_s0_4) + (M2C_FIELD(temp_r3, f32 *, 4) * temp_s16));
                } while (var_r0_3 < 0x80U);
                temp_r0_7 = M2C_FIELD(arg0, u8 **, 0x44);
                temp_r1_4 = (var_sl * 4) + 0x288;
                temp_r2_4 = (var_sl * 4) + 0x294;
                temp_r4 = (var_fp * 4) + 0x288;
                temp_r1_5 = (var_sl * 4) + 0x2A0;
                temp_r1_6 = (var_sl * 4) + 0x2AC;
                temp_r1_7 = (var_sl * 4) + 0x2B8;
                temp_sb = (var_sl * 4) + 0x2C4;
                temp_r4_2 = (var_fp * 4) + 0x294;
                temp_ip = (var_fp * 4) + 0x2A0;
                temp_r3_2 = (var_fp * 4) + 0x2AC;
                temp_r2_5 = (var_fp * 4) + 0x2B8;
                temp_r1_8 = (var_fp * 4) + 0x2C4;
                temp_r4_3 = arg0 + 0x16C;
                temp_s0_5 = 1.0f - M2C_BITWISE(f32, temp_s17);
                temp_s25 = (temp_s0_5 * ((M2C_FIELD((temp_r0_7 + ((temp_r2_4 + var_r7) * 4)), f32 *, 0) * temp_s0_4) + (M2C_FIELD((temp_r0_7 + ((temp_r2_4 + var_r6) * 4)), f32 *, 0) * temp_s16))) + (((M2C_FIELD((temp_r0_7 + ((temp_r4_2 + var_r7) * 4)), f32 *, 0) * temp_s0_4) + (M2C_FIELD((temp_r0_7 + ((temp_r4_2 + var_r6) * 4)), f32 *, 0) * temp_s16)) * M2C_BITWISE(f32, temp_s17));
                temp_s24 = (temp_s0_5 * ((M2C_FIELD((temp_r0_7 + ((temp_r1_5 + var_r7) * 4)), f32 *, 0) * temp_s0_4) + (M2C_FIELD((temp_r0_7 + ((temp_r1_5 + var_r6) * 4)), f32 *, 0) * temp_s16))) + (((M2C_FIELD((temp_r0_7 + ((temp_ip + var_r7) * 4)), f32 *, 0) * temp_s0_4) + (M2C_FIELD((temp_r0_7 + ((temp_ip + var_r6) * 4)), f32 *, 0) * temp_s16)) * M2C_BITWISE(f32, temp_s17));
                temp_s23 = (temp_s0_5 * ((M2C_FIELD((temp_r0_7 + ((temp_r1_6 + var_r7) * 4)), f32 *, 0) * temp_s0_4) + (M2C_FIELD((temp_r0_7 + ((temp_r1_6 + var_r6) * 4)), f32 *, 0) * temp_s16))) + (((M2C_FIELD((temp_r0_7 + ((temp_r3_2 + var_r7) * 4)), f32 *, 0) * temp_s0_4) + (M2C_FIELD((temp_r0_7 + ((temp_r3_2 + var_r6) * 4)), f32 *, 0) * temp_s16)) * M2C_BITWISE(f32, temp_s17));
                temp_s18 = ((temp_s0_5 * ((M2C_FIELD((temp_r0_7 + ((temp_r1_4 + var_r7) * 4)), f32 *, 0) * temp_s0_4) + (M2C_FIELD((temp_r0_7 + ((temp_r1_4 + var_r6) * 4)), f32 *, 0) * temp_s16))) + (((M2C_FIELD((temp_r0_7 + ((temp_r4 + var_r7) * 4)), f32 *, 0) * temp_s0_4) + (M2C_FIELD((temp_r0_7 + ((temp_r4 + var_r6) * 4)), f32 *, 0) * temp_s16)) * M2C_BITWISE(f32, temp_s17))) * M2C_FIELD(temp_r4_3, f32 *, 8);
                temp_s19 = ((temp_s0_5 * ((M2C_FIELD((temp_r0_7 + ((temp_r1_7 + var_r7) * 4)), f32 *, 0) * temp_s0_4) + (M2C_FIELD((temp_r0_7 + ((temp_r1_7 + var_r6) * 4)), f32 *, 0) * temp_s16))) + (((M2C_FIELD((temp_r0_7 + ((temp_r2_5 + var_r7) * 4)), f32 *, 0) * temp_s0_4) + (M2C_FIELD((temp_r0_7 + ((temp_r2_5 + var_r6) * 4)), f32 *, 0) * temp_s16)) * M2C_BITWISE(f32, temp_s17))) * M2C_FIELD(temp_r4_3, f32 *, 4);
                temp_s22 = ((temp_s0_5 * ((M2C_FIELD((temp_r0_7 + ((temp_sb + var_r7) * 4)), f32 *, 0) * temp_s0_4) + (M2C_FIELD((temp_r0_7 + ((temp_sb + var_r6) * 4)), f32 *, 0) * temp_s16))) + (((M2C_FIELD((temp_r0_7 + ((temp_r1_8 + var_r7) * 4)), f32 *, 0) * temp_s0_4) + (M2C_FIELD((temp_r0_7 + ((temp_r1_8 + var_r6) * 4)), f32 *, 0) * temp_s16)) * M2C_BITWISE(f32, temp_s17))) * M2C_FIELD(arg0, f32 *, 0x16C);
                sub_main_00145328(M2C_FIELD(arg1, s32 *, 0x10), &sp28[0]);
                sub_main_00139664(M2C_FIELD(arg1, s32 *, 0x10), temp_s18);
                sub_main_00139698(M2C_FIELD(arg1, s32 *, 0x10), temp_s25, temp_s24, temp_s23);
                sub_main_001395E4(M2C_FIELD(arg1, s32 *, 0x10), temp_s19);
                sub_main_00139564(M2C_FIELD(arg1, s32 *, 0x10), temp_s22);
            }
            if (M2C_FIELD(arg1, s32 *, 0x1C) != 0) {
                sp8 = var_fp;
                sub_main_0013DCC4(arg0, M2C_FIELD(arg1, s32 *, 0x24), M2C_FIELD(arg1, s32 *, 0x28), var_r7, temp_s16, temp_s17, var_r6, var_sl);
            }
            temp_r1_9 = M2C_FIELD(arg0, u8 **, 0x44);
            var_r0_2 = ((var_r6 + (var_sl * 4)) * 4) + 0xB70 + temp_r1_9;
            var_s0_3 = ((1.0f - temp_s16) * M2C_FIELD((((var_r7 + (var_sl * 4)) * 4) + 0xB70 + temp_r1_9), f32 *, 0)) + (*var_r0_2 * temp_s16);
            if (var_s0_3 <= 0.0f) {
                var_s0_3 = 0.1f;
            } else {
                var_r0_2 = M2C_BITWISE(f32 *, var_s0_3);
                if ((s32) var_r0_2 > 0x3F800000) {
                    var_s0_3 = 1.0f;
                }
            }
            M2C_FIELD(arg1, f32 *, 0x20) = var_s0_3;
            return var_r0_2;
        }
        /* Duplicate return node #14. Try simplifying control flow for better match */
        return (f32 *) var_r0;
    }
    var_r0 = 0;
    return (f32 *) var_r0;
}
