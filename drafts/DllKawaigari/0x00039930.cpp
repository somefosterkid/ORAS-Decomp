//@flags: fpreg
//! DllKawaigari:0x00039930 sub_DllKawaigari_00039930
#include "types.h"
//m2c-draft: tools/g6/m2c_draft.py, m2c's draft as it compiled; tidy later
typedef long long s64;
typedef unsigned long long u64;
typedef double f64;
#include "DllKawaigari/Unk_DllKawaigari_flow_0001EED0_A1.h"
#include "DllKawaigari/Unk_DllKawaigari_flow_0001F398_A1.h"
#include "DllKawaigari/Unk_DllKawaigari_this_0001DFAC.h"
#include "DllKawaigari/Unk_DllKawaigari_vtable_000E1F4C.h"
#include "Unk_DllKawaigari_Root.h"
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
extern "C" s32 sub_DllKawaigari_00000340(Unk_KawaigariNode *, Unk_DllKawaigari_flow_0001EED0_A1 *, f32, u32, f32);
extern "C" s32 sub_DllKawaigari_00000458(...);
extern "C" s32 sub_DllKawaigari_00000460(...);
extern "C" s32 sub_DllKawaigari_000005A8(int);
extern "C" s32 sub_DllKawaigari_0001EF64(Unk_DllKawaigari_flow_0001EED0_A1 *self, u16, u16, s32);
extern "C" u8 sub_DllKawaigari_0001F2C8(Unk_DllKawaigari_this_0001DFAC *, u32);
extern "C" u8 *sub_DllKawaigari_0001F398(Unk_DllKawaigari_flow_0001EED0_A1 *, Unk_DllKawaigari_flow_0001F398_A1 *, int);
extern "C" Unk_KawaigariRoot data_DllKawaigari_0010CD64;






extern f32 data_005A4314;
extern s32 data_0062F86C;
extern s32 data_006AD50C;
extern s32 data_DllKawaigari_000E1F4C;
extern s32 data_DllKawaigari_000E1F94;
extern s32 data_DllKawaigari_0010CD8C;

extern "C" u8 *sub_DllKawaigari_00039930(Unk_DllKawaigari_vtable_000E1F4C *self, Unk_DllKawaigari_flow_0001F398_A1 *arg1, u32 arg2) {
    u8 *temp_r6;
    u8 *temp_r5_3;
    u8 *temp_r0_7;
    u8 *temp_r0;
    KgParam *temp_r0_2;
    s32 var_r4_2;
    s32 var_r4;
    s32 temp_s0;
    s32 *var_r0;
    s32 *temp_r0_4;
    s32 *temp_r0_3;
    f32 temp_s20;
    f32 temp_s19;
    f32 temp_s18;
    f32 temp_s17;
    f32 temp_s16;
    Unk_KawaigariSub *temp_sb;
    Unk_KawaigariNode *temp_r0_6;
    Unk_KawaigariNode *temp_r0_5;
    Unk_DllKawaigari_flow_0001EED0_A1 sp4;
    KgParam *sp0;
    temp_r0 = sub_DllKawaigari_0001F398((Unk_DllKawaigari_flow_0001EED0_A1 *)self, arg1, 0);
    M2C_FIELD(temp_r0, s32 **, 0) = &data_DllKawaigari_000E1F94;
    arg1->m_dc = M2C_FIELD(temp_r0, u32 *, 8);
    arg1->m_140 |= 0x20;
    M2C_FIELD(temp_r0, s32 **, 0) = &data_DllKawaigari_000E1F4C;
    u8 * temp_r0_in = temp_r0;
    {
        u8 * c28_0 = M2C_FIELD(temp_r0_in, u8 **, 4);
        M2C_FIELD(temp_r0_in, u32 *, 8) = (u32) M2C_FIELD(c28_0, u32 *, 0x40);
    }
    sub_DllKawaigari_0001F2C8((Unk_DllKawaigari_this_0001DFAC *) arg1, arg2);
    temp_r0_2 = data_DllKawaigari_0010CD64.m_48->m_20;
    sp0 = temp_r0_2;
    if ((arg2 == 0x17) && ((temp_r0_3 = sub_DllKawaigari_00000328(temp_r0_2, "p_BiteCount"), (temp_r0_3 == 0)) || ((s32) *temp_r0_3 < 4))) {
        temp_sb = data_DllKawaigari_0010CD64.m_4;
        temp_r0_4 = sub_DllKawaigari_00000328(sp0, "p_TouchX");
        if (temp_r0_4 != 0) {
            var_r4 = *temp_r0_4;
        } else {
            var_r4 = 0;
        }
        var_r0 = sub_DllKawaigari_00000328(sp0, "p_TouchY");
        if (var_r0 != 0) {
            var_r0 = (s32 *) *var_r0;
        }
        sub_DllKawaigari_0001EF64(&sp4, (u16) var_r4, (u16) var_r0, 1);
        if (!(M2C_FIELD(&data_DllKawaigari_0010CD64, s32 *, 0x28) & 1) && (sub_DllKawaigari_00000458(&data_DllKawaigari_0010CD8C) != 0)) {
            M2C_FIELD(&data_DllKawaigari_0010CD64, s32 *, 0x2C) = 3;
            sub_DllKawaigari_00000460(&data_DllKawaigari_0010CD8C);
        }
        var_r4_2 = 0;
        if ((s32) M2C_FIELD(&data_DllKawaigari_0010CD64, s32 *, 0x2C) > 0) {
            Unk_KawaigariSub * temp_sb_in_2 = temp_sb;
            temp_s17 = data_005A4314 * 0.0055555557f;
            do {
                Unk_KawaigariSub * temp_sb_in = temp_sb_in_2;
                sub_DllKawaigari_00000328(sp0, "OBJ_FOOD");
                temp_r0_5 = temp_sb_in->m_40[var_r4_2];
                if (temp_r0_5 != 0) {
                    M2C_FIELD(M2C_FIELD(temp_r0_5, u8 **, 0), s32 (**)(Unk_KawaigariNode *, s32), 0x1C)(temp_r0_5, 1);
                }
                temp_r6 = temp_r0_in + (var_r4_2 * 0xC);
                M2C_FIELD(temp_r6, s32 *, 0x10) = M2C_FIELD(&sp4, s32 *, 0);
                M2C_FIELD(temp_r6, f32 *, 0x14) = sp4.m_4;
                M2C_FIELD(temp_r6, f32 *, 0x18) = sp4.m_8;
                f32 k = 0.0f;
                temp_s16 = -3.0f + ((f32) sub_DllKawaigari_000005A8(0x5A) * 0.1f);
                temp_s18 = k + ((f32) sub_DllKawaigari_000005A8(0x32) * 0.1f);
                temp_s0 = sub_DllKawaigari_000005A8(0x1E);
                M2C_FIELD(temp_r6, f32 *, 0x34) = temp_s16;
                M2C_FIELD(((u8 *) (temp_r6 + 0x34)), f32 *, 4) = temp_s18;
                M2C_FIELD((((u8 *) (temp_r6 + 0x34)) + 4), f32 *, 4) = (f32) (-3.0f + ((f32) temp_s0 * 0.1f));
                temp_s19 = temp_s17 * (f32) (sub_DllKawaigari_000005A8(8) + 2);
                temp_s20 = temp_s17 * (f32) (sub_DllKawaigari_000005A8(8) + 2);
                M2C_FIELD(((u8 *) (temp_r6 + 0x7C)), f32 *, 8) = (f32) (temp_s17 * (f32) (sub_DllKawaigari_000005A8(8) + 2));
                M2C_FIELD(temp_r6, f32 *, 0x7C) = temp_s19;
                {
                    u8 *temp_r6_58 = temp_r6 + 0x58;
                    M2C_FIELD(((u8 *) (temp_r6_58 + 0x24)), f32 *, 4) = temp_s20;
                    temp_r5_3 = temp_r6_58;
                    if (!(data_0062F86C & 1) && (sub_DllKawaigari_00000458(&data_0062F86C) != 0)) {
                        M2C_FIELD(&data_006AD50C, M2C_UNK32 *, 0) = 0;
                        M2C_FIELD(&data_006AD50C, M2C_UNK32 *, 4) = 0;
                        M2C_FIELD(&data_006AD50C, M2C_UNK32 *, 8) = 0;
                        sub_DllKawaigari_00000460(&data_0062F86C);
                    }
                    M2C_FIELD(temp_r6_58, M2C_UNK32 *, 0x0) = (M2C_UNK32) M2C_FIELD(&data_006AD50C, M2C_UNK32 *, 0);
                }
                M2C_FIELD(temp_r5_3, M2C_UNK32 *, 4) = (M2C_UNK32) M2C_FIELD(&data_006AD50C, M2C_UNK32 *, 4);
                M2C_FIELD(temp_r5_3, M2C_UNK32 *, 8) = (M2C_UNK32) M2C_FIELD(&data_006AD50C, M2C_UNK32 *, 8);
                temp_r0_6 = temp_sb_in->m_40[var_r4_2];
                if (temp_r0_6 != 0) {
                    Unk_DllKawaigari_flow_0001EED0_A1 *sp4_at = &sp4;
                    sub_DllKawaigari_00000340(temp_r0_6, sp4_at, sp4.m_4, sp4.m_0, sp4.m_8);
                }
                var_r4_2 += 1;
            } while (var_r4_2 < (s32) M2C_FIELD(&data_DllKawaigari_0010CD64, s32 *, 0x2C));
        }
    }
    temp_r0_7 = M2C_FIELD(data_DllKawaigari_0010CD64.m_48, u8 **, 0x40);
    M2C_FIELD(M2C_FIELD(temp_r0_7, u8 **, 0), s32 (**)(u8 *, u16), 0x18)(temp_r0_7, M2C_FIELD(temp_r0_7, u16 *, 0x4A));
    {
        u8 * c99_0 = M2C_FIELD(data_DllKawaigari_0010CD64.m_48, u8 **, 0x40);
        M2C_FIELD(c99_0, f32 *, 0x20) = 1.0f;
    }
    return temp_r0_in;
}
