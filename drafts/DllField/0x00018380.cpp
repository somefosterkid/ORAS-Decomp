//! DllField:0x00018380 sub_DllField_00018380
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
#include "HeapNew.h"
#include "DllFieldEventPlayer/Unk_DllFieldEventPlayer_vtable_00004300.h"
extern "C" u8 *sub_DllField_000001F8(...);
extern "C" s32 sub_DllField_00000C10(...);
extern "C" s32 sub_DllField_00000C18(s32);
extern "C" u8 *sub_DllField_00000C20(...);
extern "C" s32 sub_DllField_00000C28(s32, u8 *);
extern "C" s32 sub_DllField_00000C58(...);
extern "C" s32 sub_DllField_00000C60(s32);
extern "C" s32 sub_DllField_00000C68(...);
extern "C" s32 sub_DllField_00000C70(s32, s32 *);
extern "C" s32 sub_DllField_00000C78(u8 *, u8 *, u8, s32);
extern "C" u8 *sub_DllField_00000C80(...);
extern "C" s32 sub_DllField_00000C88(u8 *, u8 *, u8);
extern "C" u8 *sub_DllField_00000C90(...);
extern "C" s32 sub_DllField_00000C98(u8 *, u8 *, u8, s32);
extern "C" s32 sub_DllField_000192E4(u8 *, s32, u8 *, u8 *);
extern "C" s32 sub_DllField_00019564(u8 *, s32, u8 *, u8 *, s32);
extern "C" s32 sub_DllField_00019BF8(u8 *, s32, u8 *, u8 *);
extern "C" s32 sub_DllField_0001A46C(u8 *, s32, u8 *, u8 *);
extern "C" s32 sub_DllField_0001A5C8(u8 *, s32, u8 *, u8 *);
extern "C" s32 sub_DllField_000901B4(u8 *, u8, int);
extern "C" s32 sub_DllField_00090314(...);
extern "C" u8 *sub_DllField_00090338(u8 *, s32 *, s32 *, u8 *, s32 *);
extern "C" s32 sub_DllField_00090474(u8 *, s32, s32);























extern s32 data_005F46D0;

static __forceinline void Step1(const s32 &arg1, u8 *arg0_c, u8 &sp8, s32 &sp78) {
    s32 temp_r6_2;
    u8 *var_r5;
    sub_DllField_00000C70(M2C_FIELD(arg0_c, s32 *, 0xC), &sp78);
        temp_r6_2 = sub_DllField_00000C10(data_005F46D0, 0);
        var_r5 = sub_DllField_000001F8(0x24, sub_DllField_00000C18(arg1));
        if (!(var_r5 == 0)) {
            var_r5 = sub_DllField_00000C80(var_r5, sub_DllField_00000C18(arg1));
        }
        M2C_FIELD(var_r5, s32 *, 0x14) = temp_r6_2;
        sub_DllField_00000C28(arg1, var_r5);
        sub_DllField_00000C88(var_r5, arg0_c, sp8);
}
extern "C" s32 sub_DllField_00018380(u8 *arg0, s32 arg1, s32 arg2, s32 *arg3) {
    s32 arg1_c = arg1;
    u8 *arg0_c = arg0;
    u8 sp8;
    s32 sp9;
    s32 sp10;
    s32 sp1C;
    Vec2f sp40;
    s32 sp78;
    s32 var_r6_2;
    s32 var_r8_2;
    u8 *temp_r6;
    s32 temp_r6_2;
    s32 temp_r8;
    s32 temp_sl_2;
    s32 temp_sl_2_c;
    s32 var_r8;
    u8 temp_r0;
    u8 temp_r0_2;
    u8 temp_r0_5;
    u8 temp_r0_6;
    u8 *temp_r0_3;
    u8 *temp_r0_4;
    u8 *temp_sl;
    u8 *var_r4;
    u8 *var_r5;
    u8 *var_r6;
    *arg3 = 0;
    sub_DllField_00090474(&sp8, arg1_c, arg2);
    { u8 * rc = sub_DllField_00090338(arg0_c, &sp10, &sp1C, &sp8, &sp9); temp_r6 = rc; }
    {
        u8 *map_1 = M2C_FIELD(M2C_FIELD(arg0_c, u8 **, 0x34), u8 **, 0x10C);
        sub_DllField_00090314(&sp40, M2C_FIELD(map_1, s32 *, 0x7C), map_1);
    }
    { u8 rc = M2C_FIELD(arg0_c, u8 *, 0x15); temp_r0 = rc; }
    if (!(temp_r0 == 3)) {
        if (temp_r0 == 0) {
            goto block_3;
        }
        var_r8 = 0;
    } else {
block_3:
        goto block_6;
    }
block_4:
    if (sub_DllField_0001A46C(arg0_c, arg1_c, &sp8, temp_r6) != 0) {
        *arg3 = 1;
        return 1;
    }
    goto block_7;
block_6:
    var_r8 = sub_DllField_000901B4(arg0_c, sp8, 2);
    goto block_4;
block_7:
    if (sub_DllField_0001A5C8(arg0_c, arg1_c, &sp8, temp_r6) != 0) {
        *arg3 = 1;
        return 1;
    }
    if (sub_DllField_000192E4(arg0_c, arg1_c, &sp8, temp_r6) != 0) {
        *arg3 = 1;
        return 1;
    }
    if (sub_DllField_00019564(arg0_c, arg1_c, &sp8, temp_r6, var_r8) != 0) {
        *arg3 = 1;
        return 1;
    }
    if (sub_DllField_00019BF8(arg0_c, arg1_c, &sp8, temp_r6) != 0) {
        *arg3 = 1;
        return 1;
    }
    temp_sl = arg0_c + 0x400 + 0x37C;
    u8 * h0 = temp_r6;
    if (!(h0 != temp_sl)) {
        if (M2C_FIELD(arg0_c, u8 *, 0x24) != 3) {
            goto block_14;
        }
    } else {
block_14:
        if (h0 != (arg0_c + 0x740)) {
            goto block_30;
        }
        s32 h2 = sub_DllField_00000C58(M2C_FIELD(M2C_FIELD(M2C_FIELD(M2C_FIELD(arg0_c, u8 **, 0x34), u8 **, 0x60), u8 **, 0x1C), s32 *, 0x28));
        if (h2 == 0) {
            goto block_30;
        }
        if (M2C_FIELD(arg0_c, u8 *, 0x24) != 0) {
            goto block_30;
        }
        goto block_28;
    }
    temp_r0_2 = M2C_FIELD(arg0_c, u8 *, 0x15);
    if (!(temp_r0_2 == 3)) {
        if (temp_r0_2 == 0) {
            goto block_21;
        }
        goto block_14;
    }
block_21:
    sub_DllField_00000C60(M2C_FIELD(arg0_c, s32 *, 0xC));
    M2C_FIELD(&sp78, Vec3 *, 0).Set(0.0f, 0.0f, 0.0f);
    s32 h5 = M2C_FIELD(arg0_c, s32 *, 0xC);
    sub_DllField_00000C68(M2C_FIELD(arg0_c, s32 *, 0xC), &sp78);
    M2C_FIELD(&sp78, Vec3 *, 0).Set(0.0f, 0.0f, 0.0f);
    sub_DllField_00000C70(h5, &sp78);
    var_r8_2 = 0;
    if (!(M2C_FIELD(arg0_c, u8 *, 0xE9) == 0)) {
        var_r8_2 = 1;
    }
    temp_sl_2 = sub_DllField_00000C10(data_005F46D0, 0);
    temp_sl_2_c = temp_sl_2;
    {
        Unk_DllFieldEventPlayer_vtable_00004300* made = new ((Unk_main_Heap*)(sub_DllField_00000C18(arg1_c))) Unk_DllFieldEventPlayer_vtable_00004300((void*)(sub_DllField_00000C18(arg1_c)));
        var_r6 = (made) ? (__typeof__(var_r6))(void*)made : 0;
    }
    { u8 * rc = (__typeof__(temp_r0_4))var_r6; temp_r0_4 = rc; }
block_26:
    M2C_FIELD(var_r6, s32 *, 0x14) = temp_sl_2_c;
    sub_DllField_00000C28(arg1_c, var_r6);
    sub_DllField_00000C78(var_r6, arg0_c, sp8, var_r8_2);
    *arg3 = 1;
    return 1;
block_28:
    s8 h4 = M2C_FIELD(arg0_c, u8 *, 0x15);
    temp_r0_5 = h4;
    if (temp_r0_5 == 3) {
        goto block_34;
    }
    if (temp_r0_5 == 0) {
        goto block_34;
    }
block_30:
    if (!(h0 != temp_sl)) {
        if (M2C_FIELD(arg0_c, u8 *, 0x24) != 0xC) {
            return 0;
        }
    } else {
        return 0;
block_34:
        sub_DllField_00000C60(M2C_FIELD(arg0_c, s32 *, 0xC));
        M2C_FIELD(&sp78, Vec3 *, 0).Set(0.0f, 0.0f, 0.0f);
        s32 arg1_in = arg1_c;
        u32 h6 = M2C_FIELD(arg0_c, s32 *, 0xC);
        sub_DllField_00000C68(h6, &sp78, arg1_in);
        M2C_FIELD(&sp78, Vec3 *, 0).Set(0.0f, 0.0f, 0.0f);
        Step1(arg1_in, arg0_c, sp8, sp78);
        {
            return 1;
        }
    }
    temp_r0_6 = M2C_FIELD(arg0_c, u8 *, 0x15);
    if (!(temp_r0_6 == 3)) {
        if (temp_r0_6 == 0) {
            goto block_40;
        }
        {
            return 0;
        }
    }
block_40:
    sub_DllField_00000C60(M2C_FIELD(arg0_c, s32 *, 0xC));
    f32 h3 = 0.0f;
    M2C_FIELD(&sp78, Vec3 *, 0).Set(0.0f, h3, 0.0f);
    sub_DllField_00000C68(M2C_FIELD(arg0_c, s32 *, 0xC), &sp78);
    h3 = 0.0f;
    M2C_FIELD(&sp78, Vec3 *, 0).Set(0.0f, h3, 0.0f);
    s32 arg1_in_2 = arg1_c;
    sub_DllField_00000C70(M2C_FIELD(arg0_c, s32 *, 0xC), &sp78);
    var_r6_2 = 0;
    if (!(M2C_FIELD(arg0_c, u8 *, 0xE9) == 0)) {
        var_r6_2 = 1;
    }
    { s32 rc = sub_DllField_00000C10(data_005F46D0, 0); temp_r8 = rc; }
    { u8 * rc = sub_DllField_000001F8(0x24, sub_DllField_00000C18(arg1_in_2)); var_r4 = rc; }
    if (!(var_r4 == 0)) {
        var_r4 = sub_DllField_00000C90(var_r4, sub_DllField_00000C18(arg1_in_2));
    }
    M2C_FIELD(var_r4, s32 *, 0x14) = temp_r8;
    sub_DllField_00000C28(arg1_in_2, var_r4);
    u8 * h1 = arg0_c;
    sub_DllField_00000C98(var_r4, h1, sp8, var_r6_2);
    return 1;
}
