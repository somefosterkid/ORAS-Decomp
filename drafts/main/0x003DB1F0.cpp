//! 0x003DB1F0 sub_main_003DB1F0
#include "types.h"
#include "Unk_main_vtable_005DEEC4.h"
#include "Vec3.h"
#include "HeapNew.h"
#include "Unk_main_vtable_005DEEA4.h"
#include "Unk_main_vtable_005DF28C.h"
#include "Unk_main_vtable_005DEFD8.h"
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


extern "C" u8 *_ZN24Unk_main_vtable_005D47C0C1EPv(...);
extern "C" s32 _ZdlPv(...);
extern "C" s32 sub_main_00108D40(void* a0, void* a1);
extern "C" u8 *sub_main_001235A8(...);
extern "C" s32 sub_main_0012BC9C(void* a0);
extern "C" s32 sub_main_0016A720(...);
extern "C" s32 sub_main_00195078(u8 *, u8 *);
extern "C" u8 *sub_main_0019C498(...);
extern "C" s32 sub_main_001D7C0C(u8 *);
extern "C" s32 sub_main_001DF24C(u8 *);
extern "C" s32 sub_main_001E7DA0(int);
extern "C" s32 sub_main_00367F58(s32, u8 *);
extern "C" s32 sub_main_003686A0(s32);
extern "C" s32 sub_main_003B68C0(s32);
extern "C" s32 sub_main_003DABD8(u8 *, u8 *);
extern "C" s32 sub_main_0044C768(...);
extern "C" s32 sub_main_0044D560(void* obj, u32 a, u32 b);
extern "C" s32 sub_main_0044E358(s32, s32);
extern "C" s32 sub_main_004625E0(...);
extern "C" s32 sub_main_00462600(...);
extern "C" u8 **sub_main_0052B114(s32);
extern "C" u8 **sub_main_0052B1FC(s32);






















extern s32 data_005DEEA4;
extern s32 data_005DEFD8;
extern s32 data_005DF28C;
extern s32 sub_main_003EE138;
extern s32 sub_main_003EE238;
extern s32 sub_main_003EF318;

extern "C" s32 sub_main_003DB1F0(u8 *arg0, u8 *arg1, s32 arg2, s32 arg3) {
    s32 (*temp_r1_3)(u8 *);
    s32 *var_r4;
    s32 temp_r0_13;
    s32 temp_r0_15;
    s32 temp_r0_3;
    s32 temp_r0_5;
    s32 temp_r1_2;
    void *temp_r6;
    s32 temp_r6_3;
    void *temp_r6_4;
    void *temp_r8;
    void *temp_r8_2;
    s32 var_r0_3;
    s32 var_z;
    s8 var_ip;
    u32 temp_r0;
    u32 var_r0_2;
    u8 temp_r0_9;
    u8 temp_r1_4;
    u8 **temp_r0_14;
    u8 **temp_r0_4;
    u8 *temp_r0_10;
    u8 *temp_r0_11;
    u8 *temp_r0_12;
    u8 *temp_r0_2;
    u8 *temp_r0_6;
    u8 *temp_r0_7;
    u8 *temp_r0_8;
    u8 *temp_r1;
    u8 *temp_r2;
    u8 *temp_r2_2;
    u8 *temp_r6_2;
    u8 *var_r0;
    u8 *var_r0_4;
    u8 *var_r5;
    u8 *var_r6;
    temp_r0 = M2C_FIELD(arg0, u32 *, 0x18);
    switch (temp_r0) {
    case 0:
        goto sw0_0;
    case 1:
        goto sw0_1;
    case 2:
        goto sw0_2;
    case 3:
        goto sw0_3;
    case 4:
        goto sw0_4;
    case 5:
        goto sw0_5;
    case 6:
        goto sw0_6;
    case 7:
        goto sw0_7;
    case 8:
        goto sw0_8;
    default:
        return 0;
    }
block_2:
    return 0;
sw0_0:
    M2C_FIELD(arg0, u32 *, 0x18) = 1U;
    if (!(!(M2C_FIELD(M2C_FIELD(arg0, u8 **, 0x20), s32 *, 0xA8) & 0x200))) {
        sub_main_004625E0(M2C_FIELD(M2C_FIELD(arg1, u8 **, 0x1C), s32 *, 0) + 0x3000 + 0x550);
        { u8 * *g_20 = &M2C_FIELD(arg0, u8 **, 0x20); temp_r0_2 = (*g_20);
        M2C_FIELD(temp_r0_2, s32 *, 0xA8) = (s32) (M2C_FIELD(temp_r0_2, s32 *, 0xA8) & ~0x40);
        sub_main_001DF24C((*g_20)); }
}
    temp_r0_3 = M2C_FIELD(arg0, s32 *, 0x1C);
    if (temp_r0_3 & 2) {
        if (!(!(temp_r0_3 & 0x10))) {
            u8 *ptr0 = M2C_FIELD(arg1, u8 **, 0x1C);
            sub_main_0044D560(M2C_FIELD(ptr0, void **, 0x24), M2C_FIELD(M2C_FIELD(arg0, u8 **, 0x20), s32 *, 0x3C), 0xA);
sw0_1:
        }
        M2C_FIELD(arg0, u32 *, 0x18) = (u32) (M2C_FIELD(arg0, u32 *, 0x18) + 1);
        if (!(M2C_FIELD(arg0, s32 *, 0x1C) & 4)) {
            goto block_36;
        }
        if (M2C_FIELD(M2C_FIELD(arg1, u8 **, 0x4C), s32 *, 0x74) != 0) {
            sub_main_003686A0(M2C_FIELD(arg1, s32 *, 0x14));
        }
        ;
    } else {
        temp_r6 = M2C_FIELD(arg1, void **, 0x18);
        var_r0 = sub_main_001235A8(0x48, sub_main_0012BC9C(temp_r6));
        if (!(var_r0 == 0)) {
            var_r0 = sub_main_0019C498(var_r0, sub_main_0012BC9C(temp_r6));
        }
        sub_main_00108D40(temp_r6, var_r0);
        temp_r1 = M2C_FIELD(arg0, u8 **, 0x20);
        temp_r2 = temp_r1 + 0x2C;
        temp_r1_2 = M2C_FIELD(temp_r1, s32 *, 0x2C);
        if (M2C_FIELD(arg0, u8 *, 0x2C) != 0) {
            var_ip = 0;
        } else {
            var_ip = 1;
        }
        if (!(temp_r1_2 != 2)) {
            var_r4 = &sub_main_003EF318;
        } else {
            if (!(temp_r1_2 != 3)) {
                var_r4 = &sub_main_003EE138;
                goto block_35;
            }
            if (!(temp_r1_2 != 9)) {
                var_r4 = &sub_main_003EE238;
                goto block_35;
            }
            var_r4 = 0;
        }
block_35:
        temp_r2_2 = temp_r2 + 4;
        temp_r6_2 = var_r0 + 0x1C;
        M2C_FIELD(var_r0, s32 *, 0x18) = temp_r1_2;
        M2C_FIELD(var_r0, f32 *, 0x1C) = (f32) M2C_FIELD(temp_r2, f32 *, 4);
        M2C_FIELD(temp_r6_2, Vec3 *, 0x4) = M2C_FIELD(temp_r2_2, Vec3 *, 0x4);
        M2C_FIELD(temp_r6_2, f32 *, 0x10) = (f32) M2C_FIELD(temp_r2_2, f32 *, 0x10);
        M2C_FIELD(var_r0, u8 *, 0x30) = (u8) M2C_FIELD(temp_r1, u8 *, 1);
        M2C_FIELD(var_r0, s8 *, 0x31) = var_ip;
        M2C_FIELD(var_r0, s32 **, 0x40) = var_r4;
        goto block_101;
block_36:
        temp_r1_3 = M2C_FIELD(arg0, s32 (**)(u8 *), 0x288);
        if (!(temp_r1_3 == 0)) {
            temp_r1_3(arg1);
        }
        temp_r0_4 = sub_main_0052B1FC(M2C_FIELD(arg1, s32 *, 0x18));
        M2C_FIELD(*temp_r0_4, s32 (**)(u8 **, s32), 0x20)(temp_r0_4, 1);
        temp_r0_5 = M2C_FIELD(arg0, s32 *, 0x1C);
        var_z = (temp_r0_5 & 2) == 0;
        if (!(!(temp_r0_5 & 2))) {
            var_z = (temp_r0_5 & 0x20) == 0;
        }
        temp_r0_6 = *temp_r0_4;
        if (var_z) {
            M2C_FIELD(temp_r0_6, s32 (**)(u8 **), 0x1C)(temp_r0_4);
            goto block_101;
        }
        M2C_FIELD(temp_r0_6, s32 (**)(u8 **, s32, s32), 0x18)(temp_r0_4, 0, 0);
        goto block_101;
sw0_2:
        M2C_FIELD(arg0, u8 *, 0x27A) = (u8) M2C_FIELD(M2C_FIELD(M2C_FIELD(arg1, u8 **, 0x1C), u8 **, 0x14), u8 *, 0x18);
        temp_r8 = M2C_FIELD(arg1, void **, 0x18);
        {
            Unk_main_vtable_005DEEA4* made = new ((Unk_main_Heap*)(sub_main_0012BC9C(temp_r8))) Unk_main_vtable_005DEEA4((void*)(sub_main_0012BC9C(temp_r8)));
            temp_r0_8 = made ? (__typeof__(temp_r0_8))(void*)made : 0;
        }
        var_r6 = (__typeof__(var_r6))temp_r0_8;
block_46:
        sub_main_00108D40(temp_r8, var_r6);
        M2C_FIELD(var_r6, u8 **, 0x1C) = (u8 *) M2C_FIELD(arg0, u8 **, 0x20);
        temp_r0_9 = M2C_FIELD(M2C_FIELD(arg0, u8 **, 0x20), u8 *, 0);
        if (!(temp_r0_9 == 0)) {
            if (temp_r0_9 != 1) {
                goto block_51;
            }
        } else {
            sub_main_0016A720(M2C_FIELD(M2C_FIELD(arg1, u8 **, 0x1C), s32 *, 0) + 0x1C800 + 0xD4, 5);
            goto block_51;
        }
        sub_main_0016A720(M2C_FIELD(M2C_FIELD(arg1, u8 **, 0x1C), s32 *, 0) + 0x1C800 + 0xD4, 6);
        sub_main_0016A720(M2C_FIELD(M2C_FIELD(arg1, u8 **, 0x1C), s32 *, 0) + 0x1C800 + 0xD4, 0x73);
block_51:
        var_r0_2 = M2C_FIELD(arg0, u32 *, 0x18) + 1;
        for (;;) {
            M2C_FIELD(arg0, u32 *, 0x18) = var_r0_2;
            goto block_101;
sw0_3:
            var_r0_2 = 4;
        }
sw0_4:
        temp_r8_2 = M2C_FIELD(arg1, void **, 0x18);
        {
            Unk_main_vtable_005DF28C* made = new ((Unk_main_Heap*)(sub_main_0012BC9C(temp_r8_2))) Unk_main_vtable_005DF28C((void*)(sub_main_0012BC9C(temp_r8_2)));
            temp_r0_11 = made ? (__typeof__(temp_r0_11))(void*)made : 0;
        }
        var_r5 = (__typeof__(var_r5))temp_r0_11;
block_57:
        sub_main_00108D40(temp_r8_2, var_r5);
        u8 * word0 = (u8 *) ((u8 *) M2C_FIELD(arg0, u8 **, 0x20));
        s32 word1 = (s32) ((s32) M2C_FIELD(arg0, s32 *, 0x28C));
        M2C_FIELD(var_r5, u8 **, 0x18) = word0;
        M2C_FIELD(var_r5, s32 *, 0x1C) = word1;
        if (!(!(M2C_FIELD(arg0, s32 *, 0x27C) & 1))) {
            sub_main_00195078(var_r5 + 0x79, arg0 + 0x274);
            M2C_FIELD(var_r5, s8 *, 0x78) = 1;
        }
        M2C_FIELD(arg0, u32 *, 0x18) = (u32) (M2C_FIELD(arg0, u32 *, 0x18) + 1);
        return 0x21;
sw0_5:
        sub_main_00367F58(M2C_FIELD(arg1, s32 *, 0x14), arg1);
        temp_r6_3 = sub_main_003DABD8(arg0, arg1);
        temp_r0_12 = M2C_FIELD(arg0, u8 **, 0x20);
        if (!(M2C_FIELD(temp_r0_12, u8 *, 0x11C) == 5)) {
            { s32 *g_a8 = &M2C_FIELD(temp_r0_12, s32 *, 0xA8); if (!((*g_a8) & 0x200)) {
                goto block_63;
            }
            sub_main_00462600(M2C_FIELD(M2C_FIELD(arg1, u8 **, 0x1C), s32 *, 0) + 0x3000 + 0x550); }
}
block_63:
        if (!(M2C_FIELD(arg0, u8 *, 0x28) == 0)) {
            temp_r0_13 = M2C_FIELD(arg0, s32 *, 0x270);
            if (!(temp_r0_13 == 0)) {
                sub_main_003B68C0(temp_r0_13);
                _ZdlPv();
                M2C_FIELD(arg0, s32 *, 0x270) = 0;
            }
            sub_main_001D7C0C(arg0 + 0x30);
            M2C_FIELD(arg0, u8 *, 0x28) = 0U;
        }
        {
            u8 * arg0_in = arg0;
            if (M2C_FIELD(arg0_in, u8 *, 0x29) == 0) {
                goto block_72;
            }
        }
        if (!(temp_r6_3 == 0)) {
            M2C_FIELD(arg0, u32 *, 0x18) = 7U;
        } else {
            goto block_74;
        }
        goto block_75;
block_72:
        if (!(temp_r6_3 == 0)) {
            temp_r1_4 = M2C_FIELD(arg0, u8 *, 0x2B);
            if (temp_r1_4 == 0) {
                goto block_76;
            }
        }
block_74:
        M2C_FIELD(arg0, u32 *, 0x18) = 6U;
block_75:
        return 0x21;
block_76:
        sub_main_0044C768(M2C_FIELD(M2C_FIELD(arg1, u8 **, 0x1C), s32 *, 0x24), temp_r1_4);
        M2C_FIELD(arg0, u32 *, 0x18) = 8U;
        goto block_75;
sw0_6:
        if (!(M2C_FIELD(arg0, s32 *, 0x1C) & 8)) {
            temp_r0_14 = sub_main_0052B114(M2C_FIELD(arg1, s32 *, 0x18));
            if (!(M2C_FIELD(arg0, u8 *, 0x29) == 0)) {
                if (M2C_FIELD(arg0, u8 *, 0x2A) == 0) {
                    goto block_91;
                }
            }
            M2C_FIELD(*temp_r0_14, s32 (**)(u8 **, s32, s32), 0x18)(temp_r0_14, 0, 0);
        }
block_81:
        if (M2C_FIELD(arg0, s32 *, 0x1C) & 0x80) {
            temp_r0_15 = sub_main_001E7DA0(1);
            var_r0_3 = 0x100C3;
            if (!(temp_r0_15 == 3)) {
                if (temp_r0_15 == 4) {
                    goto block_85;
                }
            } else {
block_85:
                goto block_92;
            }
            if (!(temp_r0_15 == 5)) {
                if (temp_r0_15 == 9) {
                    goto block_89;
                }
            } else {
block_89:
                goto block_92;
            }
            goto block_93;
block_91:
            reinterpret_cast<Unk_main_vtable_005DEEC4 *>(temp_r0_14)->vf7();
            goto block_81;
block_92:
            var_r0_3 = 0x1007D;
block_93:
            if (!(M2C_FIELD(arg0, s32 *, 0x280) != var_r0_3)) {
                var_r0_3 = -1;
            }
            M2C_FIELD(arg0, s32 *, 0x280) = var_r0_3;
        }
        sub_main_0044E358(M2C_FIELD(M2C_FIELD(arg1, u8 **, 0x1C), s32 *, 0x24), M2C_FIELD(arg0, s32 *, 0x280));
        goto block_100;
sw0_7:
        { s32 ld0 = M2C_FIELD(M2C_FIELD(arg1, u8 **, 0x1C), s32 *, 0x24); sub_main_0044C768(ld0, arg1, arg2, arg3);
         }temp_r6_4 = M2C_FIELD(arg1, void **, 0x18);
        {
            Unk_main_vtable_005DEFD8* made = new ((Unk_main_Heap*)(sub_main_0012BC9C(temp_r6_4))) Unk_main_vtable_005DEFD8((void*)(sub_main_0012BC9C(temp_r6_4)));
            var_r0_4 = made ? (__typeof__(var_r0_4))(void*)made : 0;
        }
        sub_main_00108D40(temp_r6_4, var_r0_4);
block_100:
        M2C_FIELD(arg0, u32 *, 0x18) = 8U;
    }
block_101:
    return 0;
sw0_8:
    return 1;
}
