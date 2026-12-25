//! 0x003E2B34 sub_main_003E2B34
#include "types.h"
#include <new>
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


#include "Unk_Rec16_0016BE00.h"
extern "C" s32 **_Z12sub_001235A8jPv(...);
extern "C" s32 **_ZN24Unk_main_vtable_005D47C0C1EPv(...);
extern "C" s32 sub_main_00108D40(void* a0, void* a1);
extern "C" s32 sub_main_0010BAF4(u8 *);
extern "C" s32 sub_main_00110A3C(int);
extern "C" s32 sub_main_0011C448(int);
extern "C" s32 sub_main_0011F074(u32 a, u32 b, u32 c);
extern "C" u8 *sub_main_0012BA8C(void);
extern "C" s32 sub_main_0012BC9C(void* a0);
extern "C" s32 sub_main_0012C924(void);
extern "C" s32 sub_main_0012CD18(s32, int);
extern "C" s32 sub_main_001348FC(s32);
extern "C" void *sub_main_00139C3C(void);
extern "C" s32 sub_main_00139DA4(void* allocation);
extern "C" void *sub_main_0013FA78(...);
extern "C" s32 sub_main_0015EBE0(void* p, u32 n);
extern "C" s32 sub_main_0016BD7C(Unk_Rec16_0016BE00 *, s32);
extern "C" s32 sub_main_001E7214(void *, s32 **);
extern "C" s32 sub_main_001EDBEC(...);
extern "C" s32 sub_main_001EE02C(u8 *);
extern "C" s32 sub_main_003016E0(Unk_Rec16_0016BE00 *, int);
extern "C" s32 sub_main_0033A2A8(int);
extern "C" s32 sub_main_00368C84(s32, u8 *);
extern "C" s32 sub_main_00369D68(s32, Unk_Rec16_0016BE00 *, u8 *);
extern "C" u8 *sub_main_003AA200(int, int);
extern "C" s32 sub_main_003D7F28(s32, u8 *);
extern "C" s32 sub_main_003E0C1C(u8 *, u8 *);
extern "C" s32 sub_main_003E0E3C(u8 *);
extern "C" s32 sub_main_003E0F68(u8 *, u8 *);
extern "C" s32 sub_main_003E0FE0(u8 *, u8 *, u8);
extern "C" s32 sub_main_003E1124(u8 *, u8 *);
extern "C" s32 sub_main_003E127C(u8 *, u8 *, u8 *);
extern "C" s32 sub_main_003E13B0(u8 *, Unk_Rec16_0016BE00 *, u8 *);
extern "C" s32 sub_main_003E16D4(u8 *);
extern "C" s32 sub_main_003E1D48(u8 *, u8 *);
extern "C" s32 sub_main_003E2548(u8 *, u8 *);
extern "C" s32 sub_main_003E4058(u8 *, u8 *);
extern "C" s32 sub_main_003E4708(u8 *, u8 *, int);
extern "C" s32 sub_main_003E4A98(u8 *);
extern "C" s32 sub_main_0041B738(...);
extern "C" s32 sub_main_0041BBA0(void* obj, u32 arg);
extern "C" s32 sub_main_0041CD58(s32 **);
extern "C" s32 sub_main_0041CFEC(s32 **);
extern "C" s32 sub_main_0041D0B4(u8 **);
extern "C" s32 **sub_main_0041D180(s32 **);
extern "C" s32 sub_main_00421684(void);
extern "C" s32 sub_main_00421D2C(u8 *, int);
extern "C" s32 sub_main_00421D74(u8 *, int);
extern "C" s32 sub_main_00421DD0(u8 *);
extern "C" s32 sub_main_0042C7C0(...);
extern "C" s32 sub_main_0042D2D4(void);
extern "C" s32 sub_main_00433CB4(s32 **);
extern "C" s32 sub_main_00433CD0(s32, s32, s32);
extern "C" s32 sub_main_004343E4(s32 **, u8 *);
extern "C" s32 sub_main_00434550(void);
extern "C" s32 sub_main_00434560(s32 **);
extern "C" s32 **sub_main_004345F0(s32 **);
extern "C" s32 sub_main_00438D64(u8 *);
extern "C" s32 sub_main_00438D88(u8 *, int);
extern "C" s32 sub_main_00438DE0(u8 *, s32, int);
extern "C" s32 sub_main_004391E8(u8 *);
extern "C" s32 sub_main_00439344(...);
extern "C" s32 sub_main_0043D8D0(s32);
extern "C" s32 sub_main_0043EF60(s32);
extern "C" s32 sub_main_0043F078(s32, int, int);
extern "C" s32 sub_main_004405D4(...);
extern "C" s32 sub_main_0044196C(s32, int, Unk_Rec16_0016BE00 *);
extern "C" s32 sub_main_00442098(...);
extern "C" s32 sub_main_0044F184(s32, f32);
extern "C" s32 sub_main_004A6E48(u8 *);
extern "C" s32 sub_main_004E7010(s32 **);
extern "C" s32 sub_main_004E724C(s32);
extern "C" s32 sub_main_004E73E4(s32);
extern "C" s8 sub_main_004E7678(s32);
extern "C" s32 sub_main_0052B114(s32);
extern "C" u8 **sub_main_0052B1FC(s32);
extern "C" s32 **sub_main_0052B3B0(void *);
extern s32 data_005DCBF0;
extern s32 data_005DEF6C;
extern s32 data_005DF124;

extern "C" s32 sub_main_003E2B34(u8 *arg0, u8 *arg1) {
    Unk_Rec16_0016BE00 sp0;
    s8 sp0.m_0;                                         /* compiler-managed */
    Unk_Rec16_0016BE00 sp10;
    s32 sp20;
    s8 sp24;
    s8 sp25;
    s8 sp26;
    s8 sp27;
    s16 sp28;
    s32 sp2C;
    s32 sp30;
    s32 sp34;
    s32 sp50;
    s32 **temp_r0_14;
    s32 **temp_r0_19;
    s32 **temp_r0_23;
    s32 **temp_r0_34;
    s32 **temp_r0_35;
    s32 **var_r0_4;
    s32 **var_r0_5;
    s32 **var_r0_6;
    s32 **var_r0_8;
    s32 **var_r5_11;
    s32 temp_r0_29;
    s32 temp_r0_31;
    void *temp_r0_32;
    s32 temp_r0_33;
    void *temp_r0_7;
    s32 temp_r5;
    s32 temp_r5_2;
    s32 temp_r5_4;
    s32 temp_r6;
    void *temp_r6_2;
    s32 temp_r6_3;
    void *temp_r7_2;
    s32 temp_r8;
    s32 var_r0_9;
    s32 var_r4;
    s32 var_r5_10;
    s32 var_r5_2;
    s32 var_r5_3;
    s32 var_r5_4;
    s32 var_r6;
    s32 var_r7;
    s8 var_r0_2;
    u16 temp_r0_10;
    u16 temp_r0_11;
    u32 temp_r0;
    u32 temp_r0_2;
    u32 temp_r0_9;
    u32 var_r0;
    u32 var_r0_7;
    u8 *temp_r0_16;
    u8 *temp_r0_22;
    u8 *temp_r0_4;
    u8 temp_r0_12;
    u8 temp_r0_13;
    u8 temp_r0_15;
    u8 temp_r0_21;
    u8 temp_r0_26;
    u8 temp_r0_30;
    u8 temp_r0_5;
    u8 temp_r1;
    u8 temp_r2;
    u8 temp_r2_2;
    u8 var_r0_3;
    u8 var_r1;
    u8 var_r5_5;
    u8 var_r5_7;
    u8 **temp_r0_18;
    u8 **temp_r0_20;
    u8 **temp_r0_25;
    u8 **temp_r0_3;
    u8 **var_r5;
    u8 **var_r5_6;
    u8 **var_r5_8;
    u8 **var_r5_9;
    u8 *temp_r0_17;
    u8 *temp_r0_24;
    u8 *temp_r0_27;
    u8 *temp_r0_28;
    u8 *temp_r0_36;
    u8 *temp_r0_6;
    u8 *temp_r0_8;
    u8 *temp_r5_3;
    u8 *temp_r7;
    u8 *temp_r7_3;

    temp_r7 = M2C_FIELD(arg1, u8 **, 0x1C);
    if ((M2C_FIELD(arg0, u8 *, 0x31) != 1) && ((sub_main_00139C3C(), (sub_main_00421684() != 0)) || (sub_main_00139C3C(), (sub_main_0012C924() != 0)))) {
        if ((u32) (M2C_FIELD(arg0, u32 *, 0x2C) - 6) <= 0xDU) {
            M2C_FIELD(arg0, u8 *, 0x5C) = 3U;
            M2C_FIELD(arg0, u32 *, 0x2C) = 0x14U;
            M2C_FIELD(arg0, u8 *, 0x31) = 1U;
        }
        temp_r0 = M2C_FIELD(arg0, u32 *, 0x2C);
        if ((u32) (temp_r0 - 0x1D) <= 7U) {
            M2C_FIELD(arg0, u8 *, 0x5E) = 3U;
            M2C_FIELD(arg0, u32 *, 0x2C) = 0x23U;
            goto block_15;
        }
        switch (temp_r0) {                          /* switch 1; irregular */
        case 22:                                    /* switch 1 */
        case 23:                                    /* switch 1 */
            /* fallthrough */
        case 27:                                    /* switch 1 */
        case 28:                                    /* switch 1 */
            M2C_FIELD(arg0, u32 *, 0x2C) = 0x2AU;
block_15:
            M2C_FIELD(arg0, u8 *, 0x31) = 1U;
            break;
        }
    }
    sub_main_003E4058(arg0, arg1);
    temp_r0_2 = M2C_FIELD(arg0, u32 *, 0x2C);
    switch (temp_r0_2) {                            /* switch 2 */
    default:                                        /* switch 2 */
        return 1;
    case 0:                                         /* switch 2 */
        sub_main_004405D4(M2C_FIELD(M2C_FIELD(arg1, u8 **, 0x24), s32 *, 0x24), M2C_FIELD(M2C_FIELD(arg1, u8 **, 0x24), s8 *, 0x2E) ^ 1);
        M2C_FIELD(arg0, u32 *, 0x2C) = 1U;
    case 33:                                        /* switch 2 */
        return 0;
    case 1:                                         /* switch 2 */
        if (sub_main_0010BAF4(M2C_FIELD(arg1, u8 **, 0x24)) != 0) {
            sub_main_0041B738(M2C_FIELD(arg1, u8 **, 0x24));
            var_r0 = 2;
block_382:
            M2C_FIELD(arg0, u32 *, 0x2C) = var_r0;
        }
        /* Duplicate return node #386. Try simplifying control flow for better match */
        return 0;
    case 2:                                         /* switch 2 */
        temp_r0_3 = sub_main_0052B1FC(M2C_FIELD(arg1, s32 *, 0x18));
        M2C_FIELD(*temp_r0_3, s32 (**)(u8 **, s32), 0x20)(temp_r0_3, 0);
        M2C_FIELD(*temp_r0_3, s32 (**)(u8 **, s32, s32), 0x18)(temp_r0_3, 0, 0);
        var_r0 = 4;
        goto block_382;
    case 4:                                         /* switch 2 */
        temp_r6 = M2C_FIELD(arg1, s32 *, 0x14);
        temp_r0_4 = sub_main_003AA200(8, 0x10);
        M2C_FIELD(arg0, u8 **, 0x24) = temp_r0_4;
        M2C_FIELD(arg0, u8 *, 0x28) = 1U;
        M2C_FIELD(arg0, u8 *, 0x5C) = 0U;
        M2C_FIELD(arg0, u8 *, 0x5D) = 0U;
        M2C_FIELD(temp_r0_4, u8 **, 0) = (u8 *) (arg0 + 0x5C);
        var_r1 = M2C_FIELD(arg0, u8 *, 0x30);
        if (var_r1 != 0) {
            var_r1 = 1;
        }
        M2C_FIELD(temp_r0_4, u8 *, 4) = var_r1;
        M2C_FIELD(temp_r0_4, s32 *, 8) = 0;
        if (M2C_FIELD(arg0, u8 *, 0x20) == 1) {
            M2C_FIELD(temp_r0_4, s32 *, 8) = (s32) (M2C_FIELD(arg0, s32 *, 0x124) + 8);
            var_r0_2 = sub_main_004E7678(M2C_FIELD(arg0, s32 *, 0x124));
            if (var_r0_2 != 0) {
                var_r0_2 = 1;
            }
            M2C_FIELD(temp_r0_4, s8 *, 0xC) = var_r0_2;
        }
        sub_main_00368C84(temp_r6, temp_r0_4);
        var_r0 = 5;
        goto block_382;
    case 5:                                         /* switch 2 */
        temp_r0_5 = M2C_FIELD(arg0, u8 *, 0x20);
        var_r5 = 0;
        switch (temp_r0_5) {                        /* switch 3; irregular */
        case 0:                                     /* switch 3 */
            var_r5 = M2C_FIELD(temp_r7, u8 ***, 0x194);
block_85:
            if (var_r5 == 0) {
            default:                                /* switch 3 */
                sub_main_0011F074(0, 0, 0);
            }
            break;
        case 1:                                     /* switch 3 */
            var_r5 = M2C_FIELD(temp_r7, u8 ***, 0x198);
            goto block_85;
        }
        sub_main_00139C3C();
        if (sub_main_0012C924() != 0) {
            goto block_88;
        }
        if ((M2C_FIELD(*var_r5, s32 (**)(u8 **), 0x14)(var_r5) == 0) || (M2C_FIELD(sub_main_0012BA8C(), s8 *, 0x2E) != 0)) {
            temp_r5 = M2C_FIELD(arg1, s32 *, 0x38);
            sub_main_003E0C1C(arg0, arg1);
            if (sub_main_00110A3C(1) == 0) {
                sub_main_0033A2A8(1);
            }
            sub_main_00438DE0(M2C_FIELD(arg0, u8 **, 0x134), temp_r5, 0x98);
            var_r0 = 6;
            goto block_382;
        }
block_88:
        M2C_FIELD(arg0, u8 *, 0x5C) = 3U;
        M2C_FIELD(arg0, u32 *, 0x2C) = 3U;
        /* Duplicate return node #386. Try simplifying control flow for better match */
        return 0;
    case 6:                                         /* switch 2 */
        temp_r0_6 = M2C_FIELD(arg0, u8 **, 0x134);
        if (M2C_FIELD(temp_r0_6, u8 *, 0x105) == 1) {
            M2C_FIELD(arg0, u32 *, 0x2C) = 7U;
        }
        if (sub_main_00421DD0(temp_r0_6) != 0) {
block_99:
            M2C_FIELD(arg0, u8 *, 0x5C) = 2U;
block_148:
            M2C_FIELD(arg0, u32 *, 0x2C) = 0x14U;
        }
        /* Duplicate return node #386. Try simplifying control flow for better match */
        return 0;
    case 7:                                         /* switch 2 */
        sub_main_00421D74(M2C_FIELD(arg0, u8 **, 0x134), 0x11);
        var_r0 = 8;
        goto block_382;
    case 8:                                         /* switch 2 */
        if (sub_main_0042C7C0(sub_main_00438D64(M2C_FIELD(arg0, u8 **, 0x134)), 0x11) != 0) {
            var_r0 = 9;
            M2C_FIELD(arg0, u8 *, 0xABE) = 1U;
            goto block_382;
        }
        /* Duplicate return node #386. Try simplifying control flow for better match */
        return 0;
    case 9:                                         /* switch 2 */
        if (sub_main_003E4708(arg0, temp_r7, 6) != 0) {
            sub_main_00421D2C(M2C_FIELD(arg0, u8 **, 0x134), 0x1E);
            var_r0 = 0xA;
            goto block_382;
        }
        /* Duplicate return node #386. Try simplifying control flow for better match */
        return 0;
    case 10:                                        /* switch 2 */
        if (sub_main_00421DD0(M2C_FIELD(arg0, u8 **, 0x134)) != 0) {
            M2C_FIELD(arg0, u8 *, 0x5C) = 2U;
            M2C_FIELD(arg0, u32 *, 0x2C) = 0x14U;
        }
        var_r5_2 = 0;
        var_r0_3 = 0;
        do {
            temp_r2 = var_r0_3;
            var_r0_3 += 1;
            if (M2C_FIELD((arg0 + (temp_r2 * 4)), s32 *, 0xA3C) != 0) {
                var_r5_2 += 1;
            }
        } while ((s32) var_r0_3 < 4);
        if ((sub_main_003E0F68(arg0, temp_r7) + 1) == var_r5_2) {
            if (M2C_FIELD(arg0, u8 *, 0xABD) == 1) {
                if (M2C_FIELD(arg0, s32 ***, 0xAC4) != 0) {

                }
                var_r0_4 = _Z12sub_001235A8jPv(0x120, M2C_FIELD(arg0, s32 *, 0x1C));
                if (var_r0_4 != 0) {
                    var_r0_4 = sub_main_0041D180(var_r0_4);
                }
                M2C_FIELD(arg0, s32 ***, 0xAC4) = var_r0_4;
                M2C_FIELD(sub_main_0012BA8C(), s32 *, 0x10) = (s32) M2C_FIELD((arg0 + 0x800), s32 *, 0x2C4);
            }
            var_r5_3 = 0;
loop_121:
            sub_main_00438D64(M2C_FIELD(arg0, u8 **, 0x134));
            if ((sub_main_0042D2D4() != var_r5_3) && (M2C_FIELD((arg0 + (var_r5_3 * 0x238)), u8 *, 0x2CF) != 0)) {
                M2C_FIELD(arg0, u8 *, 0x5C) = 8U;
                M2C_FIELD(arg0, u32 *, 0x2C) = 0x14U;
            } else {
                var_r5_3 += 1;
                if (var_r5_3 >= 4) {
                    var_r5_4 = 0;
loop_126:
                    sub_main_00438D64(M2C_FIELD(arg0, u8 **, 0x134));
                    if ((sub_main_0042D2D4() != var_r5_4) && (M2C_FIELD((arg0 + (var_r5_4 * 0x238)), u8 *, 0x2D0) != 0)) {
                        M2C_FIELD(arg0, u8 *, 0x5C) = 9U;
                        M2C_FIELD(arg0, u32 *, 0x2C) = 0x14U;
                    } else {
                        var_r5_4 += 1;
                        if (var_r5_4 >= 4) {
                            if (M2C_FIELD(arg0, u8 *, 0xABC) == 1) {
                                temp_r0_7 = sub_main_0013FA78(0xC80, M2C_FIELD(arg0, s32 *, 0x1C), 1);
                                if (temp_r0_7 != 0) {
                                    sub_main_0015EBE0(temp_r0_7, 0xC80);
                                }
                                M2C_FIELD(arg0, void **, 0xA1C) = temp_r0_7;
                                var_r0 = 0xB;
                                M2C_FIELD(arg0, u8 *, 0xA20) = 0U;
                                goto block_382;
                            }
block_188:
                            M2C_FIELD(arg0, u8 *, 0x5C) = 1U;
                            goto block_148;
                        }
                        goto loop_126;
                    }
                } else {
                    goto loop_121;
                }
            }
        }
        /* Duplicate return node #386. Try simplifying control flow for better match */
        return 0;
    case 11:                                        /* switch 2 */
        if (sub_main_003E4708(arg0, temp_r7, 8) != 0) {
            var_r0 = 0xC;
            goto block_382;
        }
        /* Duplicate return node #386. Try simplifying control flow for better match */
        return 0;
    case 12:                                        /* switch 2 */
        if (sub_main_003E4708(arg0, temp_r7, 9) != 0) {
            M2C_FIELD(arg0, u32 *, 0x2C) = 0xDU;
            sub_main_00421D2C(M2C_FIELD(arg0, u8 **, 0x134), 0x1E);
        }
        /* Duplicate return node #386. Try simplifying control flow for better match */
        return 0;
    case 13:                                        /* switch 2 */
        if (M2C_FIELD(arg0, u8 *, 0xA20) != 0) {
            if (M2C_FIELD(arg0, u8 *, 0xA38) == 0) {
                M2C_FIELD(arg0, u32 *, 0x2C) = 0x12U;
            } else {
                M2C_FIELD(arg0, u8 *, 0x5C) = 4U;
                M2C_FIELD(arg0, u8 *, 0x5D) = 4U;
                M2C_FIELD(arg0, u16 *, 0xAC0) = 0x78U;
                M2C_FIELD(arg0, u32 *, 0x2C) = 0x10U;
            }
        }
        if (sub_main_00421DD0(M2C_FIELD(arg0, u8 **, 0x134)) == 0) {

        } else {
            goto block_99;
        }
        /* Duplicate return node #386. Try simplifying control flow for better match */
        return 0;
    case 14:                                        /* switch 2 */
        sub_main_001EDBEC(M2C_FIELD(arg0, u8 **, 0xA24), M2C_FIELD(arg0, s32 *, 0xA1C), arg0 + 0x800 + 0x228);
        var_r0 = 0xF;
        goto block_382;
    case 15:                                        /* switch 2 */
        if (M2C_FIELD(arg0, u8 *, 0xA38) != 0) {
            if (sub_main_001EE02C(M2C_FIELD(arg0, u8 **, 0xA24)) == 0) {
                temp_r0_8 = M2C_FIELD(arg0, u8 **, 0xA24);
                if (M2C_FIELD(temp_r0_8, u8 *, 0x354) != 8) {
                    temp_r0_9 = M2C_FIELD(temp_r0_8, u8 *, 0xE130) - 3;
                    switch (temp_r0_9) {            /* switch 4 */
                    default:                        /* switch 4 */
                        goto block_168;
                    case 0:                         /* switch 4 */
                        M2C_FIELD(arg0, u8 *, 0x5C) = 5U;
                        M2C_FIELD(arg0, u8 *, 0x5D) = 5U;
                        M2C_FIELD(arg0, u16 *, 0xAC0) = 0x78U;
                        M2C_FIELD(arg0, u32 *, 0x2C) = 0x10U;
                        break;
                    case 2:                         /* switch 4 */
                        M2C_FIELD(arg0, u8 *, 0x5C) = 7U;
                        M2C_FIELD(arg0, u8 *, 0x5D) = 7U;
                        M2C_FIELD(arg0, u16 *, 0xAC0) = 0x78U;
                        M2C_FIELD(arg0, u32 *, 0x2C) = 0x10U;
                        sub_main_00442098(M2C_FIELD(M2C_FIELD(arg1, u8 **, 0x1C), s32 *, 0x1A4), arg0 + 0x800 + 0x228, 0x78, 0xAC0);
                        break;
                    case 1:                         /* switch 4 */
                    case 3:                         /* switch 4 */
                    case 4:                         /* switch 4 */
                    case 5:                         /* switch 4 */
                    case 6:                         /* switch 4 */
                    case 7:                         /* switch 4 */
                        M2C_FIELD(arg0, u8 *, 0x5C) = 1U;
                        M2C_FIELD(arg0, u32 *, 0x2C) = 0x14U;
                        M2C_FIELD(arg0, u8 *, 0x33) = 1U;
                        break;
                    }
                } else {
                    goto block_168;
                }
            }
        } else {
block_168:
            var_r0 = 0x11;
            goto block_382;
        }
        /* Duplicate return node #386. Try simplifying control flow for better match */
        return 0;
    case 16:                                        /* switch 2 */
        temp_r0_10 = M2C_FIELD(arg0, u16 *, 0xAC0);
        if (temp_r0_10 != 0) {
            temp_r0_11 = temp_r0_10 - 1;
            M2C_FIELD(arg0, u16 *, 0xAC0) = temp_r0_11;
            if (temp_r0_11 == 0) {
                temp_r0_12 = M2C_FIELD(arg0, u8 *, 0x5D);
                switch (temp_r0_12) {               /* switch 5; irregular */
                case 4:                             /* switch 5 */
                    var_r0 = 0xE;
                    break;
                case 6:                             /* switch 5 */
                case 7:                             /* switch 5 */
                    goto block_168;
                default:                            /* switch 5 */
                    var_r0 = 0x11;
                    break;
                case 5:                             /* switch 5 */
                    M2C_FIELD(arg0, u8 *, 0x5C) = 6U;
                    M2C_FIELD(arg0, u8 *, 0x5D) = 6U;
                    M2C_FIELD(arg0, u16 *, 0xAC0) = 0x78U;
                    goto block_180;
                }
            } else {
block_180:
                var_r0 = 0x10;
            }
        } else {
            var_r0 = 0x10;
        }
        goto block_382;
    case 17:                                        /* switch 2 */
        if (sub_main_001EE02C(M2C_FIELD(arg0, u8 **, 0xA24)) == 0) {
            var_r0 = 0x12;
            goto block_382;
        }
        /* Duplicate return node #386. Try simplifying control flow for better match */
        return 0;
    case 18:                                        /* switch 2 */
        sub_main_00421D74(M2C_FIELD(arg0, u8 **, 0x134), 0x12);
        var_r0 = 0x13;
        goto block_382;
    case 19:                                        /* switch 2 */
        if (sub_main_00438D88(M2C_FIELD(arg0, u8 **, 0x134), 0x12) != 0) {
            goto block_188;
        }
        /* Duplicate return node #386. Try simplifying control flow for better match */
        return 0;
    case 20:                                        /* switch 2 */
        if (sub_main_004A6E48(arg1) == 0) {
            if (M2C_FIELD(arg0, s32 *, 0xA1C) != 0) {
                operator delete(M2C_FIELD(arg0, void **, 0xA1C));
                M2C_FIELD((arg0 + 0x800), s32 *, 0x21C) = 0;
            }
            var_r0 = 0x15;
            goto block_382;
        }
        /* Duplicate return node #386. Try simplifying control flow for better match */
        return 0;
    case 21:                                        /* switch 2 */
        if (M2C_FIELD(arg0, u8 *, 0x28) != 0) {
            sub_main_00139DA4(M2C_FIELD(arg0, u8 **, 0x24));
            M2C_FIELD(arg0, u8 **, 0x24) = 0;
            M2C_FIELD(arg0, u8 *, 0x28) = 0U;
        }
        if (M2C_FIELD(arg0, u8 *, 0x33) == 1) {
            M2C_FIELD(arg0, u32 *, 0x2C) = 0x2AU;
            M2C_FIELD(arg0, u8 *, 0x32) = 1U;
        } else {
            temp_r0_13 = M2C_FIELD(arg0, u8 *, 0x5C);
            switch (temp_r0_13) {                   /* switch 6; irregular */
            case 1:                                 /* switch 6 */
                var_r0 = 0x16;
                goto block_382;
            case 2:                                 /* switch 6 */
            case 3:                                 /* switch 6 */
sw9_3:
block_273:
                M2C_FIELD(arg0, u32 *, 0x2C) = 0x2AU;
                M2C_FIELD(arg0, u8 *, 0x31) = 1U;
                break;
            default:                                /* switch 6 */
                M2C_FIELD(arg0, u32 *, 0x2C) = 0x2AU;
                M2C_FIELD(arg0, u8 *, 0x31) = 1U;
                break;
            }
        }
        /* Duplicate return node #386. Try simplifying control flow for better match */
        return 0;
    case 22:                                        /* switch 2 */
        temp_r0_14 = M2C_FIELD(arg0, s32 ***, 0xAC4);
        if (temp_r0_14 != 0) {
            sub_main_00439344(M2C_FIELD(arg0, u8 **, 0x134), ((s32 **) &M2C_FIELD(temp_r0_14, u8 *, 0x11C)));
        }
        if (sub_main_003E4A98(arg0) != 0) {
            sub_main_00421D74(M2C_FIELD(arg0, u8 **, 0x134), 0x13);
            var_r0 = 0x17;
            goto block_382;
        }
        goto block_273;
        /* Duplicate return node #386. Try simplifying control flow for better match */
        return 0;
    case 23:                                        /* switch 2 */
        if (sub_main_00438D88(M2C_FIELD(arg0, u8 **, 0x134), 0x13) != 0) {
            M2C_FIELD(arg0, u32 *, 0x2C) = 0x18U;
            temp_r2_2 = M2C_FIELD(arg0, u8 *, 0x21);
            switch (temp_r2_2) {                    /* switch 7; irregular */
            case 2:                                 /* switch 7 */
                break;
            case 0:                                 /* switch 7 */
                sub_main_003E0FE0(arg0, temp_r7, temp_r2_2);
                break;
            case 1:                                 /* switch 7 */
                sub_main_003E1124(arg0, temp_r7);
                break;
            }
        }
        /* Duplicate return node #386. Try simplifying control flow for better match */
        return 0;
    case 24:                                        /* switch 2 */
        sub_main_003E2548(arg0, arg1);
        M2C_FIELD(arg0, u32 *, 0x2C) = 0x19U;
        if (M2C_FIELD(arg0, u8 *, 0x21) == 2) {
            var_r0 = 0x1A;
            goto block_382;
        }
        /* Duplicate return node #386. Try simplifying control flow for better match */
        return 0;
    case 25:                                        /* switch 2 */
        temp_r6_2 = M2C_FIELD(arg1, void **, 0x18);
        var_r0_5 = _Z12sub_001235A8jPv(0x18, sub_main_0012BC9C(temp_r6_2));
        if (var_r0_5 != 0) {
            var_r0_5 = _ZN24Unk_main_vtable_005D47C0C1EPv(var_r0_5, sub_main_0012BC9C(temp_r6_2));
            *var_r0_5 = &data_005DF124;
        }
        sub_main_00108D40(temp_r6_2, var_r0_5);
        var_r0 = 0x1A;
        goto block_382;
    case 26:                                        /* switch 2 */
        sub_main_003E1D48(arg0, arg1);
        /* Duplicate return node #386. Try simplifying control flow for better match */
        return 0;
    case 27:                                        /* switch 2 */
        if (sub_main_003E4708(arg0, temp_r7, 7) != 0) {
            sub_main_00421D2C(M2C_FIELD(arg0, u8 **, 0x134), 0x1E);
            var_r0 = 0x1C;
            goto block_382;
        }
        /* Duplicate return node #386. Try simplifying control flow for better match */
        return 0;
    case 28:                                        /* switch 2 */
        var_r6 = 0;
        var_r5_5 = 0;
        if (sub_main_00421DD0(M2C_FIELD(arg0, u8 **, 0x134)) != 0) {
            M2C_FIELD(arg0, u32 *, 0x2C) = 0x2AU;
            M2C_FIELD(arg0, u8 *, 0x31) = 1U;
        }
        do {
            if (M2C_FIELD(M2C_FIELD((arg0 + (var_r5_5 * 4)), u8 **, 0x38), u8 *, 0x18) != 0) {
                var_r6 += 1;
            }
            var_r5_5 += 1;
        } while ((s32) var_r5_5 < 4);
        if ((sub_main_003E0F68(arg0, temp_r7) + 1) == var_r6) {
            temp_r0_15 = M2C_FIELD(arg0, u8 *, 0x20);
            var_r5_6 = 0;
            switch (temp_r0_15) {                   /* switch 8; irregular */
            case 0:                                 /* switch 8 */
                var_r5_6 = M2C_FIELD(temp_r7, u8 ***, 0x194);
block_236:
                if (var_r5_6 == 0) {
                default:                            /* switch 8 */
                    sub_main_0011F074(0, 0, 0);
                }
                break;
            case 1:                                 /* switch 8 */
                var_r5_6 = M2C_FIELD(temp_r7, u8 ***, 0x198);
                goto block_236;
            }
            if (M2C_FIELD(*var_r5_6, s32 (**)(u8 **), 0x14)(var_r5_6) != 0) {
                var_r0 = 0x1D;
            } else {
sw9_1:
                var_r0 = 0x25;
            }
            goto block_382;
        }
        /* Duplicate return node #386. Try simplifying control flow for better match */
        return 0;
    case 29:                                        /* switch 2 */
        temp_r5_2 = M2C_FIELD(arg1, s32 *, 0x14);
        temp_r0_16 = sub_main_003AA200(8, 0x10);
        M2C_FIELD(arg0, u8 **, 0x24) = temp_r0_16;
        M2C_FIELD(arg0, u8 *, 0x28) = 1U;
        M2C_FIELD(arg0, u8 *, 0x5E) = 0U;
        M2C_FIELD(temp_r0_16, u8 **, 0) = (u8 *) (arg0 + 0x5E);
        M2C_FIELD(temp_r0_16, s8 *, 4) = 1;
        M2C_FIELD(temp_r0_16, s32 *, 8) = 0;
        sub_main_00368C84(temp_r5_2, temp_r0_16);
        var_r0 = 0x1E;
        goto block_382;
    case 30:                                        /* switch 2 */
        var_r0_6 = _Z12sub_001235A8jPv(0x2AB8, M2C_FIELD(arg0, s32 *, 0x1C));
        if (var_r0_6 != 0) {
            var_r0_6 = sub_main_004345F0(var_r0_6);
        }
        M2C_FIELD(arg0, s32 ***, 0xAC8) = var_r0_6;
        sub_main_004343E4(var_r0_6, arg0 + 0x18);
        if (sub_main_003E16D4(arg0) != 0) {
            var_r0 = 0x1F;
            goto block_382;
        }
        goto block_273;
        /* Duplicate return node #386. Try simplifying control flow for better match */
        return 0;
    case 31:                                        /* switch 2 */
        if (M2C_FIELD(M2C_FIELD(arg0, s32 ***, 0xAC8), s8 *, 4) != 0) {
            sub_main_003E0E3C(arg0);
            var_r0 = 0x20;
            goto block_382;
        }
        /* Duplicate return node #386. Try simplifying control flow for better match */
        return 0;
    case 32:                                        /* switch 2 */
        temp_r0_17 = arg0 + 0x800;
        if (sub_main_00433CD0(M2C_FIELD(temp_r0_17, s32 *, 0x2C8), M2C_FIELD(arg0, s32 *, 0x1C), M2C_FIELD((temp_r0_17 + 0x2C8), s32 *, 4)) != 0) {
            var_r0 = 0x21;
            goto block_382;
        }
        goto block_273;
        /* Duplicate return node #386. Try simplifying control flow for better match */
        return 0;
    case 34:                                        /* switch 2 */
        if (sub_main_004E7010(M2C_FIELD(arg0, s32 ***, 0xAC8)) != 0) {
block_253:
            sub_main_00433CB4(M2C_FIELD(arg0, s32 ***, 0xAC8));
        } else {
            sub_main_00434560(M2C_FIELD(arg0, s32 ***, 0xAC8));
            if (M2C_FIELD(arg0, s32 ***, 0xAC8) != 0) {
                sub_main_00434550();
                temp_r0_18 = M2C_FIELD((arg0 + 0x800), u8 ***, 0x2C8);
                if (temp_r0_18 != 0) {
                    M2C_FIELD(*temp_r0_18, s32 (**)(u8 **), 0x10)(temp_r0_18);
                    M2C_FIELD(arg0, s32 ***, 0xAC8) = 0;
                }
            }
            var_r0 = 0x23;
            M2C_FIELD(arg0, u8 *, 0x5E) = 1U;
            goto block_382;
        }
        /* Duplicate return node #386. Try simplifying control flow for better match */
        return 0;
    case 35:                                        /* switch 2 */
        temp_r0_19 = M2C_FIELD(arg0, s32 ***, 0xAC8);
        if (temp_r0_19 != 0) {
            if (sub_main_004E7010(temp_r0_19) == 0) {
                sub_main_00434560(M2C_FIELD(arg0, s32 ***, 0xAC8));
                if (M2C_FIELD(arg0, s32 ***, 0xAC8) != 0) {
                    sub_main_00434550();
                    temp_r0_20 = M2C_FIELD((arg0 + 0x800), u8 ***, 0x2C8);
                    if (temp_r0_20 != 0) {
                        M2C_FIELD(*temp_r0_20, s32 (**)(u8 **), 0x10)(temp_r0_20);
                        M2C_FIELD(arg0, s32 ***, 0xAC8) = 0;
                    }
                }
                goto block_263;
            }
            goto block_253;
        }
block_263:
        if (sub_main_004A6E48(arg1) == 0) {
            var_r0 = 0x24;
            goto block_382;
        }
        /* Duplicate return node #386. Try simplifying control flow for better match */
        return 0;
    case 36:                                        /* switch 2 */
        if (M2C_FIELD(arg0, u8 *, 0x28) != 0) {
            sub_main_00139DA4(M2C_FIELD(arg0, u8 **, 0x24));
            M2C_FIELD(arg0, u8 **, 0x24) = 0;
            M2C_FIELD(arg0, u8 *, 0x28) = 0U;
        }
        temp_r0_21 = M2C_FIELD(arg0, u8 *, 0x5E);
        switch (temp_r0_21) {
        case 3: goto sw9_3;
        case 1: goto sw9_1;
        }
        /* Duplicate return node #386. Try simplifying control flow for better match */
        return 0;
    case 37:                                        /* switch 2 */
        temp_r6_3 = M2C_FIELD(arg1, s32 *, 0x14);
        temp_r0_22 = sub_main_003AA200(8, 0xC);
        M2C_FIELD(arg0, u8 **, 0x24) = temp_r0_22;
        M2C_FIELD(arg0, u8 *, 0x28) = 1U;
        M2C_FIELD(&sp10, s32 *, 0x0) = 0;
        sp0.m_0 = 0;
        sp24 = 0;
        M2C_FIELD(&sp0, s32 *, 0x4) = 0;
        M2C_FIELD(&sp0, s32 *, 0x8) = 0;
        M2C_FIELD(&sp0, s32 *, 0xC) = 0;
        M2C_FIELD(&sp10, s32 *, 0x4) = 0;
        sp25 = 0;
        M2C_FIELD(&sp10, s32 *, 0x8) = 0;
        M2C_FIELD(&sp10, s32 *, 0xC) = 0;
        sp20 = 0;
        sp26 = 0;
        sp28 = 0;
        sp27 = 0;
        sp2C = 0;
        sp30 = 0;
        sp34 = 0;
        sp50 = 0;
        sub_main_003016E0(&sp0, 0x54);
        sub_main_003E13B0(arg0, &sp0, temp_r7);
        sub_main_00369D68(temp_r6_3, &sp0, temp_r0_22);
        var_r0 = 0x26;
        goto block_382;
    case 38:                                        /* switch 2 */
        if (M2C_FIELD(M2C_FIELD(arg0, u8 **, 0x134), u8 *, 0x111) == 1) {
            sub_main_003E127C(arg0, M2C_FIELD(arg0, u8 **, 0x24), temp_r7);
            M2C_FIELD(arg0, u32 *, 0x2C) = 0x27U;
        }
        if (sub_main_004A6E48(arg1) == 0) {
            M2C_FIELD(arg0, u32 *, 0x2C) = 0x2AU;
            M2C_FIELD(arg0, u8 *, 0x31) = 1U;
            if (M2C_FIELD(arg0, u8 *, 0x28) == 0) {

            } else {
block_299:
                sub_main_00139DA4(M2C_FIELD(arg0, u8 **, 0x24));
                M2C_FIELD(arg0, u8 **, 0x24) = 0;
                M2C_FIELD(arg0, u8 *, 0x28) = 0U;
            }
        }
        /* Duplicate return node #386. Try simplifying control flow for better match */
        return 0;
    case 39:                                        /* switch 2 */
        if (sub_main_003E4708(arg0, temp_r7, 0xA) != 0) {
            M2C_FIELD(arg0, u32 *, 0x2C) = 0x28U;
        }
        if (sub_main_004A6E48(arg1) == 0) {
            M2C_FIELD(arg0, u32 *, 0x2C) = 0x2AU;
            M2C_FIELD(arg0, u8 *, 0x31) = 1U;
            if (M2C_FIELD(arg0, u8 *, 0x28) == 0) {

            } else {
                goto block_299;
            }
        }
        /* Duplicate return node #386. Try simplifying control flow for better match */
        return 0;
    case 40:                                        /* switch 2 */
        var_r7 = 0;
        var_r5_7 = 0;
        do {
            if (M2C_FIELD(M2C_FIELD((arg0 + (var_r5_7 * 4)), u8 **, 0x48), u8 *, 0x18) != 0) {
                var_r7 += 1;
            }
            var_r5_7 += 1;
        } while ((s32) var_r5_7 < 4);
        if ((sub_main_003E0F68(arg0, temp_r7) + 1) == var_r7) {
            M2C_FIELD(M2C_FIELD(arg0, u8 **, 0x134), s8 *, 0x113) = 1;
            M2C_FIELD(arg0, u32 *, 0x2C) = 0x29U;
        }
        if (sub_main_004A6E48(arg1) == 0) {
            M2C_FIELD(arg0, u32 *, 0x2C) = 0x2AU;
            M2C_FIELD(arg0, u8 *, 0x31) = 1U;
            if (M2C_FIELD(arg0, u8 *, 0x28) == 0) {

            } else {
                goto block_299;
            }
        }
        /* Duplicate return node #386. Try simplifying control flow for better match */
        return 0;
    case 41:                                        /* switch 2 */
        if (sub_main_004A6E48(arg1) == 0) {
            if (*M2C_FIELD(arg0, u8 **, 0x24) == 8) {
                M2C_FIELD(arg0, u32 *, 0x2C) = 0x2AU;
                M2C_FIELD(arg0, u8 *, 0x31) = 1U;
            } else {
                M2C_FIELD(arg0, u32 *, 0x2C) = 0x16U;
                M2C_FIELD(arg0, u8 *, 0x21) = 2U;
            }
            if (M2C_FIELD(arg0, u8 *, 0x28) != 0) {
                goto block_299;
            }
        }
        /* Duplicate return node #386. Try simplifying control flow for better match */
        return 0;
    case 42:                                        /* switch 2 */
        if ((M2C_FIELD(arg0, u8 *, 0x32) == 0) && (M2C_FIELD(arg0, u8 *, 0x31) == 0)) {
            sub_main_0041BBA0(sub_main_00139C3C(), 0);
            var_r0 = 0x2B;
            goto block_382;
        }
block_308:
        M2C_FIELD(arg0, u32 *, 0x2C) = 0x2DU;
        sub_main_004391E8(M2C_FIELD(arg0, u8 **, 0x134));
        /* Duplicate return node #386. Try simplifying control flow for better match */
        return 0;
    case 43:                                        /* switch 2 */
        sub_main_00421D74(M2C_FIELD(arg0, u8 **, 0x134), 0x16);
        sub_main_00421D2C(M2C_FIELD(arg0, u8 **, 0x134), 5);
        var_r0 = 0x2C;
        goto block_382;
    case 44:                                        /* switch 2 */
        if ((sub_main_00438D88(M2C_FIELD(arg0, u8 **, 0x134), 0x16) != 0) || (sub_main_00421DD0(M2C_FIELD(arg0, u8 **, 0x134)) != 0)) {
            goto block_308;
        }
        /* Duplicate return node #386. Try simplifying control flow for better match */
        return 0;
    case 45:                                        /* switch 2 */
        temp_r0_23 = M2C_FIELD(arg0, s32 ***, 0xAC4);
        temp_r5_3 = arg0 + 0x800;
        if (temp_r0_23 != 0) {
            if (sub_main_0041CD58(temp_r0_23) != 0) {
                sub_main_0044F184(0xA, 1.0f);
                goto block_312;
            }
        } else {
block_312:
            if (M2C_FIELD(arg0, s32 ***, 0xAC4) != 0) {
                temp_r0_24 = M2C_FIELD(arg0, u8 **, 0x134);
                if (temp_r0_24 != 0) {
                    sub_main_00439344(temp_r0_24, 0);
                }
                M2C_FIELD(sub_main_0012BA8C(), s32 *, 0x10) = 0;
                sub_main_0041CFEC(M2C_FIELD(arg0, s32 ***, 0xAC4));
                sub_main_0041D0B4(M2C_FIELD(temp_r5_3, u8 ***, 0x2C4));
                temp_r0_25 = M2C_FIELD(temp_r5_3, u8 ***, 0x2C4);
                if (temp_r0_25 != 0) {
                    M2C_FIELD(*temp_r0_25, s32 (**)(u8 **), 4)(temp_r0_25);
                }
                M2C_FIELD(arg0, s32 ***, 0xAC4) = 0;
            }
            var_r0 = 0x2E;
            goto block_382;
        }
        /* Duplicate return node #386. Try simplifying control flow for better match */
        return 0;
    case 46:                                        /* switch 2 */
        if (M2C_FIELD(M2C_FIELD(arg0, u8 **, 0x134), u8 *, 0x106) == 1) {
            sub_main_0012BA8C();
            sub_main_0041B738();
            temp_r0_26 = M2C_FIELD(arg0, u8 *, 0x20);
            var_r5_8 = 0;
            switch (temp_r0_26) {                   /* switch 10; irregular */
            case 0:                                 /* switch 10 */
                var_r5_8 = M2C_FIELD(temp_r7, u8 ***, 0x194);
block_327:
                if (var_r5_8 == 0) {
                default:                            /* switch 10 */
                    sub_main_0011F074(0, 0, 0);
                }
                break;
            case 1:                                 /* switch 10 */
                var_r5_8 = M2C_FIELD(temp_r7, u8 ***, 0x198);
                goto block_327;
            }
            if (M2C_FIELD(arg0, u8 *, 0x32) != 1) {
                if (M2C_FIELD(arg0, u8 *, 0x31) != 1) {
                    if (M2C_FIELD(arg0, u8 *, 0x30) != 0) {
                        M2C_FIELD(M2C_FIELD(temp_r7, u8 ***, 0x194), s8 *, 4) = 0;
                        M2C_FIELD(arg0, u32 *, 0x2C) = 3U;
                    } else {
                        if (M2C_FIELD(*var_r5_8, s32 (**)(u8 **), 0x18)(var_r5_8) != 0) {
                            goto block_337;
                        }
                        M2C_FIELD(arg0, u8 *, 0x21) = 7U;
                        var_r0_7 = 0x18;
                        goto block_339;
                    }
                } else {
block_337:
                    M2C_FIELD(arg0, u32 *, 0x2C) = 3U;
                }
            } else {
                temp_r7_2 = M2C_FIELD(arg1, void **, 0x18);
                var_r0_8 = _Z12sub_001235A8jPv(0x1C, sub_main_0012BC9C(temp_r7_2));
                if (var_r0_8 != 0) {
                    var_r0_8 = _ZN24Unk_main_vtable_005D47C0C1EPv(var_r0_8, sub_main_0012BC9C(temp_r7_2));
                    *var_r0_8 = &data_005DCBF0;
                }
                sub_main_001E7214(temp_r7_2, var_r0_8);
                var_r0_7 = 0x31;
block_339:
                M2C_FIELD(arg0, u32 *, 0x2C) = var_r0_7;
            }
            if (M2C_FIELD(arg0, u8 *, 0xABE) != 0) {
                temp_r0_27 = M2C_FIELD(arg1, u8 **, 0x1C);
                temp_r1 = M2C_FIELD(arg0, u8 *, 0x20);
                temp_r8 = M2C_FIELD((arg1 + 0x1C), s32 *, 0x1C);
                switch (temp_r1) {                  /* switch 11; irregular */
                case 0:                             /* switch 11 */
                    var_r0_9 = M2C_FIELD(temp_r0_27, s32 *, 0x194);
block_346:
                    if (var_r0_9 == 0) {
                    default:                        /* switch 11 */
                        sub_main_0011F074(0, 0, 0);
                    }
                    break;
                case 1:                             /* switch 11 */
                    var_r0_9 = M2C_FIELD(temp_r0_27, s32 *, 0x198);
                    goto block_346;
                }
                var_r4 = 0;
                do {
                    temp_r5_4 = M2C_FIELD((arg0 + (var_r4 * 4)), s32 *, 0x128);
                    if ((temp_r5_4 != 0) && (sub_main_004E724C(temp_r5_4) == 0) && (sub_main_004E73E4(temp_r5_4) == 0)) {
                        sub_main_0016BD7C(&sp10, temp_r5_4);
                        sp0 = sp10;
                        sub_main_0044196C(temp_r8, 1, &sp0);
                    }
                    var_r4 += 1;
                } while (var_r4 < 3);
            }
        }
        /* Duplicate return node #386. Try simplifying control flow for better match */
        return 0;
    case 3:                                         /* switch 2 */
        if (sub_main_004A6E48(arg1) == 0) {
            sub_main_0011C448(1);
            temp_r0_28 = M2C_FIELD(arg0, u8 **, 0x134);
            if (temp_r0_28 != 0) {
                M2C_FIELD(M2C_FIELD(temp_r0_28, u8 **, 0), s32 (**)(u8 *), 4)(temp_r0_28);
                M2C_FIELD(arg0, u8 **, 0x134) = 0;
            }
            sub_main_0052B114(M2C_FIELD(arg1, s32 *, 0x18));
            sub_main_001348FC(M2C_FIELD(arg1, s32 *, 0x3C));
            temp_r0_29 = M2C_FIELD(M2C_FIELD(arg1, u8 **, 0x24), s32 *, 0x24);
            sub_main_0043F078(temp_r0_29, 1, 8);
            sub_main_0043D8D0(temp_r0_29);
            sub_main_0012CD18(temp_r0_29, 1);
            temp_r0_30 = M2C_FIELD(arg0, u8 *, 0x20);
            var_r5_9 = 0;
            switch (temp_r0_30) {                   /* switch 12; irregular */
            case 0:                                 /* switch 12 */
                var_r5_9 = M2C_FIELD(temp_r7, u8 ***, 0x194);
block_363:
                if (var_r5_9 == 0) {
                default:                            /* switch 12 */
                    sub_main_0011F074(0, 0, 0);
                }
                break;
            case 1:                                 /* switch 12 */
                var_r5_9 = M2C_FIELD(temp_r7, u8 ***, 0x198);
                goto block_363;
            }
            if (M2C_FIELD(var_r5_9, u8 *, 4) == 0) {
                var_r5_10 = 0;
                do {
                    temp_r0_31 = M2C_FIELD((arg0 + (var_r5_10 * 4)), s32 *, 0x128);
                    if (temp_r0_31 != 0) {
                        sub_main_0043EF60(temp_r0_31);
                    }
                    var_r5_10 += 1;
                } while (var_r5_10 < 3);
                if ((s32) M2C_FIELD(M2C_FIELD(M2C_FIELD(arg1, u8 **, 0x1C), u8 **, 0x1E4), s32 *, 8) < 0) {
                    var_r0 = 0x31;
                } else {
                    var_r0 = 0x30;
                }
            } else {
                var_r0 = 0x2F;
            }
            goto block_382;
        }
        /* Duplicate return node #386. Try simplifying control flow for better match */
        return 0;
    case 47:                                        /* switch 2 */
        var_r5_11 = 0;
        temp_r7_3 = M2C_FIELD(M2C_FIELD(arg1, u8 **, 0x1C), u8 **, 0x1E4);
        temp_r0_32 = M2C_FIELD(arg1, void **, 0x18);
        if (M2C_FIELD(temp_r7_3, s32 *, 0x18) != 0) {
            temp_r0_33 = sub_main_0012BC9C(temp_r0_32);
            temp_r0_34 = _Z12sub_001235A8jPv(0x28, temp_r0_33);
            if (temp_r0_34 == 0) {
                M2C_FIELD(temp_r7_3, s32 ***, 0x1C) = 0;
                goto block_380;
            }
            temp_r0_35 = _ZN24Unk_main_vtable_005D47C0C1EPv(temp_r0_34, temp_r0_33);
            M2C_FIELD(temp_r0_35, s32 *, 0x18) = 0;
            M2C_FIELD(temp_r0_35, s32 **, 0) = &data_005DEF6C;
            M2C_FIELD(temp_r0_35, s8 *, 0x25) = 0;
            var_r5_11 = temp_r0_35;
            M2C_FIELD(temp_r7_3, s32 ***, 0x1C) = temp_r0_35;
        } else {
            var_r5_11 = sub_main_0052B3B0(temp_r0_32);
            if (var_r5_11 == 0) {
block_380:
                sub_main_0011F074(0, 0, 0);
            }
        }
        M2C_FIELD(var_r5_11, s16 *, 0x20) = 0xB;
        M2C_FIELD(var_r5_11, s16 *, 0x22) = 0xC;
        var_r0 = 0x31;
        M2C_FIELD(var_r5_11, s8 *, 0x24) = 0;
        goto block_382;
    case 48:                                        /* switch 2 */
        sub_main_003D7F28(M2C_FIELD(M2C_FIELD(arg1, u8 **, 0x48), s32 *, 0x174), arg1);
        M2C_FIELD(arg0, u32 *, 0x2C) = 0x31U;
        /* Duplicate return node #386. Try simplifying control flow for better match */
        return 0;
    case 49:                                        /* switch 2 */
        temp_r0_36 = M2C_FIELD(arg0, u8 **, 0xA24);
        if ((temp_r0_36 != 0) && (sub_main_001EE02C(temp_r0_36) != 0)) {
            /* Duplicate return node #386. Try simplifying control flow for better match */
            return 0;
        }
        return 1;
    }
}
