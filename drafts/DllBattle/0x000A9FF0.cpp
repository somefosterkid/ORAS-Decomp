//! DllBattle:0x000A9FF0 sub_DllBattle_000A9FF0
#include "types.h"
#include "Vec3.h"
#include "DllBattle/BtlPlaceArg.h"
#include "DllBattle/Unk_DllBattle_MotionDesc.h"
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


extern "C" s32 **sub_DllBattle_000001E8(int, s32);
extern "C" s32 sub_DllBattle_000003E8(void* dst, const void* src, u32 size);
extern "C" s32 sub_DllBattle_00000518(void *, int);
extern "C" s32 sub_DllBattle_00000540(void* set, u32 idx);
extern "C" s32 sub_DllBattle_00000998(void *, int);
extern "C" s32 sub_DllBattle_00028334(u8 *);
extern "C" s32 sub_DllBattle_00028F60(u8 *);
extern "C" s32 sub_DllBattle_00029E74(u8 *);
extern "C" s32 sub_DllBattle_0002A428(u8 *);
extern "C" s32 **sub_DllBattle_00051614(s32 **, u8 **, Unk_DllBattle_MotionDesc *, int);
extern "C" s32 sub_DllBattle_0005E740(u8 *);
extern "C" s32 sub_DllBattle_00064990(u8 *, s32, BtlPlaceArg *, s32, s32);
extern "C" s32 sub_DllBattle_0007C058(u8 *);
extern "C" s32 **sub_DllBattle_000A0D9C(s32 **, s32);














extern "C" const BtlPlaceArg data_DllBattle_000E3504;
// the default result sits 0x150 into the record table at data_DllBattle_000E33A4 (the game addresses it from that base)
extern "C" const BtlPlaceResult data_DllBattle_000E33A4[];
extern s32 data_DllBattle_000E5348;

static __forceinline s32 ** Call1(s32 ** const &a0, u8 ** const &a1, Unk_DllBattle_MotionDesc * const &a2) { return sub_DllBattle_00051614(a0, a1, a2, 4); }
extern "C" void sub_DllBattle_000A9FF0(u8 *arg0, s8 arg1) {
    s32 **var_r0_8;
    s32 **var_r0;
    s32 **var_r0_10;
    s32 **var_r0_11;
    s32 **var_r0_12;
    s32 **var_r0_13;
    s32 **var_r0_14;
    s32 **var_r0_15;
    s32 **var_r0_16;
    s32 **var_r0_17;
    s32 **var_r0_18;
    s32 **var_r0_19;
    s32 **var_r0_2;
    s32 **var_r0_3;
    s32 **var_r0_4;
    s32 **var_r0_5;
    s32 **var_r0_6;
    s32 **var_r0_7;
    s32 **var_r0_9;
    s32 *temp_r0_2;
    s32 temp_fp;
    s32 temp_fp_c;
    s32 temp_r7;
    void *temp_sl;
    void *temp_sl_c;
    u8 **temp_r0;
    u8 **temp_r0_10;
    u8 **temp_r0_11;
    u8 **temp_r0_12;
    u8 **temp_r0_13;
    u8 **temp_r0_14;
    u8 **temp_r0_15;
    u8 **temp_r0_16;
    u8 **temp_r0_17;
    u8 **temp_r0_18;
    u8 **temp_r0_19;
    u8 **temp_r0_20;
    u8 **temp_r0_3;
    u8 **temp_r0_4;
    u8 **temp_r0_5;
    u8 **temp_r0_6;
    u8 **temp_r0_7;
    u8 **temp_r0_8;
    u8 **temp_r0_9;
    s32 *temp_r1;
    u8 *temp_r5;
    u8 *temp_r5_2;
    u8 *temp_r5_3;
    temp_r0 = M2C_FIELD(arg0, u8 ***, 0);
    temp_fp = M2C_FIELD(temp_r0, s32 *, 0x1C);
    temp_fp_c = temp_fp;
    if (M2C_FIELD(M2C_FIELD(temp_r0, u8 **, 0), s32 (**)(...), 0x170)(temp_r0) == 0) {
        sub_DllBattle_00028334(arg0 + 0x288);
        temp_r7 = M2C_FIELD(arg0, s32 *, 0x9C4);
        temp_r5 = arg0 + 0x288;
        var_r0 = sub_DllBattle_000001E8(8, M2C_FIELD(M2C_FIELD(arg0, u8 **, 0x28C), s32 *, 0x1C));
        if (var_r0 != 0) {
            var_r0 = sub_DllBattle_000A0D9C(var_r0, temp_r7);
        }
        M2C_FIELD(temp_r5, s32 ***, 0x150) = var_r0;
        sub_DllBattle_0005E740(temp_r5);
        sub_DllBattle_0002A428(arg0 + 0x4C0);
        sub_DllBattle_00028F60(arg0 + 0x650);
    }
    M2C_FIELD(arg0, s8 *, 0x4B4) = arg1;
    sub_DllBattle_00029E74(arg0 + 0x3DC);
    if (M2C_FIELD(*M2C_FIELD(arg0, u8 ***, 0), s32 (**)(...), 0x170)(M2C_FIELD(arg0, u8 ***, 0)) == 0) {
        temp_r5_2 = arg0 + 0x780;
        BtlPlaceResult result = data_DllBattle_000E33A4[0x150 / sizeof(BtlPlaceResult)];
        BtlPlaceArg arg;
        sub_DllBattle_000003E8(&arg, &data_DllBattle_000E3504, sizeof(arg));
        s32 key = M2C_FIELD(M2C_FIELD(temp_r5_2, u8 **, 8), s32 *, 0xC);
        arg.place.pos.Set(0.0f, 0.0f, 0.0f);
        f32 one = 1.0f;
        arg.place.scaleX = one;
        arg.place.scaleY = 1.0f;
        arg.place.rot.Set(0.0f, 0.0f, 0.0f);
        arg.result = &result;
        sub_DllBattle_00064990(temp_r5_2 + 0x10, key, &arg, M2C_FIELD(temp_r5_2, s32 *, 4), 1);
        M2C_FIELD(temp_r5_2, s8 *, 0xC0) = 1;
    }
    sub_DllBattle_0007C058(arg0);
    if (M2C_FIELD(*M2C_FIELD(arg0, u8 ***, 0), s32 (**)(...), 0x170)(M2C_FIELD(arg0, u8 ***, 0)) == 0) {
        temp_sl = (void *) (M2C_FIELD(arg0, s32 *, 0x29C));
        temp_sl_c = temp_sl;
        temp_r5_3 = arg0 + 0x294;
        if (!(M2C_FIELD(*M2C_FIELD(arg0, u8 ***, 0), s32 (**)(...), 0x64)(M2C_FIELD(arg0, u8 ***, 0)) != 0)) {
            Unk_DllBattle_MotionDesc desc;
            desc.m_4 = 0;
            desc.m_8 = 0;
            desc.m_c = 0;
            desc.m_10 = 0;
            desc.m_14 = 0;
            desc.m_18 = 0;
            desc.m_1c = 0;
            desc.m_20 = 0;
            desc.m_24 = 0;
            desc.owner = temp_r5_3;
            desc.m_4 = sub_DllBattle_00000540(temp_sl_c, 0x46);
            desc.m_8 = sub_DllBattle_00000518(temp_sl_c, 0x53);
            desc.m_c = sub_DllBattle_00000518(temp_sl_c, 0x52);
            desc.m_10 = sub_DllBattle_00000518(temp_sl_c, 0x62);
            desc.m_18 = sub_DllBattle_00000998(temp_sl_c, 0x4D);
            desc.m_1c = sub_DllBattle_00000998(temp_sl_c, 0x4F);
            desc.m_20 = sub_DllBattle_00000518(temp_sl_c, 0x49);
            desc.m_24 = sub_DllBattle_00000518(temp_sl_c, 0x4B);
            var_r0_12 = sub_DllBattle_000001E8(0x6C, temp_fp_c);
            if (var_r0_12 != 0) {
                const s32 &k_3 = 0;
                Unk_DllBattle_MotionDesc * arg4_2 = &desc;
                var_r0_12 = sub_DllBattle_00051614(var_r0_12, M2C_FIELD(arg0, u8 ***, 0), arg4_2, 0);
                M2C_FIELD(var_r0_12, s32 **, 0) = &data_DllBattle_000E5348;
                M2C_FIELD(var_r0_12, s32 *, 0x5C) = desc.m_1c;
                M2C_FIELD(var_r0_12, s32 *, 0x60) = desc.m_24;
                M2C_FIELD(var_r0_12, s8 *, 0x64) = 0;
                M2C_FIELD(var_r0_12, s32 *, 0x68) = 0;
            }
            M2C_FIELD(arg0, s32 ***, 0x8E4) = var_r0_12;
            s32 ** var_r0_12_in = var_r0_12;
            temp_r0_13 = M2C_FIELD(arg0, u8 ***, 0);
            u8 * temp_r5_3_in = temp_r5_3;
            M2C_FIELD(*var_r0_12_in, s32 (**)(s32 **, s32), 0xC)(var_r0_12_in, M2C_FIELD(*temp_r0_13, s32 (**)(u8 **, s32), 0x40)(temp_r0_13, 0));
            desc.m_4 = 0;
            desc.m_8 = 0;
            desc.m_c = 0;
            desc.m_10 = 0;
            desc.m_14 = 0;
            desc.m_18 = 0;
            desc.m_1c = 0;
            desc.m_20 = 0;
            desc.m_24 = 0;
            desc.owner = temp_r5_3_in;
            desc.m_4 = sub_DllBattle_00000540(temp_sl_c, 0x55);
            desc.m_8 = sub_DllBattle_00000518(temp_sl_c, 0x5E);
            desc.m_c = sub_DllBattle_00000518(temp_sl_c, 0x5D);
            desc.m_10 = sub_DllBattle_00000518(temp_sl_c, 0x60);
            desc.m_14 = sub_DllBattle_00000518(temp_sl_c, 0x88);
            desc.m_18 = sub_DllBattle_00000998(temp_sl_c, 0x5A);
            desc.m_20 = sub_DllBattle_00000518(temp_sl_c, 0x58);
            var_r0_13 = sub_DllBattle_000001E8(0x54, temp_fp_c);
            if (var_r0_13 != 0) {
                var_r0_13 = sub_DllBattle_00051614(var_r0_13, M2C_FIELD(arg0, u8 ***, 0), &desc, 1);
            }
            M2C_FIELD(arg0, s32 ***, 0x8E8) = var_r0_13;
            temp_r0_14 = M2C_FIELD(arg0, u8 ***, 0);
            M2C_FIELD(*var_r0_13, s32 (**)(s32 **, s32), 0xC)(var_r0_13, M2C_FIELD(*temp_r0_14, s32 (**)(u8 **, s32), 0x40)(temp_r0_14, 1));
        } else {
            if (!(M2C_FIELD(*M2C_FIELD(arg0, u8 ***, 0), s32 (**)(...), 0x64)(M2C_FIELD(arg0, u8 ***, 0)) != 1)) {
                Unk_DllBattle_MotionDesc desc;
                desc.m_4 = 0;
                desc.m_8 = 0;
                desc.m_c = 0;
                desc.m_10 = 0;
                desc.m_14 = 0;
                desc.m_18 = 0;
                desc.m_1c = 0;
                desc.m_20 = 0;
                desc.owner = temp_r5_3;
                u8 * arg0_in_2 = arg0;
                desc.m_24 = 0;
                desc.m_4 = sub_DllBattle_00000540(temp_sl_c, 0x8B);
                desc.m_8 = sub_DllBattle_00000518(temp_sl_c, 0x98);
                desc.m_c = sub_DllBattle_00000518(temp_sl_c, 0x97);
                desc.m_10 = sub_DllBattle_00000518(temp_sl_c, 0xA7);
                desc.m_18 = sub_DllBattle_00000998(temp_sl_c, 0x92);
                desc.m_1c = sub_DllBattle_00000998(temp_sl_c, 0x94);
                desc.m_20 = sub_DllBattle_00000518(temp_sl_c, 0x8E);
                desc.m_24 = sub_DllBattle_00000518(temp_sl_c, 0x90);
                var_r0_8 = sub_DllBattle_000001E8(0x6C, temp_fp_c);
                if (var_r0_8 != 0) {
                    const s32 &k = 0;
                    Unk_DllBattle_MotionDesc * arg5_2 = &desc;
                    var_r0_8 = sub_DllBattle_00051614(var_r0_8, M2C_FIELD(arg0_in_2, u8 ***, 0), arg5_2, 0);
                    M2C_FIELD(var_r0_8, s32 **, 0) = &data_DllBattle_000E5348;
                    M2C_FIELD(var_r0_8, s32 *, 0x5C) = desc.m_1c;
                    M2C_FIELD(var_r0_8, s32 *, 0x60) = desc.m_24;
                    M2C_FIELD(var_r0_8, s8 *, 0x64) = 0;
                    M2C_FIELD(var_r0_8, s32 *, 0x68) = 0;
                }
                M2C_FIELD(arg0_in_2, s32 ***, 0x8E4) = var_r0_8;
                s32 ** var_r0_8_in = var_r0_8;
                temp_r0_9 = M2C_FIELD(arg0_in_2, u8 ***, 0);
                M2C_FIELD(*var_r0_8_in, s32 (**)(s32 **, s32), 0xC)(var_r0_8_in, M2C_FIELD(*temp_r0_9, s32 (**)(u8 **, s32), 0x40)(temp_r0_9, 0));
                desc.m_4 = 0;
                desc.m_8 = 0;
                desc.m_c = 0;
                desc.m_10 = 0;
                desc.m_14 = 0;
                desc.m_18 = 0;
                desc.m_1c = 0;
                desc.m_20 = 0;
                desc.m_24 = 0;
                desc.owner = temp_r5_3;
                desc.m_4 = sub_DllBattle_00000540(temp_sl_c, 0x9A);
                desc.m_8 = sub_DllBattle_00000518(temp_sl_c, 0xA3);
                desc.m_c = sub_DllBattle_00000518(temp_sl_c, 0xA2);
                desc.m_10 = sub_DllBattle_00000518(temp_sl_c, 0xA5);
                desc.m_18 = sub_DllBattle_00000998(temp_sl_c, 0x9F);
                desc.m_20 = sub_DllBattle_00000518(temp_sl_c, 0x9D);
                var_r0_9 = sub_DllBattle_000001E8(0x54, temp_fp_c);
                if (var_r0_9 != 0) {
                    var_r0_9 = sub_DllBattle_00051614(var_r0_9, M2C_FIELD(arg0_in_2, u8 ***, 0), &desc, 1);
                }
                M2C_FIELD(arg0_in_2, s32 ***, 0x8E8) = var_r0_9;
                temp_r0_10 = M2C_FIELD(arg0_in_2, u8 ***, 0);
                s32 ** var_r0_9_in = var_r0_9;
                M2C_FIELD(*var_r0_9_in, s32 (**)(s32 **, s32), 0xC)(var_r0_9_in, M2C_FIELD(*temp_r0_10, s32 (**)(u8 **, s32), 0x40)(temp_r0_10, 1));
                desc.m_4 = 0;
                desc.m_8 = 0;
                desc.m_c = 0;
                desc.m_10 = 0;
                desc.m_14 = 0;
                desc.m_18 = 0;
                desc.m_1c = 0;
                desc.m_20 = 0;
                desc.m_24 = 0;
                desc.owner = temp_r5_3;
                desc.m_4 = sub_DllBattle_00000540(temp_sl_c, 0xCB);
                desc.m_8 = sub_DllBattle_00000518(temp_sl_c, 0xD8);
                desc.m_c = sub_DllBattle_00000518(temp_sl_c, 0xD7);
                desc.m_10 = sub_DllBattle_00000518(temp_sl_c, 0xDA);
                desc.m_18 = sub_DllBattle_00000998(temp_sl_c, 0xD2);
                desc.m_1c = sub_DllBattle_00000998(temp_sl_c, 0xD4);
                desc.m_20 = sub_DllBattle_00000518(temp_sl_c, 0xCE);
                desc.m_24 = sub_DllBattle_00000518(temp_sl_c, 0xD0);
                var_r0_10 = sub_DllBattle_000001E8(0x6C, temp_fp_c);
                if (var_r0_10 != 0) {
                    Unk_DllBattle_MotionDesc * arg2_2 = &desc;
                    var_r0_10 = sub_DllBattle_00051614(var_r0_10, M2C_FIELD(arg0_in_2, u8 ***, 0), arg2_2, 2);
                    M2C_FIELD(var_r0_10, s32 **, 0) = &data_DllBattle_000E5348;
                    M2C_FIELD(var_r0_10, s32 *, 0x5C) = desc.m_1c;
                    M2C_FIELD(var_r0_10, s32 *, 0x60) = desc.m_24;
                    M2C_FIELD(var_r0_10, s8 *, 0x64) = 0;
                    M2C_FIELD(var_r0_10, s32 *, 0x68) = 0;
                }
                M2C_FIELD(arg0_in_2, s32 ***, 0x8EC) = var_r0_10;
                s32 ** var_r0_10_in = var_r0_10;
                temp_r0_11 = M2C_FIELD(arg0_in_2, u8 ***, 0);
                M2C_FIELD(*var_r0_10_in, s32 (**)(s32 **, s32), 0xC)(var_r0_10_in, M2C_FIELD(*temp_r0_11, s32 (**)(u8 **, s32), 0x40)(temp_r0_11, 2));
                desc.m_4 = 0;
                desc.m_8 = 0;
                desc.m_c = 0;
                desc.m_10 = 0;
                desc.m_14 = 0;
                desc.m_18 = 0;
                desc.m_1c = 0;
                desc.m_20 = 0;
                desc.m_24 = 0;
                desc.owner = temp_r5_3;
                desc.m_4 = sub_DllBattle_00000540(temp_sl_c, 0xDC);
                desc.m_8 = sub_DllBattle_00000518(temp_sl_c, 0xE5);
                desc.m_c = sub_DllBattle_00000518(temp_sl_c, 0xE4);
                desc.m_10 = sub_DllBattle_00000518(temp_sl_c, 0xE7);
                desc.m_18 = sub_DllBattle_00000998(temp_sl_c, 0xE1);
                desc.m_20 = sub_DllBattle_00000518(temp_sl_c, 0xDF);
                var_r0_11 = sub_DllBattle_000001E8(0x54, temp_fp_c);
                var_r0_11 = var_r0_11 == 0 ? 0 : (sub_DllBattle_00051614(var_r0_11, M2C_FIELD(arg0_in_2, u8 ***, 0), &desc, 3));
                M2C_FIELD(arg0_in_2, s32 ***, 0x8F0) = var_r0_11;
                temp_r0_12 = M2C_FIELD(arg0_in_2, u8 ***, 0);
                M2C_FIELD(*var_r0_11, s32 (**)(s32 **, s32), 0xC)(var_r0_11, M2C_FIELD(*temp_r0_12, s32 (**)(u8 **, s32), 0x40)(temp_r0_12, 3));
            } else {
                if (!((M2C_FIELD(*M2C_FIELD(arg0, u8 ***, 0), s32 (**)(...), 0x64)(M2C_FIELD(arg0, u8 ***, 0)) != 2) && (M2C_FIELD(*M2C_FIELD(arg0, u8 ***, 0), s32 (**)(...), 0x64)(M2C_FIELD(arg0, u8 ***, 0)) != 3))) {
                    Unk_DllBattle_MotionDesc desc;
                    desc.m_4 = 0;
                    desc.m_8 = 0;
                    desc.m_c = 0;
                    desc.m_10 = 0;
                    desc.m_14 = 0;
                    desc.m_18 = 0;
                    desc.m_1c = 0;
                    desc.m_20 = 0;
                    desc.owner = temp_r5_3;
                    u8 * arg0_in = arg0;
                    desc.m_24 = 0;
                    desc.m_4 = sub_DllBattle_00000540(temp_sl_c, 0xEC);
                    desc.m_8 = sub_DllBattle_00000518(temp_sl_c, 0xF9);
                    desc.m_c = sub_DllBattle_00000518(temp_sl_c, 0xF8);
                    desc.m_10 = sub_DllBattle_00000518(temp_sl_c, 0x108);
                    desc.m_18 = sub_DllBattle_00000998(temp_sl_c, 0xF3);
                    desc.m_1c = sub_DllBattle_00000998(temp_sl_c, 0xF5);
                    desc.m_20 = sub_DllBattle_00000518(temp_sl_c, 0xEF);
                    desc.m_24 = sub_DllBattle_00000518(temp_sl_c, 0xF1);
                    var_r0_2 = sub_DllBattle_000001E8(0x6C, temp_fp_c);
                    if (var_r0_2 != 0) {
                        const s32 &k_2 = 0;
                        var_r0_2 = sub_DllBattle_00051614(var_r0_2, M2C_FIELD(arg0_in, u8 ***, 0), &desc, k_2);
                        M2C_FIELD(var_r0_2, s32 **, 0) = &data_DllBattle_000E5348;
                        M2C_FIELD(var_r0_2, s32 *, 0x5C) = desc.m_1c;
                        M2C_FIELD(var_r0_2, s32 *, 0x60) = desc.m_24;
                        M2C_FIELD(var_r0_2, s8 *, 0x64) = 0;
                        M2C_FIELD(var_r0_2, s32 *, 0x68) = 0;
                    }
                    M2C_FIELD(arg0_in, s32 ***, 0x8E4) = var_r0_2;
                    s32 ** var_r0_2_in = var_r0_2;
                    temp_r0_3 = M2C_FIELD(arg0_in, u8 ***, 0);
                    M2C_FIELD(*var_r0_2_in, s32 (**)(s32 **, s32), 0xC)(var_r0_2_in, M2C_FIELD(*temp_r0_3, s32 (**)(u8 **, s32), 0x40)(temp_r0_3, 0));
                    desc.m_4 = 0;
                    desc.m_8 = 0;
                    desc.m_c = 0;
                    desc.m_10 = 0;
                    desc.m_14 = 0;
                    desc.m_18 = 0;
                    desc.m_1c = 0;
                    desc.m_20 = 0;
                    desc.m_24 = 0;
                    desc.owner = temp_r5_3;
                    desc.m_4 = sub_DllBattle_00000540(temp_sl_c, 0xFB);
                    desc.m_8 = sub_DllBattle_00000518(temp_sl_c, 0x104);
                    desc.m_c = sub_DllBattle_00000518(temp_sl_c, 0x103);
                    desc.m_10 = sub_DllBattle_00000518(temp_sl_c, 0x106);
                    desc.m_18 = sub_DllBattle_00000998(temp_sl_c, 0x100);
                    desc.m_20 = sub_DllBattle_00000518(temp_sl_c, 0xFE);
                    var_r0_3 = sub_DllBattle_000001E8(0x54, temp_fp_c);
                    if (var_r0_3 != 0) {
                        var_r0_3 = sub_DllBattle_00051614(var_r0_3, M2C_FIELD(arg0_in, u8 ***, 0), &desc, 1);
                    }
                    M2C_FIELD(arg0_in, s32 ***, 0x8E8) = var_r0_3;
                    temp_r0_4 = M2C_FIELD(arg0_in, u8 ***, 0);
                    s32 ** var_r0_3_in = var_r0_3;
                    M2C_FIELD(*var_r0_3_in, s32 (**)(s32 **, s32), 0xC)(var_r0_3_in, M2C_FIELD(*temp_r0_4, s32 (**)(u8 **, s32), 0x40)(temp_r0_4, 1));
                    desc.m_4 = 0;
                    desc.m_8 = 0;
                    desc.m_c = 0;
                    desc.m_10 = 0;
                    desc.m_14 = 0;
                    desc.m_18 = 0;
                    desc.m_1c = 0;
                    desc.m_20 = 0;
                    desc.m_24 = 0;
                    desc.owner = temp_r5_3;
                    desc.m_4 = sub_DllBattle_00000540(temp_sl_c, 0x12C);
                    desc.m_8 = sub_DllBattle_00000518(temp_sl_c, 0x139);
                    desc.m_c = sub_DllBattle_00000518(temp_sl_c, 0x138);
                    desc.m_10 = sub_DllBattle_00000518(temp_sl_c, 0x13B);
                    desc.m_18 = sub_DllBattle_00000998(temp_sl_c, 0x133);
                    desc.m_1c = sub_DllBattle_00000998(temp_sl_c, 0x135);
                    desc.m_20 = sub_DllBattle_00000518(temp_sl_c, 0x12F);
                    desc.m_24 = sub_DllBattle_00000518(temp_sl_c, 0x131);
                    var_r0_4 = sub_DllBattle_000001E8(0x6C, temp_fp_c);
                    if (var_r0_4 != 0) {
                        Unk_DllBattle_MotionDesc * arg3_2 = &desc;
                        var_r0_4 = sub_DllBattle_00051614(var_r0_4, M2C_FIELD(arg0_in, u8 ***, 0), arg3_2, 2);
                        M2C_FIELD(var_r0_4, s32 **, 0) = &data_DllBattle_000E5348;
                        M2C_FIELD(var_r0_4, s32 *, 0x5C) = desc.m_1c;
                        M2C_FIELD(var_r0_4, s32 *, 0x60) = desc.m_24;
                        M2C_FIELD(var_r0_4, s8 *, 0x64) = 0;
                        M2C_FIELD(var_r0_4, s32 *, 0x68) = 0;
                    }
                    M2C_FIELD(arg0_in, s32 ***, 0x8EC) = var_r0_4;
                    s32 ** var_r0_4_in = var_r0_4;
                    temp_r0_5 = M2C_FIELD(arg0_in, u8 ***, 0);
                    M2C_FIELD(*var_r0_4_in, s32 (**)(s32 **, s32), 0xC)(var_r0_4_in, M2C_FIELD(*temp_r0_5, s32 (**)(u8 **, s32), 0x40)(temp_r0_5, 2));
                    desc.m_4 = 0;
                    desc.m_8 = 0;
                    desc.m_c = 0;
                    desc.m_10 = 0;
                    desc.m_14 = 0;
                    desc.m_18 = 0;
                    desc.m_1c = 0;
                    desc.m_20 = 0;
                    desc.m_24 = 0;
                    desc.owner = temp_r5_3;
                    desc.m_4 = sub_DllBattle_00000540(temp_sl_c, 0x14E);
                    desc.m_8 = sub_DllBattle_00000518(temp_sl_c, 0x157);
                    desc.m_c = sub_DllBattle_00000518(temp_sl_c, 0x156);
                    desc.m_10 = sub_DllBattle_00000518(temp_sl_c, 0x159);
                    desc.m_18 = sub_DllBattle_00000998(temp_sl_c, 0x153);
                    desc.m_20 = sub_DllBattle_00000518(temp_sl_c, 0x151);
                    var_r0_5 = sub_DllBattle_000001E8(0x54, temp_fp_c);
                    if (var_r0_5 != 0) {
                        var_r0_5 = sub_DllBattle_00051614(var_r0_5, M2C_FIELD(arg0_in, u8 ***, 0), &desc, 3);
                    }
                    M2C_FIELD(arg0_in, s32 ***, 0x8F0) = var_r0_5;
                    temp_r0_6 = M2C_FIELD(arg0_in, u8 ***, 0);
                    s32 ** var_r0_5_in = var_r0_5;
                    M2C_FIELD(*var_r0_5_in, s32 (**)(s32 **, s32), 0xC)(var_r0_5_in, M2C_FIELD(*temp_r0_6, s32 (**)(u8 **, s32), 0x40)(temp_r0_6, 3));
                    desc.m_4 = 0;
                    desc.m_8 = 0;
                    desc.m_c = 0;
                    desc.m_10 = 0;
                    desc.m_14 = 0;
                    desc.m_18 = 0;
                    desc.m_1c = 0;
                    desc.m_20 = 0;
                    desc.m_24 = 0;
                    desc.owner = temp_r5_3;
                    desc.m_4 = sub_DllBattle_00000540(temp_sl_c, 0x13D);
                    desc.m_8 = sub_DllBattle_00000518(temp_sl_c, 0x14A);
                    desc.m_c = sub_DllBattle_00000518(temp_sl_c, 0x149);
                    desc.m_10 = sub_DllBattle_00000518(temp_sl_c, 0x14C);
                    desc.m_18 = sub_DllBattle_00000998(temp_sl_c, 0x144);
                    desc.m_1c = sub_DllBattle_00000998(temp_sl_c, 0x146);
                    desc.m_20 = sub_DllBattle_00000518(temp_sl_c, 0x140);
                    desc.m_24 = sub_DllBattle_00000518(temp_sl_c, 0x142);
                    var_r0_6 = sub_DllBattle_000001E8(0x6C, temp_fp_c);
                    if (var_r0_6 != 0) {
                        var_r0_6 = Call1(var_r0_6, M2C_FIELD(arg0_in, u8 ***, 0), &desc);
                        M2C_FIELD(var_r0_6, s32 **, 0) = &data_DllBattle_000E5348;
                        M2C_FIELD(var_r0_6, s32 *, 0x5C) = desc.m_1c;
                        M2C_FIELD(var_r0_6, s32 *, 0x60) = desc.m_24;
                        M2C_FIELD(var_r0_6, s8 *, 0x64) = 0;
                        M2C_FIELD(var_r0_6, s32 *, 0x68) = 0;
                    }
                    M2C_FIELD(arg0_in, s32 ***, 0x8F4) = var_r0_6;
                    s32 ** var_r0_6_in = var_r0_6;
                    temp_r0_7 = M2C_FIELD(arg0_in, u8 ***, 0);
                    M2C_FIELD(*var_r0_6_in, s32 (**)(s32 **, s32), 0xC)(var_r0_6_in, M2C_FIELD(*temp_r0_7, s32 (**)(u8 **, s32), 0x40)(temp_r0_7, 4));
                    desc.m_4 = 0;
                    desc.m_8 = 0;
                    desc.m_c = 0;
                    desc.m_10 = 0;
                    desc.m_14 = 0;
                    desc.m_18 = 0;
                    desc.m_1c = 0;
                    desc.m_20 = 0;
                    desc.owner = temp_r5_3;
                    desc.m_24 = 0;
                    desc.m_4 = sub_DllBattle_00000540(temp_sl_c, 0x15B);
                    desc.m_8 = sub_DllBattle_00000518(temp_sl_c, 0x164);
                    desc.m_c = sub_DllBattle_00000518(temp_sl_c, 0x163);
                    desc.m_10 = sub_DllBattle_00000518(temp_sl_c, 0x166);
                    desc.m_18 = sub_DllBattle_00000998(temp_sl_c, 0x160);
                    desc.m_20 = sub_DllBattle_00000518(temp_sl_c, 0x15E);
                    var_r0_7 = sub_DllBattle_000001E8(0x54, temp_fp_c);
                    if (var_r0_7 != 0) {
                        var_r0_7 = sub_DllBattle_00051614(var_r0_7, M2C_FIELD(arg0_in, u8 ***, 0), &desc, 5);
                    }
                    M2C_FIELD(arg0_in, s32 ***, 0x8F8) = var_r0_7;
                    temp_r0_8 = M2C_FIELD(arg0_in, u8 ***, 0);
                    s32 ** var_r0_7_in = var_r0_7;
                    M2C_FIELD(*var_r0_7_in, s32 (**)(s32 **, s32), 0xC)(var_r0_7_in, M2C_FIELD(*temp_r0_8, s32 (**)(u8 **, s32), 0x40)(temp_r0_8, 5));
                } else {
                }
            }
        }
        if (M2C_FIELD(*M2C_FIELD(arg0, u8 ***, 0), s32 (**)(...), 0x64)(M2C_FIELD(arg0, u8 ***, 0)) == 4) {
            Unk_DllBattle_MotionDesc desc;
            desc.m_4 = 0;
            desc.m_8 = 0;
            desc.m_c = 0;
            desc.m_10 = 0;
            desc.m_14 = 0;
            desc.m_18 = 0;
            desc.m_1c = 0;
            desc.m_20 = 0;
            desc.owner = temp_r5_3;
            desc.m_24 = 0;
            desc.m_4 = sub_DllBattle_00000540(temp_sl_c, 0x1CE);
            desc.m_8 = sub_DllBattle_00000518(temp_sl_c, 0x1DB);
            desc.m_c = sub_DllBattle_00000518(temp_sl_c, 0x1DA);
            desc.m_10 = sub_DllBattle_00000518(temp_sl_c, 0x1DD);
            desc.m_18 = sub_DllBattle_00000998(temp_sl_c, 0x1D5);
            desc.m_1c = sub_DllBattle_00000998(temp_sl_c, 0x1D7);
            desc.m_20 = sub_DllBattle_00000518(temp_sl_c, 0x1D1);
            desc.m_24 = sub_DllBattle_00000518(temp_sl_c, 0x1D3);
            var_r0_14 = sub_DllBattle_000001E8(0x6C, temp_fp_c);
            if (var_r0_14 != 0) {
                const s32 &k_4 = 0;
                var_r0_14 = sub_DllBattle_00051614(var_r0_14, M2C_FIELD(arg0, u8 ***, 0), &desc, k_4);
                M2C_FIELD(var_r0_14, s32 **, 0) = &data_DllBattle_000E5348;
                M2C_FIELD(var_r0_14, s32 *, 0x5C) = desc.m_1c;
                M2C_FIELD(var_r0_14, s32 *, 0x60) = desc.m_24;
                M2C_FIELD(var_r0_14, s8 *, 0x64) = 0;
                M2C_FIELD(var_r0_14, s32 *, 0x68) = 0;
            }
            M2C_FIELD(arg0, s32 ***, 0x8E4) = var_r0_14;
            s32 ** var_r0_14_in = var_r0_14;
            temp_r0_15 = M2C_FIELD(arg0, u8 ***, 0);
            M2C_FIELD(*var_r0_14_in, s32 (**)(s32 **, s32), 0xC)(var_r0_14_in, M2C_FIELD(*temp_r0_15, s32 (**)(u8 **, s32), 0x40)(temp_r0_15, 0));
            desc.m_4 = 0;
            desc.m_8 = 0;
            desc.m_c = 0;
            desc.m_10 = 0;
            desc.m_14 = 0;
            desc.m_18 = 0;
            desc.m_1c = 0;
            desc.m_20 = 0;
            desc.owner = temp_r5_3;
            desc.m_24 = 0;
            desc.m_4 = sub_DllBattle_00000540(temp_sl_c, 0x16B);
            desc.m_8 = sub_DllBattle_00000518(temp_sl_c, 0x174);
            desc.m_c = sub_DllBattle_00000518(temp_sl_c, 0x173);
            desc.m_10 = sub_DllBattle_00000518(temp_sl_c, 0x176);
            desc.m_18 = sub_DllBattle_00000998(temp_sl_c, 0x170);
            desc.m_20 = sub_DllBattle_00000518(temp_sl_c, 0x16E);
            var_r0_15 = sub_DllBattle_000001E8(0x54, temp_fp_c);
            if (var_r0_15 != 0) {
                var_r0_15 = sub_DllBattle_00051614(var_r0_15, M2C_FIELD(arg0, u8 ***, 0), &desc, 1);
            }
            M2C_FIELD(arg0, s32 ***, 0x8E8) = var_r0_15;
            temp_r0_16 = M2C_FIELD(arg0, u8 ***, 0);
            s32 ** var_r0_15_in = var_r0_15;
            M2C_FIELD(*var_r0_15_in, s32 (**)(s32 **, s32), 0xC)(var_r0_15_in, M2C_FIELD(*temp_r0_16, s32 (**)(u8 **, s32), 0x40)(temp_r0_16, 1));
            desc.m_4 = 0;
            desc.m_8 = 0;
            desc.m_c = 0;
            desc.m_10 = 0;
            desc.m_14 = 0;
            desc.m_18 = 0;
            desc.m_1c = 0;
            desc.m_20 = 0;
            desc.owner = temp_r5_3;
            desc.m_24 = 0;
            desc.m_4 = sub_DllBattle_00000540(temp_sl_c, 0x1B4);
            desc.m_8 = sub_DllBattle_00000518(temp_sl_c, 0x1BD);
            desc.m_c = sub_DllBattle_00000518(temp_sl_c, 0x1BC);
            desc.m_10 = sub_DllBattle_00000518(temp_sl_c, 0x1BF);
            desc.m_18 = sub_DllBattle_00000998(temp_sl_c, 0x1B9);
            desc.m_20 = sub_DllBattle_00000518(temp_sl_c, 0x1B7);
            var_r0_16 = sub_DllBattle_000001E8(0x54, temp_fp_c);
            if (var_r0_16 != 0) {
                var_r0_16 = sub_DllBattle_00051614(var_r0_16, M2C_FIELD(arg0, u8 ***, 0), &desc, 2);
            }
            M2C_FIELD(arg0, s32 ***, 0x8EC) = var_r0_16;
            temp_r0_17 = M2C_FIELD(arg0, u8 ***, 0);
            M2C_FIELD(*var_r0_16, s32 (**)(s32 **, s32), 0xC)(var_r0_16, M2C_FIELD(*temp_r0_17, s32 (**)(u8 **, s32), 0x40)(temp_r0_17, 2));
            desc.m_4 = 0;
            desc.m_8 = 0;
            desc.m_c = 0;
            desc.m_10 = 0;
            desc.m_14 = 0;
            desc.m_18 = 0;
            desc.m_1c = 0;
            desc.m_20 = 0;
            desc.owner = temp_r5_3;
            desc.m_24 = 0;
            desc.m_4 = sub_DllBattle_00000540(temp_sl_c, 0x19A);
            desc.m_8 = sub_DllBattle_00000518(temp_sl_c, 0x1A3);
            desc.m_c = sub_DllBattle_00000518(temp_sl_c, 0x1A2);
            desc.m_10 = sub_DllBattle_00000518(temp_sl_c, 0x1A5);
            desc.m_18 = sub_DllBattle_00000998(temp_sl_c, 0x19F);
            desc.m_20 = sub_DllBattle_00000518(temp_sl_c, 0x19D);
            var_r0_17 = sub_DllBattle_000001E8(0x54, temp_fp_c);
            if (var_r0_17 != 0) {
                var_r0_17 = sub_DllBattle_00051614(var_r0_17, M2C_FIELD(arg0, u8 ***, 0), &desc, 3);
            }
            M2C_FIELD(arg0, s32 ***, 0x8F0) = var_r0_17;
            temp_r0_18 = M2C_FIELD(arg0, u8 ***, 0);
            s32 ** var_r0_17_in = var_r0_17;
            M2C_FIELD(*var_r0_17_in, s32 (**)(s32 **, s32), 0xC)(var_r0_17_in, M2C_FIELD(*temp_r0_18, s32 (**)(u8 **, s32), 0x40)(temp_r0_18, 3));
            desc.m_4 = 0;
            desc.m_8 = 0;
            desc.m_c = 0;
            desc.m_10 = 0;
            desc.m_14 = 0;
            desc.m_18 = 0;
            desc.m_1c = 0;
            desc.m_20 = 0;
            desc.owner = temp_r5_3;
            desc.m_24 = 0;
            desc.m_4 = sub_DllBattle_00000540(temp_sl_c, 0x1C1);
            desc.m_8 = sub_DllBattle_00000518(temp_sl_c, 0x1CA);
            desc.m_c = sub_DllBattle_00000518(temp_sl_c, 0x1C9);
            desc.m_10 = sub_DllBattle_00000518(temp_sl_c, 0x1CC);
            desc.m_18 = sub_DllBattle_00000998(temp_sl_c, 0x1C6);
            desc.m_20 = sub_DllBattle_00000518(temp_sl_c, 0x1C4);
            var_r0_18 = sub_DllBattle_000001E8(0x54, temp_fp_c);
            if (var_r0_18 != 0) {
                var_r0_18 = sub_DllBattle_00051614(var_r0_18, M2C_FIELD(arg0, u8 ***, 0), &desc, 4);
            }
            M2C_FIELD(arg0, s32 ***, 0x8F4) = var_r0_18;
            temp_r0_19 = M2C_FIELD(arg0, u8 ***, 0);
            s32 ** var_r0_18_in = var_r0_18;
            M2C_FIELD(*var_r0_18_in, s32 (**)(s32 **, s32), 0xC)(var_r0_18_in, M2C_FIELD(*temp_r0_19, s32 (**)(u8 **, s32), 0x40)(temp_r0_19, 4));
            desc.m_4 = 0;
            desc.m_8 = 0;
            desc.m_c = 0;
            desc.m_10 = 0;
            desc.m_14 = 0;
            desc.m_18 = 0;
            desc.m_1c = 0;
            desc.m_20 = 0;
            desc.owner = temp_r5_3;
            desc.m_24 = 0;
            desc.m_4 = sub_DllBattle_00000540(temp_sl_c, 0x1A7);
            desc.m_8 = sub_DllBattle_00000518(temp_sl_c, 0x1B0);
            desc.m_c = sub_DllBattle_00000518(temp_sl_c, 0x1AF);
            desc.m_10 = sub_DllBattle_00000518(temp_sl_c, 0x1B2);
            desc.m_18 = sub_DllBattle_00000998(temp_sl_c, 0x1AC);
            desc.m_20 = sub_DllBattle_00000518(temp_sl_c, 0x1AA);
            var_r0_19 = sub_DllBattle_000001E8(0x54, temp_fp_c);
            if (var_r0_19 != 0) {
                var_r0_19 = sub_DllBattle_00051614(var_r0_19, M2C_FIELD(arg0, u8 ***, 0), &desc, 5);
            }
            M2C_FIELD(arg0, s32 ***, 0x8F8) = var_r0_19;
            temp_r0_20 = M2C_FIELD(arg0, u8 ***, 0);
            M2C_FIELD(*var_r0_19, s32 (**)(s32 **, s32), 0xC)(var_r0_19, M2C_FIELD(*temp_r0_20, s32 (**)(u8 **, s32), 0x40)(temp_r0_20, 5));
        }
    }
    M2C_FIELD(arg0, s8 *, 0x34) = 1;
}
