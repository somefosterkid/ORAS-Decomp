//! DllBattle:0x00049B50 sub_DllBattle_00049B50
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


extern "C" s32 _ZdlPv(...);
extern "C" s32 sub_DllBattle_000001C0(s32);
extern "C" s32 sub_DllBattle_000001D0(void* p);
extern "C" s32 sub_DllBattle_00000228(void* allocation);
extern "C" s32 sub_DllBattle_00000298(s32);
extern "C" s32 sub_DllBattle_000002F0(int);
extern "C" s32 sub_DllBattle_00000C80(...);
extern "C" s32 sub_DllBattle_00000CD0(u8 *);
extern "C" s32 sub_DllBattle_00000CD8(u8 *);
extern "C" s32 sub_DllBattle_00000DB8(...);
extern "C" s32 sub_DllBattle_00000E10(s32 *, int, int);
extern "C" s32 sub_DllBattle_00000E18(s32 *, u16);
extern "C" s32 sub_DllBattle_00000E20(void* owner);
extern "C" s32 sub_DllBattle_00000E28(...);
extern "C" s32 sub_DllBattle_00000E30(s32 *);
extern "C" s32 sub_DllBattle_00000E98(s32, s32, s32, f32, f32);
extern "C" s32 sub_DllBattle_000010D0(s32, u8 *);
extern "C" s32 sub_DllBattle_00001120(s32);
extern "C" s32 sub_DllBattle_00001128(s32);
extern "C" s32 sub_DllBattle_00001250(int, int);
extern "C" s32 sub_DllBattle_00001258(s32, f32);
extern "C" s32 sub_DllBattle_00001368(u8 **);
extern "C" s32 sub_DllBattle_00001370(u8 **);
extern "C" s32 sub_DllBattle_00001378(void);
extern "C" s32 sub_DllBattle_00001380(...);
extern "C" s32 sub_DllBattle_00001388(u8 *);
extern "C" s32 sub_DllBattle_00001390(u8 *);
extern "C" s32 sub_DllBattle_00001398(...);
extern "C" s32 sub_DllBattle_000013A0(u8 **, int);
extern "C" s32 sub_DllBattle_000013A8(u8 *, s32, int);
extern "C" s32 sub_DllBattle_000013B0(s32, s32, int, int);
extern "C" s32 sub_DllBattle_000013B8(s32, s32);
extern "C" s32 sub_DllBattle_000013C0(s32);
extern "C" s32 sub_DllBattle_000013C8(u8 *);
extern "C" s32 sub_DllBattle_000013D0(s32, s32);
extern "C" s32 sub_DllBattle_000013D8(s32);
extern "C" s32 sub_DllBattle_000013E0(s32);
extern "C" s32 sub_DllBattle_000013E8(s32);
extern "C" s32 sub_DllBattle_000013F0(s32);
extern "C" s32 sub_DllBattle_000013F8(s32);
extern "C" s32 sub_DllBattle_00001400(s32);
extern "C" s32 sub_DllBattle_00001408(s32);
extern "C" s32 sub_DllBattle_00001410(s32);
extern "C" s32 sub_DllBattle_00001418(void);
extern "C" s32 sub_DllBattle_00001420(s32);
extern "C" s32 sub_DllBattle_00001428(s32);
extern "C" s32 sub_DllBattle_00001430(s32, int);
extern "C" s32 sub_DllBattle_00001438(s32);
extern "C" s32 sub_DllBattle_00001440(s32, u8 *, s32, s32);
extern "C" s32 sub_DllBattle_00001448(...);
extern "C" s32 sub_DllBattle_00001450(u8 **);
extern "C" s32 sub_DllBattle_00001458(s32);
extern "C" s32 sub_DllBattle_00001460(u8 **);
extern "C" s32 sub_DllBattle_00001468(void);
extern "C" s32 sub_DllBattle_0005A7A0(...);
extern "C" s32 sub_DllBattle_0005BD24(u8 *, int, int);
extern "C" s32 sub_DllBattle_000634A8(u8 **);
extern "C" s32 sub_DllBattle_000648E8(...);
extern "C" s32 sub_DllBattle_0007E304(u8 *);
extern "C" s32 sub_DllBattle_000A0CEC(...);
extern "C" s32 sub_DllBattle_000A5F7C(s32);
extern "C" s32 sub_DllBattle_000ACF84(u8 *);






























































extern "C" u8 sub_DllBattle_00049B50(u8 * arg0, s32 arg2, int unused_g6, s32 arg3) {
    s32 sp0;
    s32 temp_r0;
    void *temp_r0_36;
    s32 temp_r0_37;
    s32 temp_r0_48;
    s32 temp_r0_54;
    s32 temp_r0_55;
    s32 temp_r0_57;
    s32 temp_r0_58;
    void *temp_r0_59;
    s32 temp_r0_60;
    void *temp_r0_70;
    s32 temp_r0_71;
    s32 temp_r0_75;
    s32 temp_r0_81;
    s32 temp_r1;
    u8 *temp_r1_p;
    s32 temp_r5_8;
    s32 temp_sb;
    s32 var_r0_2;
    s32 var_r0_3;
    s32 var_r5;
    s32 var_r5_10;
    s32 var_r5_11;
    s32 var_r5_12;
    s32 var_r5_13;
    s32 var_r5_14;
    s32 var_r5_15;
    s32 var_r5_16;
    s32 var_r5_17;
    s32 var_r5_18;
    s32 var_r5_2;
    s32 var_r5_3;
    s32 var_r5_4;
    s32 var_r5_5;
    s32 var_r5_6;
    s32 var_r5_7;
    s32 var_r5_8;
    s32 var_r5_9;
    s32 var_r6;
    s32 var_r6_2;
    u8 var_r0;
    u8 **temp_r0_10;
    u8 **temp_r0_11;
    u8 **temp_r0_14;
    u8 **temp_r0_16;
    u8 **temp_r0_17;
    u8 **temp_r0_18;
    u8 **temp_r0_19;
    u8 **temp_r0_20;
    u8 **temp_r0_21;
    u8 **temp_r0_22;
    u8 **temp_r0_23;
    u8 **temp_r0_24;
    u8 **temp_r0_25;
    u8 **temp_r0_26;
    u8 **temp_r0_27;
    u8 **temp_r0_28;
    u8 **temp_r0_29;
    u8 **temp_r0_30;
    u8 **temp_r0_31;
    u8 **temp_r0_32;
    u8 **temp_r0_33;
    u8 **temp_r0_34;
    u8 **temp_r0_35;
    u8 **temp_r0_39;
    u8 **temp_r0_3;
    u8 **temp_r0_40;
    u8 **temp_r0_41;
    u8 **temp_r0_42;
    u8 **temp_r0_43;
    u8 **temp_r0_44;
    u8 **temp_r0_45;
    u8 **temp_r0_46;
    u8 **temp_r0_47;
    u8 **temp_r0_49;
    u8 **temp_r0_4;
    u8 **temp_r0_50;
    u8 **temp_r0_51;
    u8 **temp_r0_52;
    u8 **temp_r0_56;
    u8 **temp_r0_5;
    u8 **temp_r0_61;
    u8 **temp_r0_62;
    u8 **temp_r0_63;
    u8 **temp_r0_64;
    u8 **temp_r0_65;
    u8 **temp_r0_66;
    u8 **temp_r0_67;
    u8 **temp_r0_68;
    u8 **temp_r0_69;
    u8 **temp_r0_6;
    u8 **temp_r0_72;
    u8 **temp_r0_73;
    u8 **temp_r0_76;
    u8 **temp_r0_77;
    u8 **temp_r0_78;
    u8 **temp_r0_79;
    u8 **temp_r0_7;
    u8 **temp_r0_80;
    u8 **temp_r0_8;
    u8 **temp_r0_9;
    u8 **temp_r5;
    u8 **var_r0_4;
    u8 *temp_r0_15;
    u8 *temp_r0_38;
    u8 *temp_r0_53;
    u8 *temp_r0_74;
    u8 *temp_r0_82;
    u8 *temp_r0_83;
    u8 *temp_r5_2;
    u8 *temp_r5_3;
    u8 *temp_r5_4;
    u8 *temp_r5_5;
    u8 *temp_r5_6;
    u8 *temp_r5_7;
    u8 *temp_r6;
    u8 *temp_r6_10;
    u8 *temp_r6_11;
    u8 *temp_r6_12;
    u8 *temp_r6_13;
    u8 *temp_r6_14;
    u8 *temp_r6_15;
    u8 *temp_r6_16;
    u8 *temp_r6_2;
    u8 *temp_r6_3;
    u8 *temp_r6_4;
    u8 *temp_r6_5;
    u8 *temp_r6_6;
    u8 *temp_r6_7;
    u8 *temp_r6_8;
    u8 *temp_r6_9;
    u8 *temp_r7;
    u8 *temp_r7_2;
    temp_r0 = M2C_FIELD(arg0, s32 *, 8);
    temp_r1_p = arg0 + 0x800 + 0x44;
    if (temp_r0 == 3) {
        goto block_173;
    }
    if (!(temp_r0 >= 3)) {
        if (temp_r0 == 0) {
            goto block_9;
        }
        if (temp_r0 == 1) {
            goto block_12;
        }
        if (temp_r0 != 2) {
            var_r0 = 0;
            return var_r0;
        }
        goto block_171;
    }
    if (temp_r0 == 0x1E) {
        goto block_175;
    }
    if (temp_r0 == 0x32) {
        goto block_213;
block_9:
        if (M2C_FIELD(arg0, u8 *, 5) != 0) {
            sub_DllBattle_00001368(M2C_FIELD(arg0, u8 ***, 0x1EC));
            sub_DllBattle_00001370(M2C_FIELD(arg0, u8 ***, 0x1EC));
            M2C_FIELD(arg0, u8 *, 0x94) = 0U;
            var_r0_2 = M2C_FIELD(arg0, s32 *, 8) + 1;
            M2C_FIELD(arg0, s32 *, 8) = var_r0_2;
            goto block_214;
block_12:
            if (!(M2C_FIELD(M2C_FIELD(arg0, u8 **, 0), s32 (**)(u8 *), 0x168)(arg0) == 3)) {
                var_r0 = M2C_FIELD(arg0, u8 *, 0x94);
                if (var_r0 == 0) {
                    return var_r0;
                }
            }
            if (!(M2C_FIELD(arg0, u8 *, 0x949) == 0)) {
                if (!(M2C_FIELD(arg0, s32 *, 0xA00) == 0)) {
                    sub_DllBattle_00001120(M2C_FIELD(arg0, s32 *, 0xA00));
                    sub_DllBattle_00001128(M2C_FIELD(arg0, s32 *, 0xA00));
                }
                sub_DllBattle_00000228(M2C_FIELD(arg0, void **, 0xA04));
                temp_r0_3 = M2C_FIELD(arg0, u8 ***, 0x9FC);
                if (!(temp_r0_3 == 0)) {
                    M2C_FIELD(*temp_r0_3, s32 (**)(u8 **), 4)(temp_r0_3);
                    M2C_FIELD(arg0, u8 ***, 0x9FC) = 0;
                }
                M2C_FIELD(arg0, s32 *, 0xA00) = 0;
                sub_DllBattle_000648E8(arg0 + 0x800 + 0x14C, arg0);
            }
            u8 * arg0_in = arg0;
            if (M2C_FIELD(arg0_in, s32 *, 0x888) != 0) {
                sub_DllBattle_000648E8(arg0_in + 0x890, arg0_in);
            }
            sub_DllBattle_00001380(sub_DllBattle_00001378());
            temp_r0_4 = M2C_FIELD(arg0, u8 ***, 0x1A4);
            if (!(temp_r0_4 == 0)) {
                M2C_FIELD(*temp_r0_4, s32 (**)(u8 **), 4)(temp_r0_4);
                M2C_FIELD(arg0, u8 ***, 0x1A4) = 0;
            }
            if (!(M2C_FIELD(arg0, s32 *, 0x1A8) == 0)) {
                _ZdlPv();
                M2C_FIELD(arg0, s32 *, 0x1A8) = 0;
            }
            sub_DllBattle_00001388(arg0 + 0x284);
            temp_r0_5 = M2C_FIELD(arg0, u8 ***, 0x1C8);
            if (!(temp_r0_5 == 0)) {
                sub_DllBattle_000634A8(temp_r0_5);
                temp_r0_6 = M2C_FIELD(arg0, u8 ***, 0x1C8);
                if (temp_r0_6 == 0) {
                    goto block_31;
                }
                M2C_FIELD(*temp_r0_6, s32 (**)(u8 **), 4)(temp_r0_6);
                M2C_FIELD(arg0, u8 ***, 0x1C8) = 0;
            }
block_31:
            var_r5 = 0;
            do {
                temp_r6 = arg0 + (var_r5 * 4);
                temp_r0_7 = M2C_FIELD(temp_r6, u8 ***, 0x1CC);
                if (!(temp_r0_7 == 0)) {
                    M2C_FIELD(*temp_r0_7, s32 (**)(u8 **), 4)(temp_r0_7);
                    M2C_FIELD(temp_r6, u8 ***, 0x1CC) = 0;
                }
                var_r5 += 1;
            } while (var_r5 < 3);
            var_r5_2 = 0;
            do {
                temp_r6_2 = arg0 + (var_r5_2 * 4);
                if (!(M2C_FIELD(temp_r6_2, s32 *, 0x1B8) == 0)) {
                    _ZdlPv();
                    M2C_FIELD(temp_r6_2, s32 *, 0x1B8) = 0;
                }
                var_r5_2 += 1;
            } while (var_r5_2 < 2);
            M2C_FIELD(M2C_FIELD(arg0, u8 **, 0x19C), s8 *, 0x1C) = 0;
            sub_DllBattle_00001250(0x90004, 0);
            sub_DllBattle_00001258(0x90004, 1.0f);
            temp_r0_8 = M2C_FIELD(arg0, u8 ***, 0x48C);
            M2C_FIELD(*temp_r0_8, s32 (**)(u8 **), 0xC4)(temp_r0_8);
            temp_r0_9 = M2C_FIELD((arg0 + 0x400), u8 ***, 0x8C);
            if (!(temp_r0_9 == 0)) {
                M2C_FIELD(*temp_r0_9, s32 (**)(u8 **), 4)(temp_r0_9);
            }
            temp_r5 = M2C_FIELD(arg0, u8 ***, 0x494);
            if (!(temp_r5 == 0)) {
                sub_DllBattle_00000DB8(M2C_FIELD(arg0, u8 **, 0x2D4) + 4, ((u8 **) &M2C_FIELD(temp_r5, u8 *, 0xB0)));
                M2C_FIELD(*temp_r5, s32 (**)(u8 **), 4)(temp_r5);
                M2C_FIELD(arg0, u8 ***, 0x494) = 0;
            }
            temp_r0_10 = M2C_FIELD(arg0, u8 ***, 0x6A4);
            if (!(temp_r0_10 == 0)) {
                M2C_FIELD(*temp_r0_10, s32 (**)(u8 **), 4)(temp_r0_10);
            }
            var_r5_3 = 0;
            do {
                u8 *e_p1 = arg0 + (var_r5_3 * 4);
                temp_r0_11 = M2C_FIELD(e_p1, u8 ***, 0x474);
                if (!(temp_r0_11 == 0)) {
                    M2C_FIELD(*temp_r0_11, s32 (**)(u8 **), 4)(temp_r0_11);
                }
                var_r5_3 += 1;
            } while (var_r5_3 < 6);
            if (!(M2C_FIELD(arg0, u8 **, 0x69C) == 0)) {
                sub_DllBattle_000648E8(M2C_FIELD(arg0, u8 **, 0x69C), arg0);
                _ZdlPv(M2C_FIELD((arg0 + 0x400), u8 **, 0x29C));
            }
            if (!(M2C_FIELD(arg0, u8 **, 0x6A0) == 0)) {
                sub_DllBattle_000648E8(M2C_FIELD(arg0, u8 **, 0x6A0), arg0);
                _ZdlPv(M2C_FIELD(arg0, u8 **, 0x6A0));
            }
            var_r6 = 0;
            do {
                temp_r7 = arg0 + (var_r6 * 4);
                temp_r5_2 = M2C_FIELD(temp_r7, u8 **, 0x2B0);
                if (!(M2C_FIELD(temp_r5_2, u8 *, 4) == 0)) {
                    u8 * temp_r5_2_in = temp_r5_2;
                    u8 * v_0 = M2C_FIELD(temp_r5_2_in, u8 **, 0);
                    sub_DllBattle_00000C80(M2C_FIELD(v_0, u8 ***, 0x1EC), temp_r5_2_in + 0xC);
                    sub_DllBattle_00000CD0(temp_r5_2 + 0x9C);
                    sub_DllBattle_00000CD8(temp_r5_2 + 0xC);
                    temp_r0_14 = M2C_FIELD(temp_r5_2, u8 ***, 8);
                    if (!(temp_r0_14 == 0)) {
                        M2C_FIELD(*temp_r0_14, s32 (**)(u8 **), 4)(temp_r0_14);
                    }
                    M2C_FIELD(temp_r5_2, u8 ***, 8) = 0;
                    M2C_FIELD(temp_r5_2, u8 *, 4) = 0U;
                }
                temp_r0_15 = M2C_FIELD(temp_r7, u8 **, 0x2B0);
                if (!(temp_r0_15 == 0)) {
                    _ZdlPv(sub_DllBattle_00001398(sub_DllBattle_00001390(temp_r0_15 + 0x9C) - 0x90) - 0xC);
                }
                var_r6 += 1;
            } while (var_r6 < 2);
            var_r5_4 = 0;
            do {
                temp_r6_3 = arg0 + (var_r5_4 * 4);
                sub_DllBattle_000634A8(M2C_FIELD(temp_r6_3, u8 ***, 0x258));
                temp_r0_16 = M2C_FIELD(temp_r6_3, u8 ***, 0x258);
                if (!(temp_r0_16 == 0)) {
                    M2C_FIELD(*temp_r0_16, s32 (**)(u8 **), 4)(temp_r0_16);
                    M2C_FIELD(temp_r6_3, u8 ***, 0x258) = 0;
                }
                var_r5_4 += 1;
            } while (var_r5_4 < 2);
            temp_r0_17 = M2C_FIELD(arg0, u8 ***, 0x254);
            if (!(temp_r0_17 == 0)) {
                M2C_FIELD(*temp_r0_17, s32 (**)(u8 **), 4)(temp_r0_17);
                M2C_FIELD(arg0, u8 ***, 0x254) = 0;
            }
            sub_DllBattle_0005BD24(arg0, 1, 1);
            temp_r0_18 = M2C_FIELD(arg0, u8 ***, 0x188);
            M2C_FIELD(*temp_r0_18, s32 (**)(u8 **), 0xC4)(temp_r0_18);
            temp_r0_19 = M2C_FIELD(arg0, u8 ***, 0x188);
            if (!(temp_r0_19 == 0)) {
                M2C_FIELD(*temp_r0_19, s32 (**)(u8 **), 4)(temp_r0_19);
            }
            temp_r0_20 = M2C_FIELD(arg0, u8 ***, 0x18C);
            M2C_FIELD(*temp_r0_20, s32 (**)(u8 **), 0xC4)(temp_r0_20);
            temp_r0_21 = M2C_FIELD(arg0, u8 ***, 0x18C);
            if (!(temp_r0_21 == 0)) {
                M2C_FIELD(*temp_r0_21, s32 (**)(u8 **), 4)(temp_r0_21);
            }
            temp_r0_22 = M2C_FIELD(arg0, u8 ***, 0x184);
            if (!(temp_r0_22 == 0)) {
                M2C_FIELD(*temp_r0_22, s32 (**)(u8 **), 4)(temp_r0_22);
                M2C_FIELD(arg0, u8 ***, 0x184) = 0;
            }
            var_r5_5 = 0;
            do {
                temp_r6_4 = arg0 + (var_r5_5 * 4);
                temp_r0_23 = M2C_FIELD(temp_r6_4, u8 ***, 0x174);
                if (!(temp_r0_23 == 0)) {
                    M2C_FIELD(*temp_r0_23, s32 (**)(u8 **), 0xC4)(temp_r0_23);
                    temp_r0_24 = M2C_FIELD(temp_r6_4, u8 ***, 0x174);
                    if (temp_r0_24 == 0) {
                        goto block_77;
                    }
                    M2C_FIELD(*temp_r0_24, s32 (**)(u8 **), 4)(temp_r0_24);
                }
block_77:
                temp_r0_25 = M2C_FIELD(temp_r6_4, u8 ***, 0x17C);
                if (!(temp_r0_25 == 0)) {
                    M2C_FIELD(*temp_r0_25, s32 (**)(u8 **), 0xC4)(temp_r0_25);
                    temp_r0_26 = M2C_FIELD(temp_r6_4, u8 ***, 0x17C);
                    if (temp_r0_26 == 0) {
                        goto block_80;
                    }
                    M2C_FIELD(*temp_r0_26, s32 (**)(u8 **), 4)(temp_r0_26);
                }
block_80:
                var_r5_5 += 1;
            } while (var_r5_5 < 2);
            temp_r0_27 = M2C_FIELD(arg0, u8 ***, 0x170);
            if (!(temp_r0_27 == 0)) {
                M2C_FIELD(*temp_r0_27, s32 (**)(u8 **), 4)(temp_r0_27);
                M2C_FIELD(arg0, u8 ***, 0x170) = 0;
            }
            temp_r0_28 = M2C_FIELD(arg0, u8 ***, 0x16C);
            if (!(temp_r0_28 == 0)) {
                M2C_FIELD(*temp_r0_28, s32 (**)(u8 **), 4)(temp_r0_28);
                M2C_FIELD(arg0, u8 ***, 0x16C) = 0;
            }
            var_r5_6 = 0;
            do {
                temp_r6_5 = arg0 + (var_r5_6 * 4);
                temp_r0_29 = M2C_FIELD(temp_r6_5, u8 ***, 0x154);
                if (!(temp_r0_29 == 0)) {
                    M2C_FIELD(*temp_r0_29, s32 (**)(u8 **), 0xC4)(temp_r0_29);
                    temp_r0_30 = M2C_FIELD(temp_r6_5, u8 ***, 0x154);
                    if (temp_r0_30 == 0) {
                        goto block_89;
                    }
                    M2C_FIELD(*temp_r0_30, s32 (**)(u8 **), 4)(temp_r0_30);
                }
block_89:
                var_r5_6 += 1;
            } while (var_r5_6 < 6);
            var_r5_7 = 0;
            do {
                temp_r6_6 = arg0 + (var_r5_7 * 4);
                temp_r0_31 = M2C_FIELD(temp_r6_6, u8 ***, 0x138);
                if (!(temp_r0_31 == 0)) {
                    M2C_FIELD(*temp_r0_31, s32 (**)(u8 **), 4)(temp_r0_31);
                    M2C_FIELD(temp_r6_6, u8 ***, 0x138) = 0;
                }
                var_r5_7 += 1;
            } while (var_r5_7 < 7);
            if (!(M2C_FIELD(arg0, s32 *, 0x130) == 0)) {
                _ZdlPv();
                M2C_FIELD(arg0, s32 *, 0x130) = 0;
            }
            temp_r5_3 = M2C_FIELD(arg0, u8 **, 0x198);
            temp_r0_32 = M2C_FIELD(temp_r5_3, u8 ***, 0x44);
            if (!(temp_r0_32 == 0)) {
                M2C_FIELD(*temp_r0_32, s32 (**)(u8 **), 4)(temp_r0_32);
                M2C_FIELD(temp_r5_3, u8 ***, 0x44) = 0;
            }
            temp_r0_33 = M2C_FIELD(temp_r5_3, u8 ***, 0x48);
            if (!(temp_r0_33 == 0)) {
                M2C_FIELD(*temp_r0_33, s32 (**)(u8 **), 4)(temp_r0_33);
                M2C_FIELD(temp_r5_3, u8 ***, 0x48) = 0;
            }
            temp_r0_34 = M2C_FIELD(temp_r5_3, u8 ***, 0x4C);
            if (!(temp_r0_34 == 0)) {
                M2C_FIELD(*temp_r0_34, s32 (**)(u8 **), 4)(temp_r0_34);
                M2C_FIELD(temp_r5_3, u8 ***, 0x4C) = 0;
            }
            sub_DllBattle_000013A0(M2C_FIELD(arg0, u8 ***, 0x128), 1);
            var_r6_2 = 0;
            do {
                temp_r7_2 = arg0 + (var_r6_2 * 4);
                temp_r5_4 = M2C_FIELD(temp_r7_2, u8 **, 0x118);
                if (temp_r5_4 != 0) {
                    temp_sb = M2C_FIELD(M2C_FIELD(temp_r5_4, u8 **, 0xB0), s32 *, 0x1EC);
                    M2C_FIELD(temp_r5_4, s32 *, 0x114) = 0;
                    sub_DllBattle_000013A8(temp_r5_4 + 0x10C, temp_sb, -1);
                    temp_r0_35 = M2C_FIELD(temp_r5_4, u8 ***, 0x138);
                    if (!(temp_r0_35 == 0)) {
                        M2C_FIELD(*temp_r0_35, s32 (**)(u8 **), 4)(temp_r0_35);
                        M2C_FIELD(temp_r5_4, u8 ***, 0x138) = 0;
                    }
                    temp_r0_36 = M2C_FIELD(temp_r5_4, void **, 0x134);
                    if (!(temp_r0_36 == 0)) {
                        sub_DllBattle_00000228(temp_r0_36);
                        M2C_FIELD(temp_r5_4, s32 *, 0x134) = 0;
                    }
                    temp_r0_37 = M2C_FIELD(temp_r5_4, s32 *, 0x108);
                    if (!(temp_r0_37 == 0)) {
                        sub_DllBattle_000013B0(temp_r0_37, temp_sb, 1, -1);
                        sub_DllBattle_000013B8(M2C_FIELD(M2C_FIELD(temp_r5_4, u8 **, 0xB0), s32 *, 0x90), M2C_FIELD(temp_r5_4, s32 *, 0x108));
                        M2C_FIELD(temp_r5_4, s32 *, 0x108) = 0;
                        if (M2C_FIELD(temp_r5_4, s32 *, 0xC0) == 0) {
                            goto block_112;
                        }
                        _ZdlPv();
                        M2C_FIELD(temp_r5_4, s32 *, 0xC0) = 0;
                    }
block_112:
                    M2C_FIELD(M2C_FIELD(temp_r5_4, u8 **, 0), s32 (**)(u8 *, s32), 0xBC)(temp_r5_4, 0);
                    temp_r0_38 = M2C_FIELD(temp_r7_2, u8 **, 0x118);
                    if (!(temp_r0_38 == 0)) {
                        M2C_FIELD(M2C_FIELD(temp_r0_38, u8 **, 0), s32 (**)(u8 *), 4)(temp_r0_38);
                    }
                }
                var_r6_2 += 1;
            } while (var_r6_2 < 4);
            var_r5_8 = 0;
            if (!((s32) M2C_FIELD(arg0, s32 *, 0x2C8) <= 0)) {
                do {
                    temp_r6_7 = arg0 + (var_r5_8 * 4);
                    temp_r0_39 = M2C_FIELD(temp_r6_7, u8 ***, 0x100);
                    if (!(temp_r0_39 == 0)) {
                        M2C_FIELD(*temp_r0_39, s32 (**)(u8 **), 0xC4)(temp_r0_39);
                        temp_r0_40 = M2C_FIELD(temp_r6_7, u8 ***, 0x100);
                        if (temp_r0_40 == 0) {
                            goto block_119;
                        }
                        M2C_FIELD(*temp_r0_40, s32 (**)(u8 **), 4)(temp_r0_40);
                    }
block_119:
                    var_r5_8 += 1;
                } while ((s32) M2C_FIELD(arg0, s32 *, 0x2C8) > var_r5_8);
            }
            temp_r0_41 = M2C_FIELD(arg0, u8 ***, 0xAC);
            if (!(temp_r0_41 == 0)) {
                M2C_FIELD(*temp_r0_41, s32 (**)(u8 **), 4)(temp_r0_41);
            }
            M2C_FIELD(arg0, u8 ***, 0xAC) = 0;
            sub_DllBattle_000ACF84(M2C_FIELD(arg0, u8 **, 0x190));
            temp_r5_5 = M2C_FIELD(arg0, u8 **, 0x190);
            if (!(temp_r5_5 == 0)) {
                temp_r0_42 = M2C_FIELD(temp_r5_5, u8 ***, 0x9C4);
                if (!(temp_r0_42 == 0)) {
                    M2C_FIELD(*temp_r0_42, s32 (**)(u8 **), 0x48)(temp_r0_42);
                }
                sub_DllBattle_000A0CEC(_ZdlPv(M2C_FIELD(temp_r5_5, u8 **, 0x18)));
                temp_r0_43 = M2C_FIELD(temp_r5_5, u8 ***, 0x8FC);
                if (!(temp_r0_43 == 0)) {
                    M2C_FIELD(*temp_r0_43, s32 (**)(u8 **), 4)(temp_r0_43);
                }
                temp_r0_44 = M2C_FIELD(temp_r5_5, u8 ***, 0x900);
                if (!(temp_r0_44 == 0)) {
                    M2C_FIELD(*temp_r0_44, s32 (**)(u8 **), 4)(temp_r0_44);
                }
                _ZdlPv(temp_r5_5);
            }
            sub_DllBattle_00000C80(M2C_FIELD(arg0, u8 ***, 0x1EC), M2C_FIELD(arg0, u8 ***, 0x694));
            temp_r0_45 = M2C_FIELD((arg0 + 0x400), u8 ***, 0x294);
            if (!(temp_r0_45 == 0)) {
                M2C_FIELD(*temp_r0_45, s32 (**)(u8 **), 4)(temp_r0_45);
            }
            sub_DllBattle_00000C80(M2C_FIELD(arg0, u8 ***, 0x1EC), M2C_FIELD(arg0, u8 ***, 0x1FC));
            temp_r0_46 = M2C_FIELD(arg0, u8 ***, 0x1FC);
            if (!(temp_r0_46 == 0)) {
                M2C_FIELD(*temp_r0_46, s32 (**)(u8 **), 4)(temp_r0_46);
            }
            var_r5_9 = 0;
            do {
                temp_r6_8 = arg0 + (var_r5_9 * 4);
                sub_DllBattle_00000C80(M2C_FIELD(arg0, u8 ***, 0x1EC), M2C_FIELD(temp_r6_8, u8 ***, 0x1F4));
                temp_r0_47 = M2C_FIELD(temp_r6_8, u8 ***, 0x1F4);
                if (!(temp_r0_47 == 0)) {
                    M2C_FIELD(*temp_r0_47, s32 (**)(u8 **), 4)(temp_r0_47);
                }
                var_r5_9 += 1;
            } while (var_r5_9 < 2);
            temp_r5_6 = M2C_FIELD(arg0, u8 **, 0xCA4);
            if (temp_r5_6 != 0) {
                temp_r0_48 = M2C_FIELD(temp_r5_6, s32 *, 0x20);
                if (!(temp_r0_48 == 0)) {
                    sub_DllBattle_000013C0(temp_r0_48);
                    _ZdlPv();
                }
                temp_r0_49 = M2C_FIELD(temp_r5_6, u8 ***, 0x1C);
                M2C_FIELD(temp_r5_6, s32 *, 0x20) = 0;
                if (temp_r0_49 != 0) {
                    M2C_FIELD(*temp_r0_49, s32 (**)(u8 **), 4)(temp_r0_49);
                }
                M2C_FIELD(temp_r5_6, u8 ***, 0x1C) = 0;
                sub_DllBattle_0007E304(temp_r5_6);
                temp_r0_50 = M2C_FIELD(temp_r5_6, u8 ***, 0);
                if (temp_r0_50 != 0) {
                    M2C_FIELD(*temp_r0_50, s32 (**)(u8 **), 4)(temp_r0_50);
                }
                if (M2C_FIELD(arg0, u8 **, 0xCA4) != 0) {
                    _ZdlPv();
                }
                M2C_FIELD(arg0, u8 **, 0xCA4) = 0;
            }
            sub_DllBattle_000013C8(arg0 + 0x26C);
            sub_DllBattle_00001368(M2C_FIELD(arg0, u8 ***, 0x1EC));
            temp_r0_51 = M2C_FIELD(arg0, u8 ***, 0x1DC);
            if (temp_r0_51 != 0) {
                M2C_FIELD(*temp_r0_51, s32 (**)(u8 **), 4)(temp_r0_51);
                M2C_FIELD(arg0, u8 ***, 0x1DC) = 0;
            }
            temp_r0_52 = M2C_FIELD(arg0, u8 ***, 0x1D8);
            if (temp_r0_52 != 0) {
                M2C_FIELD(*temp_r0_52, s32 (**)(u8 **), 4)(temp_r0_52);
                M2C_FIELD(arg0, u8 ***, 0x1D8) = 0;
            }
            temp_r5_7 = M2C_FIELD(arg0, u8 **, 0x19C);
            if (M2C_FIELD(temp_r5_7, s32 *, 4) != 0) {
                temp_r0_53 = M2C_FIELD(temp_r5_7, u8 **, 0);
                if (M2C_FIELD(M2C_FIELD(temp_r0_53, u8 **, 0), s32 (**)(u8 *), 0x12C)(temp_r0_53) != 0) {
                    sub_DllBattle_000013D0(M2C_FIELD(temp_r5_7, s32 *, 4), M2C_FIELD(M2C_FIELD(temp_r5_7, u8 **, 0), s32 *, 0x1EC));
                    sub_DllBattle_000013D8(M2C_FIELD(temp_r5_7, s32 *, 4));
                }
                sub_DllBattle_000013E0(M2C_FIELD(temp_r5_7, s32 *, 0x10));
                sub_DllBattle_000013E8(M2C_FIELD(temp_r5_7, s32 *, 8));
                sub_DllBattle_000013F0(M2C_FIELD(temp_r5_7, s32 *, 0xC));
                if (M2C_FIELD(temp_r5_7, u8 *, 0x1D) != 1) {
                    goto block_157;
                }
                sub_DllBattle_000013F8(M2C_FIELD(temp_r5_7, s32 *, 4));
                M2C_FIELD(temp_r5_7, u8 *, 0x1D) = 0U;
            }
block_157:
            sub_DllBattle_00001400(M2C_FIELD(arg0, s32 *, 0x8C));
            temp_r0_54 = M2C_FIELD(arg0, s32 *, 0x8C);
            if (temp_r0_54 != 0) {
                sub_DllBattle_00001408(temp_r0_54);
                _ZdlPv();
            }
            temp_r0_55 = M2C_FIELD(arg0, s32 *, 0x90);
            if (temp_r0_55 != 0) {
                sub_DllBattle_00001410(temp_r0_55);
                _ZdlPv();
            }
            sub_DllBattle_00001418();
            temp_r0_56 = M2C_FIELD(arg0, u8 ***, 0x1EC);
            if (temp_r0_56 != 0) {
                M2C_FIELD(*temp_r0_56, s32 (**)(u8 **), 4)(temp_r0_56);
            }
            temp_r0_57 = M2C_FIELD(arg0, s32 *, 0x88);
            if (temp_r0_57 != 0) {
                sub_DllBattle_00001420(temp_r0_57);
                _ZdlPv();
            }
            temp_r0_58 = M2C_FIELD(arg0, s32 *, 0x80);
            if (temp_r0_58 != 0) {
                sub_DllBattle_00001428(temp_r0_58);
                _ZdlPv();
            }
            sub_DllBattle_00000E98(M2C_FIELD(arg0, s32 *, 0x7C), 0, 1, 1.0f, 1.0f);
            sub_DllBattle_00000E98(M2C_FIELD(arg0, s32 *, 0x7C), 1, 1, 1.0f, 1.0f);
            temp_r0_59 = M2C_FIELD(arg0, void **, 0x844);
            if (temp_r0_59 != 0) {
                sub_DllBattle_00000228(temp_r0_59);
            }
            var_r0_2 = M2C_FIELD(arg0, s32 *, 8) + 1;
        } else {
            var_r0_2 = 0x1E;
        }
block_170:
        M2C_FIELD(arg0, s32 *, 8) = var_r0_2;
        goto block_214;
block_171:
        if (M2C_FIELD(arg0, u8 *, 0xEC) != 0) {
            sub_DllBattle_00001430(M2C_FIELD(arg0, s32 *, 0x7C), 1);
            var_r0_2 = M2C_FIELD(arg0, s32 *, 8) + 1;
            goto block_170;
block_173:
            if (sub_DllBattle_00001438(M2C_FIELD(arg0, s32 *, 0x7C)) != 0) {
                goto block_212;
            }
            goto block_214;
block_175:
            if (sub_DllBattle_000010D0(M2C_FIELD(arg0, s32 *, 0xCC), temp_r1_p) == 0) {
                goto block_214;
            }
            sub_DllBattle_00001418();
            temp_r0_60 = M2C_FIELD(arg0, s32 *, 0x90);
            if (temp_r0_60 != 0) {
                sub_DllBattle_00001410(temp_r0_60);
                _ZdlPv();
                M2C_FIELD(arg0, s32 *, 0x90) = 0;
            }
            var_r5_10 = 0;
            do {
                temp_r6_9 = arg0 + (var_r5_10 * 4);
                temp_r0_61 = M2C_FIELD(temp_r6_9, u8 ***, 0x258);
                if (temp_r0_61 != 0) {
                    M2C_FIELD(*temp_r0_61, s32 (**)(u8 **), 4)(temp_r0_61);
                    M2C_FIELD(temp_r6_9, u8 ***, 0x258) = 0;
                }
                var_r5_10 += 1;
            } while (var_r5_10 < 2);
            var_r5_11 = 0;
            do {
                temp_r6_10 = arg0 + (var_r5_11 * 4);
                temp_r0_62 = M2C_FIELD(temp_r6_10, u8 ***, 0x474);
                if (temp_r0_62 != 0) {
                    M2C_FIELD(*temp_r0_62, s32 (**)(u8 **), 4)(temp_r0_62);
                    M2C_FIELD(temp_r6_10, u8 ***, 0x474) = 0;
                }
                var_r5_11 += 1;
            } while (var_r5_11 < 6);
            var_r5_12 = 0;
            if (!((s32) M2C_FIELD(arg0, s32 *, 0x2C8) <= 0)) {
                do {
                    temp_r6_11 = arg0 + (var_r5_12 * 4);
                    temp_r0_63 = M2C_FIELD(temp_r6_11, u8 ***, 0x100);
                    if (temp_r0_63 != 0) {
                        M2C_FIELD(*temp_r0_63, s32 (**)(u8 **), 4)(temp_r0_63);
                        M2C_FIELD(temp_r6_11, u8 ***, 0x100) = 0;
                    }
                    var_r5_12 += 1;
                } while ((s32) M2C_FIELD(arg0, s32 *, 0x2C8) > var_r5_12);
            }
            temp_r0_64 = M2C_FIELD(arg0, u8 ***, 0x18C);
            if (temp_r0_64 != 0) {
                M2C_FIELD(*temp_r0_64, s32 (**)(u8 **), 4)(temp_r0_64);
                M2C_FIELD(arg0, u8 ***, 0x18C) = 0;
            }
            temp_r0_65 = M2C_FIELD(arg0, u8 ***, 0x188);
            if (temp_r0_65 != 0) {
                M2C_FIELD(*temp_r0_65, s32 (**)(u8 **), 4)(temp_r0_65);
                M2C_FIELD(arg0, u8 ***, 0x188) = 0;
            }
            var_r5_13 = 0;
            do {
                temp_r6_12 = arg0 + (var_r5_13 * 4);
                temp_r0_66 = M2C_FIELD(temp_r6_12, u8 ***, 0x17C);
                if (temp_r0_66 != 0) {
                    M2C_FIELD(*temp_r0_66, s32 (**)(u8 **), 4)(temp_r0_66);
                    M2C_FIELD(temp_r6_12, u8 ***, 0x17C) = 0;
                }
                temp_r0_67 = M2C_FIELD(temp_r6_12, u8 ***, 0x174);
                if (temp_r0_67 != 0) {
                    M2C_FIELD(*temp_r0_67, s32 (**)(u8 **), 4)(temp_r0_67);
                    M2C_FIELD(temp_r6_12, u8 ***, 0x174) = 0;
                }
                var_r5_13 += 1;
            } while (var_r5_13 < 2);
            var_r5_14 = 0;
            do {
                temp_r6_13 = arg0 + (var_r5_14 * 4);
                temp_r0_68 = M2C_FIELD(temp_r6_13, u8 ***, 0x154);
                if (temp_r0_68 != 0) {
                    M2C_FIELD(*temp_r0_68, s32 (**)(u8 **), 4)(temp_r0_68);
                    M2C_FIELD(temp_r6_13, u8 ***, 0x154) = 0;
                }
                var_r5_14 += 1;
            } while (var_r5_14 < 6);
            var_r5_15 = 0;
            do {
                temp_r6_14 = arg0 + (var_r5_15 * 4);
                temp_r0_69 = M2C_FIELD(temp_r6_14, u8 ***, 0x118);
                if (temp_r0_69 != 0) {
                    M2C_FIELD(*temp_r0_69, s32 (**)(u8 **), 4)(temp_r0_69);
                    M2C_FIELD(temp_r6_14, u8 ***, 0x118) = 0;
                }
                var_r5_15 += 1;
            } while (var_r5_15 < 4);
            temp_r0_70 = M2C_FIELD(arg0, void **, 0x844);
            if (temp_r0_70 != 0) {
                sub_DllBattle_00000228(temp_r0_70);
            }
            temp_r0_71 = M2C_FIELD(arg0, s32 *, 0x8C);
            if (temp_r0_71 == 0) {
                goto block_212;
            }
            sub_DllBattle_00001408(temp_r0_71);
            _ZdlPv();
        }
block_212:
        M2C_FIELD(arg0, s32 *, 8) = 0x32;
        goto block_214;
block_213:
        if (sub_DllBattle_00001440(temp_r0, temp_r1_p, arg2, arg3) == 0) {
            goto block_216;
        }
    }
block_214:
    var_r0 = 0;
block_215:
    return var_r0;
block_216:
    sub_DllBattle_00000298(M2C_FIELD(arg0, s32 *, 0x7C));
    sub_DllBattle_00001448(M2C_FIELD(arg0, s32 *, 0xCC), 6);
    sub_DllBattle_00001448(M2C_FIELD(arg0, s32 *, 0xCC), 0xA0);
    sub_DllBattle_00001448(M2C_FIELD(arg0, s32 *, 0xCC), 3);
    sub_DllBattle_00001448(M2C_FIELD(arg0, s32 *, 0xCC), 0x1F);
    sub_DllBattle_00001448(M2C_FIELD(arg0, s32 *, 0xCC), 0x20);
    sub_DllBattle_00001448(M2C_FIELD(arg0, s32 *, 0xCC), 0x21);
    sub_DllBattle_00001448(M2C_FIELD(arg0, s32 *, 0xCC), 0x69);
    sub_DllBattle_00001448(M2C_FIELD(arg0, s32 *, 0xCC), sub_DllBattle_000002F0(8));
    _ZdlPv(M2C_FIELD(arg0, u8 **, 0x850));
    sub_DllBattle_00001450(M2C_FIELD(arg0, u8 ***, 0x128));
    temp_r0_72 = M2C_FIELD(arg0, u8 ***, 0x128);
    if (temp_r0_72 != 0) {
        M2C_FIELD(*temp_r0_72, s32 (**)(u8 **), 4)(temp_r0_72);
    }
    _ZdlPv(M2C_FIELD(arg0, u8 **, 0x1A0));
    _ZdlPv(M2C_FIELD(arg0, u8 **, 0x19C));
    temp_r0_73 = M2C_FIELD(arg0, u8 ***, 0x444);
    if (temp_r0_73 != 0) {
        M2C_FIELD(*temp_r0_73, s32 (**)(u8 **), 4)(temp_r0_73);
    }
    _ZdlPv(M2C_FIELD(arg0, u8 **, 0x2D4));
    temp_r0_74 = M2C_FIELD(arg0, u8 **, 0x198);
    if (temp_r0_74 != 0) {
        _ZdlPv(sub_DllBattle_0005A7A0(sub_DllBattle_0005A7A0(temp_r0_74 + 0x98) - 0x40) - 0x58);
    }
    var_r0_3 = M2C_FIELD(arg0, s32 *, 0x194);
    if (var_r0_3 != 0) {
        var_r0_3 = _ZdlPv(sub_DllBattle_00001458(var_r0_3 + 4) - 4);
    }
    sub_DllBattle_000A5F7C(var_r0_3);
    temp_r0_75 = M2C_FIELD(arg0, s32 *, 0x1E8);
    if (temp_r0_75 != 0) {
        sub_DllBattle_000001C0(temp_r0_75);
        _ZdlPv();
    }
    var_r5_16 = 0;
    do {
        u8 *e_p2 = arg0 + (var_r5_16 * 4);
        temp_r0_76 = M2C_FIELD(e_p2, u8 ***, 0x1E0);
        if (temp_r0_76 != 0) {
            M2C_FIELD(*temp_r0_76, s32 (**)(u8 **), 4)(temp_r0_76);
        }
        var_r5_16 += 1;
    } while (var_r5_16 < 2);
    temp_r0_77 = M2C_FIELD(arg0, u8 ***, 0x68);
    if (temp_r0_77 != 0) {
        M2C_FIELD(*temp_r0_77, s32 (**)(u8 **), 4)(temp_r0_77);
    }
    temp_r0_78 = M2C_FIELD(arg0, u8 ***, 0x6C);
    if (temp_r0_78 != 0) {
        M2C_FIELD(*temp_r0_78, s32 (**)(u8 **), 4)(temp_r0_78);
    }
    var_r0_4 = M2C_FIELD(arg0, u8 ***, 0x70);
    if (var_r0_4 != 0) {
        var_r0_4 = M2C_FIELD(*var_r0_4, u8 **(**)(u8 **), 4)(var_r0_4);
    }
    sub_DllBattle_00001460(var_r0_4);
    temp_r0_79 = M2C_FIELD(arg0, u8 ***, 0x78);
    if (temp_r0_79 != 0) {
        M2C_FIELD(*temp_r0_79, s32 (**)(u8 **), 4)(temp_r0_79);
    }
    temp_r0_80 = M2C_FIELD(arg0, u8 ***, 0x74);
    if (temp_r0_80 != 0) {
        M2C_FIELD(*temp_r0_80, s32 (**)(u8 **), 4)(temp_r0_80);
    }
    sub_DllBattle_000001D0(M2C_FIELD(arg0, void **, 0x64));
    sub_DllBattle_000001D0(M2C_FIELD(arg0, void **, 0x60));
    if (M2C_FIELD(M2C_FIELD(arg0, u8 **, 0), s32 (**)(u8 *), 0x144)(arg0) == 0) {
        sub_DllBattle_000001D0(M2C_FIELD(arg0, void **, 0x2C));
    }
    temp_r0_81 = M2C_FIELD(arg0, s32 *, 0x2C8);
    if (M2C_FIELD(M2C_FIELD(arg0, u8 **, 0), s32 (**)(u8 *), 0x168)(arg0) != 5) {
        var_r5_17 = 0;
        if (!(temp_r0_81 <= 0)) {
            do {
                temp_r6_15 = arg0 + (var_r5_17 * 4);
                sub_DllBattle_000001D0(M2C_FIELD(temp_r6_15, void **, 0x48));
                sub_DllBattle_000001D0(M2C_FIELD(temp_r6_15, void **, 0x30));
                var_r5_17 += 1;
            } while ((s32) M2C_FIELD(arg0, s32 *, 0x2C8) > var_r5_17);
        }
block_247:
        M2C_FIELD(arg0, s8 *, 4) = 0;
        if (M2C_FIELD(M2C_FIELD(arg0, u8 **, 0), u8 *(**)(u8 *), 0x3C)(arg0) != 0) {
            temp_r0_82 = M2C_FIELD(M2C_FIELD(arg0, u8 **, 0), u8 *(**)(u8 *), 0x3C)(arg0);
            M2C_FIELD(temp_r0_82, s8 *, 0x1FD) = 0;
            M2C_FIELD(temp_r0_82, s8 *, 0x1FE) = 0;
            temp_r0_83 = M2C_FIELD(M2C_FIELD(arg0, u8 **, 0), u8 *(**)(u8 *), 0x3C)(arg0);
            M2C_FIELD(temp_r0_83, s8 *, 0x1FC) = 0;
            M2C_FIELD(temp_r0_83, s8 *, 0x1FE) = 0;
        }
        if (M2C_FIELD(M2C_FIELD(arg0, u8 **, 0), s32 (**)(u8 *), 0x168)(arg0) != 0) {
            goto block_256;
        }
    } else {
        var_r5_18 = 1;
        if (temp_r0_81 <= 1) {
            goto block_247;
        }
        do {
            temp_r6_16 = arg0 + (var_r5_18 * 4);
            sub_DllBattle_000001D0(M2C_FIELD(temp_r6_16, void **, 0x48));
            sub_DllBattle_000001D0(M2C_FIELD(temp_r6_16, void **, 0x30));
            var_r5_18 += 1;
        } while ((s32) M2C_FIELD(arg0, s32 *, 0x2C8) > var_r5_18);
        goto block_247;
    }
    if (M2C_FIELD(M2C_FIELD(M2C_FIELD(arg0, u8 **, 0), u8 *(**)(u8 *), 0x124)(arg0), u8 *, 0x19) != 0) {
        sub_DllBattle_00000E10(&sp0, 0, 1);
        sub_DllBattle_00000E18(&sp0, M2C_FIELD(arg0, u16 *, 0xFC));
        temp_r5_8 = M2C_FIELD(M2C_FIELD(M2C_FIELD(arg0, u8 **, 0), u8 *(**)(u8 *), 0x38)(arg0), s32 *, 0x2C);
        sub_DllBattle_00000E28(temp_r5_8, M2C_FIELD(arg0, u16 *, 0xFC), sub_DllBattle_00000E20(&sp0));
        sub_DllBattle_00000E30(&sp0);
    }
block_256:
    if (M2C_FIELD(arg0, u8 *, 5) != 0) {
        sub_DllBattle_00001468();
    }
    return 1U;
}
