//@flags: fpreg
//! 0x0047BB1C sub_main_0047BB1C
#include "types.h"
#include "nw_gfx_ResDic.h"
#include "Unk_main_vtable_005D66D0.h"
#include "Unk_main_vtable_005DAC48.h"
#include "Unk_main_vtable_005E0F20.h"
#include "main/Unk_sub_00395D98_Arg0.h"
#include "main/Unk_sub_00395D98_Arg1.h"

// kept for its caller
extern "C" s32 sub_main_003024B4(const char *a, const char *b);
extern "C" nw::gfx::ResDicEntry *sub_main_004B2C04(nw::gfx::ResDic *dic, const char *name, s32 length) {
    using namespace nw::gfx;
    ResDicData *data = dic->m_Data;
    ResDicEntry *prev = &data->m_Root;
    ResDicEntry *x = &data->m_Root + prev->m_Left;
    while (prev->m_RefBit > x->m_RefBit) {
        prev = x;
        u32 pos = x->m_RefBit >> 3;
        u32 bit = x->m_RefBit & 7;
        if (pos < static_cast<u32>(length) && ((static_cast<s8>(name[pos]) >> bit) & 1)) {
            x = &data->m_Root + x->m_Right;
        } else {
            x = &data->m_Root + x->m_Left;
        }
    }
    const char *found = nw::gfx::ResOffsetOr<const char>(&x->m_NameOffset, 0);
    if (x->m_NameOffset != 0 && sub_main_003024B4(name, found) == 0) {
        return x;
    }
    return 0;
}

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


extern "C" s32 sub_main_001027F0(...);
extern "C" s32 sub_main_00395D98(u8 *, s32, s32);
extern "C" s32 sub_main_004CCA8C(u8 *, u8 * *);



extern s32 data_00596118;
extern s32 data_005F5040;
extern s32 data_005F6300;
extern s32 data_005F6328;
extern s32 data_0047BE64;
extern "C" void sub_main_0047BB1C(s32 arg0, s32 arg1, u8 *arg2) {
    u8 *arg2_c;
    u8 *sp8;
    u8 *sp108;
    u8 **sp208;
    s32 sp20C;
    s32 sp210;
    s32 *temp_r6;
    s32 temp_r0_3;
    s32 temp_r0_4;
    s32 temp_r0_5;
    s32 temp_r1_2;
    s32 temp_r1_3;
    s32 temp_sb;
    s32 var_ip;
    s32 var_r1;
    s32 var_r4_2;
    s32 var_r6;
    s32 var_r7;
    u32 var_sb;
    u8 **temp_r0_2;
    u8 *temp_r0_6;
    u8 *temp_r2;
    u8 *temp_r3;
    u8 *temp_r8;
    u8 *temp_sl;
    s32 *rt_3;
    s32 temp_r0;
    s32 var_r4;
    u8**a_53;
    arg2_c = arg2;
    sp8 = arg2_c;
    sp210 = M2C_FIELD(((s32 *)arg2), s32 *, 0);
    sub_main_00395D98(arg2_c + 8, arg1, arg1);
    M2C_FIELD(arg2_c, u8 **, 4) = (u8 *) (arg2_c + 8);
    var_ip = 0;
    if ((s32) M2C_FIELD(arg0, s32 *, 0xC4) > 0) {
        do {
            temp_r3 = M2C_FIELD(arg2_c, u8 * *, 0) + (var_ip * 0xA8);
            var_r1 = 0;
            M2C_FIELD(temp_r3, s32 *, 0x60) = -1;
            M2C_FIELD(temp_r3, s32 *, 0xA4) = 0;
loop_4:
            temp_r2 = temp_r3 + (var_r1 * 0x10);
            var_r1 += 1;
            M2C_FIELD(temp_r2, s32 *, 0) = -1;
            M2C_FIELD(temp_r2, s32 *, 4) = -1;
            {
                rt_3 = &M2C_FIELD(temp_r2, s32 *, 8);
                rt_3[0] = -1;
                rt_3[1] = -1;
            }
            if (var_r1 < 6) {
                goto loop_4;
            }
            var_ip += 1;
        } while ((s32) M2C_FIELD(arg0, s32 *, 0xC4) > var_ip);
    }
    if ((M2C_FIELD(arg2_c, u8 **, 4) != 0) && (sp210 != 0)) {
        const s32 kept1 = 0;
        sp20C = kept1;
        if ((s32) M2C_FIELD(arg0, s32 *, 0xB4) > 0) {
            do {
                temp_r0_2 = *(u8 ** *)(M2C_FIELD(arg0, s32 *, 0xB8) + (sp20C * 4));
                if (temp_r0_2 != 0) {
                    var_sb = kept1;
                    sp208 = temp_r0_2;
                    if (M2C_FIELD(arg0, u8 ***, 0xBC) != 0) {
                        sp208 = M2C_FIELD(arg0, u8 ***, 0xBC);
                    }
                    temp_sl = (u8 *)((s32 *)((u8 *)(&data_005F6300) + 0x18));
                    temp_r8 = (u8 *) (sp210 + (sp20C * 0xA8));
                    do {
                        if (var_sb <= 5U) {
                            sub_main_001027F0(&sp108, "%s.%s", sp208, *((s32 *)((u8 *)(&data_005F6300) + (var_sb * 4))));
                        }
                        var_r4 = kept1;
loop_18:
                        sub_main_001027F0(&sp8, "%s.%s", &sp108);
                        a_53 = &sp8;
                        temp_r0_3 = sub_main_004CCA8C(M2C_FIELD(arg2_c, u8 **, 4), a_53);
                        u8 * temp_r8_in = temp_r8;
                        temp_r6 = (s32 *)(temp_r8_in + (var_sb * 0x10) + (var_r4 * 4));
                        *temp_r6 = temp_r0_3;
                        if (temp_r0_3 == -1) {
                            sub_main_001027F0(&sp8, "...", &sp108, *(temp_sl + (var_r4 * 4)));
                            *temp_r6 = sub_main_004CCA8C(M2C_FIELD(arg2_c, u8 **, 4), &sp8);
                        }
                        var_r4 += 1;
                        if (var_r4 < 4) {
                            goto loop_18;
                        }
                        var_sb += 1;
                    } while ((s32) var_sb < 6);
loop_37:
                    sub_main_001027F0(&sp8, "...", sp208);
                    temp_r0_4 = sub_main_004CCA8C(M2C_FIELD(arg2_c, u8 **, 4), &sp8);
                    M2C_FIELD(temp_r8, s32 *, 0x60) = temp_r0_4;
                    if (temp_r0_4 != 0) {
                        sub_main_001027F0(&sp8, "...", sp208);
                        M2C_FIELD(temp_r8, s32 *, 0x60) = sub_main_004CCA8C(M2C_FIELD(arg2_c, u8 **, 4), &sp8);
                    }
                    var_r4_2 = 1;
                    do {
                        if (var_r4_2 == 0) {
                            goto loop_37;
                        }
                        if (((u32) (var_r4_2 - 1) <= 0x6BU) && ((s32) M2C_FIELD(temp_r8, s32 *, 0xA4) < 8)) {
                            temp_r1_2 = (var_r4_2 - 1) / 6;
                            if (var_r4_2 >= 0x37) {
                                var_r6 = 1;
                            } else {
                                var_r6 = kept1;
                            }
                            var_r7 = temp_r1_2 - (temp_r1_2 >> 0x1F);
                            temp_r1_3 = var_r7 * -3;
                            if (var_r6 != 0) {
                                var_r7 -= 9;
                            }
                            temp_sb = (var_r4_2 - 1) + (temp_r1_3 * 2);
                            sub_main_001027F0(&sp8, &data_0047BE64, sp208, temp_sb, M2C_FIELD(((s32 *)((u8 *)(&data_005F5040) + (var_r6 * 4))), s32 *, 0), M2C_FIELD(((s32 *)((u8 *)(&data_005F6328) + (var_r7 * 4))), s32 *, 0));
                            if (sub_main_004CCA8C(M2C_FIELD(arg2_c, u8 **, 4), &sp8) != -1) {
                                sub_main_001027F0(&sp8, &data_00596118, sp208, temp_sb, *((s32 *)((u8 *)(&data_005F5040) + (var_r6 * 4))), *((s32 *)((u8 *)(&data_005F6328) + (var_r7 * 4))));
                                temp_r0_5 = sub_main_004CCA8C(M2C_FIELD(arg2_c, u8 **, 4), &sp8);
                                if (temp_r0_5 != -1) {
                                    temp_r0_6 = temp_r8 + (M2C_FIELD(temp_r8, s32 *, 0xA4) * 4);
                                    M2C_FIELD(temp_r0_6, s32 *, 0x64) = temp_r0_5;
                                    M2C_FIELD((temp_r0_6 + 0x64), s32 *, 0x20) = var_r4_2;
                                    M2C_FIELD(temp_r8, s32 *, 0xA4) = (s32) (M2C_FIELD(temp_r8, s32 *, 0xA4) + 1);
                                }
                            }
                        }
                        var_r4_2 += 1;
                    } while (var_r4_2 < 0x6D);
                }
                temp_r0 = sp20C + 1;
                sp20C = temp_r0;
            } while (temp_r0 < (s32) M2C_FIELD(arg0, s32 *, 0xB4));
        }
    }
}
