//@flags: fpregNoai
//! 0x0047302C sub_main_0047302C
#include "types.h"
#include "Unk_main_vtable_005DED60.h"
#include "main/Unk_main_vtable_005DED60_inl.h"
#include "main/Unk_main_flow_003741F0_A0.h"
#include "Unk_main_vtable_005DD974.h"
#include "main/Unk_main_ToggleIface.h"

// whether entry i of n exists
static __forceinline bool IsIndexValid(u32 i, u32 n) {
    if (i >= n) {
        return false;
    }
    return true;
}


// kept for its caller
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
#define MULT_HI(a, b) (0)
#define MULTU_HI(a, b) (0)
#define DMULT_HI(a, b) (0)
#define DMULTU_HI(a, b) (0)
#define CLZ(x) (0)
#define REVERSE_BITS(x) (0)
#define ROTATE_RIGHT(x, shift) (0)
#define ARM_RRX(x, carry) (0)
#define BSWAP32(x) (0)
#define BSWAP16(x) (0)
#define BSWAP16X2(x) (0)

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



extern "C" void sub_main_00476804(u8 *arg0, f32 arg_s0) {
    s32 temp_r6;
    s32 temp_r6_2;
    s32 var_r5;
    s32 var_r5_2;
    u8 temp_r0;
    u8 var_r0;
    u8 **temp_r0_2;
    u8 **temp_r0_3;
    u8 **temp_r0_4;
    u8 **temp_r0_5;
    u8 **temp_r0_6;
    u8 **temp_r0_7;
    u8 **temp_r0_8;
    u8 **temp_r0_9;
    u8 *temp_r7;

    if (((M2C_FIELD(arg0, s32 *, 0x3DC) - 0x100) - 0x47) != 0) {
        temp_r0 = M2C_FIELD(arg0, u8 *, 0x33E);
        if (arg_s0 == 0.0f) {
            if (temp_r0 != 0) {
                var_r5 = 0;
                do {
                    temp_r0_2 = M2C_FIELD(arg0, u8 ***, 0x1D0);
                    temp_r6 = var_r5 + 0x15;
                    if ((reinterpret_cast<Unk_main_ToggleIface *>(temp_r0_2)->vf50(temp_r6) != 0) && (M2C_FIELD((arg0 + (var_r5 * 4)), s32 *, 0xC4) != 0)) {
                        temp_r0_3 = M2C_FIELD(arg0, u8 ***, 0x1D0);
                        M2C_FIELD(*temp_r0_3, s32 (**)(u8 **, s32, s32), 0xC0)(temp_r0_3, temp_r6, 0);
                        temp_r0_4 = M2C_FIELD(arg0, u8 ***, 0x1DC);
                        if (temp_r0_4 != 0) {
                            M2C_FIELD(*temp_r0_4, s32 (**)(u8 **, s32, s32), 0xC0)(temp_r0_4, temp_r6, 0);
                        }
                    }
                    var_r5 += 1;
                } while (var_r5 < 4);
                var_r0 = 0;
            } else {
                return;
            }
        } else if (temp_r0 == 0) {
            var_r5_2 = 0;
            do {
                temp_r0_5 = M2C_FIELD(arg0, u8 ***, 0x1D0);
                temp_r6_2 = var_r5_2 + 0x15;
                if (reinterpret_cast<Unk_main_ToggleIface *>(temp_r0_5)->vf50(temp_r6_2) == 0) {
                    temp_r7 = arg0 + (var_r5_2 * 4);
                    if (M2C_FIELD(temp_r7, s32 *, 0xC4) != 0) {
                        temp_r0_6 = M2C_FIELD(arg0, u8 ***, 0x1D0);
                        M2C_FIELD(*temp_r0_6, s32 (**)(u8 **, s32, s32), 0xC0)(temp_r0_6, temp_r6_2, M2C_FIELD(temp_r7, s32 *, 0xC4));
                        temp_r0_7 = M2C_FIELD(arg0, u8 ***, 0x1D0);
                        s32 temp_r6_2_t65 = temp_r6_2;
                        M2C_FIELD(*temp_r0_7, s32 (**)(u8 **, s32, s32), 0x100)(temp_r0_7, 1, temp_r6_2_t65);
                        temp_r0_8 = M2C_FIELD(arg0, u8 ***, 0x1DC);
                        if (temp_r0_8 != 0) {
                            M2C_FIELD(*temp_r0_8, s32 (**)(u8 **, s32, s32), 0xC0)(temp_r0_8, temp_r6_2, M2C_FIELD(temp_r7, s32 *, 0xC4));
                            temp_r0_9 = M2C_FIELD(arg0, u8 ***, 0x1DC);
                            M2C_FIELD(*temp_r0_9, s32 (**)(u8 **, s32, s32), 0x100)(temp_r0_9, 1, temp_r6_2);
                        }
                        M2C_FIELD(temp_r7, f32 *, 0x84) = 0.0f;
                    }
                }
                var_r5_2 += 1;
            } while (var_r5_2 < 4);
            var_r0 = 1;
        } else {
            return;
        }
        M2C_FIELD(arg0, u8 *, 0x33E) = var_r0;
    }
}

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
extern "C" u8 ** sub_main_00361EB4(const void *);


extern "C" Unk_main_flow_003741F0_A0 *_Z12sub_001235A8jPv(...);
extern "C" s32 _Z17CroSceneHeapAllocPvj(...);
extern "C" s32 _Znaj(...);
extern "C" s32 sub_main_0011CA10(...);
extern "C" s32 sub_main_00128E4C(...);
extern "C" u32 sub_main_0012FC50(u8 *, int);
extern "C" s32 sub_main_0012FC88(u8 *, int);
extern "C" s32 sub_main_002FF220(u8 *);
extern "C" s32 sub_main_00300CDC(...);
extern "C" s32 sub_main_003031FE(...);
extern "C" s32 sub_main_0037447C(...);
extern "C" s32 sub_main_00374A40(Unk_main_flow_003741F0_A0 *, s32, s32, s32);
extern "C" u8 sub_main_00374C80(Unk_main_flow_003741F0_A0 *self, Unk_main_vtable_005DDA20 *, Unk_main_vtable_005DDA20 *, s32);
extern "C" Unk_main_flow_003741F0_A0 *sub_main_00374E7C(Unk_main_flow_003741F0_A0 *);
extern "C" Unk_main_flow_003741F0_A0 *sub_main_00381D8C(Unk_main_flow_003741F0_A0 *);
extern "C" Unk_main_flow_003741F0_A0 *sub_main_00382BD0(Unk_main_flow_003741F0_A0 *);
extern "C" s32 sub_main_003C15A0(Unk_main_flow_003741F0_A0 *, s32, s32, u8 **);
extern "C" s8 sub_main_003C361C(...);
extern "C" s32 sub_main_004711F4(u8 *, s8, s32);
extern "C" s32 sub_main_004719A4(u8 *, int, u32);
extern "C" s32 sub_main_00476004(u8 *, f32);
extern "C" s32 sub_main_00476484(u8 *, f32);
extern "C" s32 sub_main_004765E4(u8 *, f32);
extern "C" s32 sub_main_004C98D0(...);
extern "C" s32 sub_main_004C9904(u8 **);
extern "C" s32 sub_main_004C992C(...);
extern "C" s32 sub_main_004C9960(u8 **);



























extern s32 data_0058A8DC;
extern s32 data_005DED60;
extern s32 data_0062F86C;
extern s32 data_006AD50C;

extern "C" void sub_main_0047302C(u8 *arg0, u8 *arg1, u8 *arg2) {
    u8 ** fld_1;
    u8 spb[4];
    /* the four bytes of the packed colour (a byte array over the reused slot) */
    u8 **sp0;
    /* compiler-managed */
    s32 sp4;
    s32 sp8;
    s32 spC;
    s32 sp10;
    Unk_main_flow_003741F0_A0 *temp_r0_27;
    Unk_main_flow_003741F0_A0 *temp_r0_34;
    Unk_main_flow_003741F0_A0 *temp_r0_44;
    Unk_main_flow_003741F0_A0 *temp_r0_45;
    Unk_main_flow_003741F0_A0 *temp_r0_5;
    Unk_main_flow_003741F0_A0 *temp_r0_6;
    Unk_main_flow_003741F0_A0 *temp_r0_7;
    Unk_main_flow_003741F0_A0 *temp_r0_8;
    Unk_main_flow_003741F0_A0 *var_ip;
    Unk_main_flow_003741F0_A0 *var_ip_2;
    Unk_main_flow_003741F0_A0 *var_ip_3;
    Unk_main_flow_003741F0_A0 *var_r0_10;
    Unk_main_flow_003741F0_A0 *var_r0_11;
    Unk_main_flow_003741F0_A0 *var_r0_12;
    Unk_main_flow_003741F0_A0 *var_r0_13;
    Unk_main_flow_003741F0_A0 *var_r0_18;
    Unk_main_flow_003741F0_A0 *var_r0_19;
    Unk_main_flow_003741F0_A0 *var_r0_20;
    Unk_main_flow_003741F0_A0 *var_r0_21;
    Unk_main_flow_003741F0_A0 *var_r0_22;
    Unk_main_flow_003741F0_A0 *var_r0_23;
    Unk_main_flow_003741F0_A0 *var_r0_24;
    Unk_main_flow_003741F0_A0 *var_r0_25;
    Unk_main_flow_003741F0_A0 *var_r0_26;
    Unk_main_flow_003741F0_A0 *var_r0_27;
    Unk_main_flow_003741F0_A0 *var_r0_28;
    Unk_main_flow_003741F0_A0 *var_r0_29;
    Unk_main_flow_003741F0_A0 *var_r0_30;
    Unk_main_flow_003741F0_A0 *var_r0_31;
    Unk_main_flow_003741F0_A0 *var_r0_32;
    Unk_main_flow_003741F0_A0 *var_r0_5;
    Unk_main_flow_003741F0_A0 *var_r0_6;
    Unk_main_flow_003741F0_A0 *var_r0_7;
    Unk_main_flow_003741F0_A0 *var_r0_8;
    Unk_main_flow_003741F0_A0 *var_r0_9;
    Unk_main_flow_003741F0_A0 *var_r6;
    s32 temp_r0;
    s32 temp_r0_10;
    s32 temp_r0_15;
    s32 temp_r0_18;
    s32 temp_r0_19;
    s32 temp_r0_26;
    s32 temp_r0_2;
    s32 temp_r0_3;
    s32 temp_r0_43;
    s32 temp_r0_46;
    s32 temp_r0_47;
    s32 temp_r0_48;
    s32 temp_r0_4;
    s32 temp_r1_5;
    s32 temp_r2;
    s32 temp_r2_2;
    s32 temp_r3;
    s32 temp_r3_2;
    s32 temp_r3_3;
    s32 temp_r3_4;
    s32 temp_r3_5;
    s32 temp_r3_6;
    s32 temp_r6_4;
    s32 temp_r6_5;
    s32 temp_r7_5;
    s32 temp_r7_6;
    s32 temp_r8;
    s32 temp_r8_2;
    s32 temp_r8_3;
    s32 temp_r8_4;
    s32 temp_sb_6;
    s32 temp_sb_7;
    s32 var_r0;
    s32 var_r2;
    s32 var_r5;
    s32 var_r5_2;
    s32 var_r5_3;
    s32 var_r6_2;
    s32 var_r7;
    s32 var_r7_2;
    s8 temp_r0_9;
    s8 temp_r1_4;
    s8 var_r0_2;
    u32 temp_r0_67;
    u32 temp_r2_3;
    u32 temp_r2_4;
    u32 temp_r8_5;
    u32 var_r0_14;
    u32 var_r0_15;
    u32 var_r0_16;
    u32 var_r0_17;
    u32 var_r0_3;
    u32 var_r0_4;
    u32 var_r6_3;
    u32 var_r6_4;
    u32 var_r6_5;
    u32 var_r6_6;
    u8 *temp_r0_36;
    u8 **temp_r0_11;
    u8 **temp_r0_12;
    u8 **temp_r0_13;
    u8 **temp_r0_14;
    u8 **temp_r0_16;
    u8 **temp_r0_17;
    u8 **temp_r0_20;
    u8 **temp_r0_21;
    u8 **temp_r0_22;
    u8 **temp_r0_23;
    u8 **temp_r0_24;
    u8 **temp_r0_25;
    u8 **temp_r0_28;
    u8 **temp_r0_29;
    u8 **temp_r0_30;
    u8 **temp_r0_31;
    u8 **temp_r0_32;
    u8 **temp_r0_33;
    u8 **temp_r0_37;
    u8 **temp_r0_38;
    u8 **temp_r0_39;
    u8 **temp_r0_40;
    u8 **temp_r0_42;
    u8 **temp_r0_49;
    u8 **temp_r0_50;
    u8 **temp_r0_51;
    u8 **temp_r0_52;
    u8 **temp_r0_53;
    u8 **temp_r0_54;
    u8 **temp_r0_55;
    u8 **temp_r0_56;
    u8 **temp_r0_57;
    u8 **temp_r0_58;
    u8 **temp_r0_59;
    u8 **temp_r0_61;
    u8 **temp_r0_62;
    u8 **temp_r0_63;
    u8 **temp_r0_64;
    u8 **temp_r0_65;
    u8 **temp_r0_66;
    u8 **temp_r0_68;
    u8 **temp_r0_69;
    u8 **temp_r0_70;
    u8 **temp_r0_71;
    u8 **temp_r0_73;
    u8 **temp_r1;
    u8 **temp_r6;
    u8 **temp_r6_2;
    u8 **temp_r6_3;
    u8 **temp_r7;
    u8 **temp_r7_2;
    u8 **temp_r7_3;
    u8 **var_r1;
    u8 *temp_ip;
    u8 *temp_r1_2;
    u8 *temp_r6_6;
    u8 *temp_r6_7;
    u8 *temp_r6_9;
    u8 *temp_sb;
    u8 *temp_sb_2;
    u8 *temp_sb_3;
    u8 *temp_sb_4;
    u8 *temp_sb_5;
    M2C_FIELD(arg0, s8 *, 0x341) = 0;
    M2C_FIELD(arg0, s32 *, 0x18) = 0;
    M2C_FIELD(arg0, Unk_main_flow_003741F0_A0 **, 0x1C) = 0;
    M2C_FIELD(arg0, Unk_main_flow_003741F0_A0 **, 0x20) = 0;
    M2C_FIELD(arg0, s8 *, 0x44) = 1;
    M2C_FIELD(arg0, u32 *, 0x40) = 0U;
    M2C_FIELD(arg0, s8 *, 0x14) = 0;
    M2C_FIELD(arg0, u8 *, 0x26C) = 0U;
    M2C_FIELD(arg0, s32 *, 0x270) = 0;
    M2C_FIELD(arg0, s32 *, 0x258) = 0;
    M2C_FIELD(arg0, s32 *, 0x25C) = 0;
    M2C_FIELD(arg0, s32 *, 0x260) = 0;
    M2C_FIELD(arg0, s32 *, 0x264) = 0;
    var_r0 = 0;
    M2C_FIELD(arg0, s32 *, 0x268) = 0;
    for (s32 i = 0; i < 6; i++) {
        M2C_FIELD((arg0 + (var_r0 * 4)), s32 *, 0x64) = -1;
        var_r0++;
    }
    M2C_FIELD(arg0, u8 *, 0x420) = (u8) M2C_FIELD(arg2, u8 *, 0xF);
    M2C_FIELD(arg0, s32 *, 0x428) = 0;
    M2C_FIELD(arg0, s32 *, 0x42C) = 0;
    if (M2C_FIELD(arg1, u32 *, 0x38) != 0) {
        temp_r1 = sub_main_00361EB4(arg1);
        if (temp_r1 != (u8 **)-1) {
            temp_r0_2 = sub_main_0011CA10(M2C_FIELD(arg1, s32 *, 0), temp_r1);
            if (temp_r0_2 != 0) {
                {
                    u8 * c194_0 = M2C_FIELD(arg0, u8 **, 0x10);
                    temp_r0_3 = _Z17CroSceneHeapAllocPvj(M2C_FIELD(c194_0, s32 *, 4), temp_r0_2);
                }
                M2C_FIELD(arg0, s32 *, 0x18) = temp_r0_3;
                sub_main_00128E4C(M2C_FIELD(arg1, s32 *, 0), M2C_FIELD(arg1, u8 ***, 8), temp_r0_3);
                M2C_FIELD(arg0, s8 *, 0x14) = 1;
            }
        } else {
            temp_r0_4 = M2C_FIELD(arg2, s32 *, 0x14);
            if (temp_r0_4 != 0) {
                M2C_FIELD(arg0, s32 *, 0x18) = temp_r0_4;
                goto block_12;
            }
            if ((M2C_FIELD(arg0, s32 *, 0x200) != 0) && (sub_main_0012FC50(arg0 + 0x21C, 0) != 0)) {
                M2C_FIELD(arg0, s32 *, 0x18) = sub_main_0012FC88(arg0 + 0x21C, 0);
            }
        }
        if (M2C_FIELD(arg0, s32 *, 0x18) != 0) {
block_12:
            temp_r0_5 = M2C_FIELD(arg2, Unk_main_flow_003741F0_A0 **, 0);
            if (temp_r0_5 != 0) {
                M2C_FIELD(arg0, Unk_main_flow_003741F0_A0 **, 0x20) = temp_r0_5;
            } else {
                var_r6 = reinterpret_cast<Unk_main_flow_003741F0_A0 *>(new (M2C_FIELD(M2C_FIELD(arg0, Unk_main_vtable_005DDA20 **, 0xC), Unk_main_Heap **, 4)) Unk_main_vtable_005DED60());
                M2C_FIELD(arg0, Unk_main_flow_003741F0_A0 **, 0x1C) = var_r6;
                M2C_FIELD(arg0, Unk_main_flow_003741F0_A0 **, 0x20) = var_r6;
            }
            var_r1 = M2C_FIELD(arg0, u8 ***, 0x1DC);
            if (var_r1 == 0) {
                var_r1 = M2C_FIELD(arg0, u8 ***, 0x1E4);
            }
            sp0 = var_r1;
            {
                Unk_main_vtable_005DDA20 * c224_0 = M2C_FIELD(arg0, Unk_main_vtable_005DDA20 **, 0xC);
                Unk_main_flow_003741F0_A0 * held1 = M2C_FIELD(arg0, Unk_main_flow_003741F0_A0 **, 0x20);
                s32 held2 = M2C_FIELD(arg0, s32 *, 0x18);
                sub_main_003C15A0(held1, held2, M2C_FIELD(c224_0, s32 *, 4), M2C_FIELD(arg0, u8 ***, 0x1D0));
            }
            temp_r0_7 = M2C_FIELD(arg0, Unk_main_flow_003741F0_A0 **, 0x20);
            if ((f32) *M2C_FIELD(temp_r0_7, u32 **, 0x30) == 0.0f) {
                M2C_FIELD(arg0, Unk_main_flow_003741F0_A0 **, 0x20) = 0;
            } else {
                M2C_FIELD(temp_r0_7, s8 *, 0x50) = 1;
                {
                    Unk_main_flow_003741F0_A0 * c230_0 = M2C_FIELD(arg0, Unk_main_flow_003741F0_A0 **, 0x20);
                    M2C_FIELD(c230_0, s8 *, 0x14C) = 1;
                }
                {
                    Unk_main_flow_003741F0_A0 * c231_0 = M2C_FIELD(arg0, Unk_main_flow_003741F0_A0 **, 0x20);
                    M2C_FIELD(c231_0, f32 *, 0x128) = 0.0f;
                }
                if (M2C_FIELD(arg2, u8 *, 0x11) == 0) {
                    temp_r0_8 = M2C_FIELD(arg0, Unk_main_flow_003741F0_A0 **, 0x20);
                    M2C_FIELD(temp_r0_8, s32 *, 0x140) = (s32) (M2C_FIELD(temp_r0_8, s32 *, 0x140) | 0x10);
                }
                M2C_FIELD(arg0, u32 *, 0x40) = (u32) M2C_FIELD(arg1, u32 *, 0x38);
                if (M2C_FIELD(arg0, Unk_main_flow_003741F0_A0 **, 0x20) != 0) {
                    if (M2C_FIELD(arg0, u8 *, 0x26C) == 0) {
                        var_r6_2 = 0;
                        do {
                            temp_r0_9 = sub_main_003C361C(M2C_FIELD(arg0, Unk_main_flow_003741F0_A0 **, 0x20), &sp0, (&data_0058A8DC)[var_r6_2]);
                            temp_r1_2 = arg0 + var_r6_2;
                            var_r6_2 += 1;
                            M2C_FIELD(temp_r1_2, s8 *, 0x258) = temp_r0_9;
                        } while (var_r6_2 < 0x14);
                        M2C_FIELD(arg0, u8 *, 0x26C) = 1U;
                    }
                }
            }
        }
    }
    if (M2C_FIELD(arg2, u8 *, 0x11) == 0) {
        s32 temp_r1_3;
        temp_r1_3 = M2C_FIELD(arg0, s32 *, 0x3DC);
        var_r0_2 = 1;
        temp_r2 = (temp_r1_3 - 0x200) - 6;
        if ((temp_r2 != 0) && (temp_r1_3 != 0x248)) {
        } else {
            var_r0_2 = 0;
        }
        temp_r1_4 = M2C_FIELD(arg0, s8 *, 0x32C);
        if (temp_r1_4 != var_r0_2) {
            M2C_FIELD(arg0, s8 *, 0x32C) = var_r0_2;
            sub_main_004711F4(arg0, temp_r1_4, temp_r2);
        }
    }
    if (M2C_FIELD(arg0, u32 *, 0x40) != 0) {
        {
            Unk_main_vtable_005DDA20 * c268_0 = M2C_FIELD(arg0, Unk_main_vtable_005DDA20 **, 0xC);
            M2C_FIELD(arg0, s32 *, 0x24) = _Znaj(M2C_FIELD(arg1, u32 *, 0x38) * 4, M2C_FIELD(c268_0, s32 *, 4));
        }
        {
            Unk_main_vtable_005DDA20 * c269_0 = M2C_FIELD(arg0, Unk_main_vtable_005DDA20 **, 0xC);
            M2C_FIELD(arg0, s32 *, 0x2C) = _Znaj(M2C_FIELD(arg1, u32 *, 0x38) * 4, M2C_FIELD(c269_0, s32 *, 4));
        }
        {
            Unk_main_vtable_005DDA20 * c270_0 = M2C_FIELD(arg0, Unk_main_vtable_005DDA20 **, 0xC);
            M2C_FIELD(arg0, s32 *, 0x34) = _Znaj(M2C_FIELD(arg1, u32 *, 0x38) * 4, M2C_FIELD(c270_0, s32 *, 4));
        }
        {
            Unk_main_vtable_005DDA20 * c271_0 = M2C_FIELD(arg0, Unk_main_vtable_005DDA20 **, 0xC);
            M2C_FIELD(arg0, s32 *, 0x28) = _Znaj(M2C_FIELD(arg1, u32 *, 0x38) * 4, M2C_FIELD(c271_0, s32 *, 4));
        }
        {
            Unk_main_vtable_005DDA20 * c272_0 = M2C_FIELD(arg0, Unk_main_vtable_005DDA20 **, 0xC);
            M2C_FIELD(arg0, s32 *, 0x30) = _Znaj(M2C_FIELD(arg1, u32 *, 0x38) * 4, M2C_FIELD(c272_0, s32 *, 4));
        }
        {
            Unk_main_vtable_005DDA20 * c273_0 = M2C_FIELD(arg0, Unk_main_vtable_005DDA20 **, 0xC);
            M2C_FIELD(arg0, s32 *, 0x38) = _Znaj(M2C_FIELD(arg1, u32 *, 0x38) * 4, M2C_FIELD(c273_0, s32 *, 4));
        }
        {
            Unk_main_vtable_005DDA20 * c274_0 = M2C_FIELD(arg0, Unk_main_vtable_005DDA20 **, 0xC);
            M2C_FIELD(arg0, s32 *, 0x424) = _Znaj(M2C_FIELD(arg1, u32 *, 0x38) * 4, M2C_FIELD(c274_0, s32 *, 4));
        }
        for (var_r0_3 = 0; (u32) M2C_FIELD(arg1, u32 *, 0x38) > var_r0_3; var_r0_3 += 1) {
            {
                s32 c276_0 = M2C_FIELD(arg0, s32 *, 0x24);
                M2C_FIELD((c276_0 + (var_r0_3 * 4)), s32 *, 0) = 0;
            }
            {
                s32 c277_0 = M2C_FIELD(arg0, s32 *, 0x2C);
                M2C_FIELD((c277_0 + (var_r0_3 * 4)), s32 *, 0) = 0;
            }
            {
                s32 c278_0 = M2C_FIELD(arg0, s32 *, 0x34);
                M2C_FIELD((c278_0 + (var_r0_3 * 4)), s32 *, 0) = 0;
            }
            {
                s32 c279_0 = M2C_FIELD(arg0, s32 *, 0x28);
                M2C_FIELD((c279_0 + (var_r0_3 * 4)), s32 *, 0) = 0;
            }
            {
                s32 c280_0 = M2C_FIELD(arg0, s32 *, 0x30);
                M2C_FIELD((c280_0 + (var_r0_3 * 4)), s32 *, 0) = 0;
            }
            {
                s32 c281_0 = M2C_FIELD(arg0, s32 *, 0x38);
                M2C_FIELD((c281_0 + (var_r0_3 * 4)), s32 *, 0) = 0;
            }
            {
                s32 c282_0 = M2C_FIELD(arg0, s32 *, 0x424);
                M2C_FIELD((c282_0 + (var_r0_3 * 4)), s32 *, 0) = 0;
            }
        }
        var_r0_4 = M2C_FIELD(arg1, u32 *, 0x38);
        var_r6_3 = 0;
        if (IsIndexValid(0, (s64) var_r0_4)) {
            do {
                temp_r0_10 = M2C_FIELD(arg1, s32 *, 0x10);
                if ((temp_r0_10 != -1) && (sub_main_0011CA10(M2C_FIELD(arg1, s32 *, 0), temp_r0_10 + var_r6_3) != 0)) {
                    {
                        Unk_main_vtable_005DDA20 * c290_0 = M2C_FIELD(arg0, Unk_main_vtable_005DDA20 **, 0xC);
                        var_r0_5 = _Z12sub_001235A8jPv(0x4C, M2C_FIELD(c290_0, s32 *, 4));
                    }
                    if (var_r0_5 != 0) {
                        var_r0_5 = sub_main_00374E7C(var_r0_5);
                    }
                    {
                        s32 c294_0 = M2C_FIELD(arg0, s32 *, 0x24);
                        M2C_FIELD((c294_0 + (var_r6_3 * 4)), Unk_main_flow_003741F0_A0 **, 0) = var_r0_5;
                    }
                    sp0 = M2C_FIELD(arg1, u8 ** *, 0x10) + var_r6_3;
                    sp4 = 0;
                    {
                        u8 * c297_0 = M2C_FIELD(arg0, u8 **, 0x10);
                        Unk_main_vtable_005DDA20 * c297_1 = M2C_FIELD(arg0, Unk_main_vtable_005DDA20 **, 0xC);
                        sub_main_00374A40(var_r0_5, M2C_FIELD(c297_0, s32 *, 4), M2C_FIELD(c297_1, s32 *, 4), M2C_FIELD(arg1, s32 *, 0));
                    }
                    sp0 = 0;
                    {
                        s32 c299_0 = M2C_FIELD(arg0, s32 *, 0x24);
                        sub_main_00374C80(M2C_FIELD((c299_0 + (var_r6_3 * 4)), Unk_main_flow_003741F0_A0 **, 0), M2C_FIELD(arg0, Unk_main_vtable_005DDA20 **, 0xC), M2C_FIELD((arg0 + 0xC), Unk_main_vtable_005DDA20 **, 4), 0);
                    }
                } else if (M2C_FIELD(arg0, s32 *, 0x200) != 0) {
                    temp_r8 = M2C_FIELD(arg1, u32 *, 0x38) + (var_r6_3 + 2);
                    if (sub_main_0012FC50(arg0 + 0x21C, temp_r8) != 0) {
                        {
                            Unk_main_vtable_005DDA20 * c303_0 = M2C_FIELD(arg0, Unk_main_vtable_005DDA20 **, 0xC);
                            var_r0_6 = _Z12sub_001235A8jPv(0x4C, M2C_FIELD(c303_0, s32 *, 4));
                        }
                        if (var_r0_6 != 0) {
                            var_r0_6 = sub_main_00374E7C(var_r0_6);
                        }
                        {
                            s32 c307_0 = M2C_FIELD(arg0, s32 *, 0x24);
                            M2C_FIELD((c307_0 + (var_r6_3 * 4)), Unk_main_flow_003741F0_A0 **, 0) = var_r0_6;
                        }
                        temp_r3 = sub_main_0012FC88(arg0 + 0x21C, temp_r8);
                        sp0 = 0;
                        sp4 = 0;
                        {
                            s32 c311_0 = M2C_FIELD(arg0, s32 *, 0x24);
                            sub_main_0037447C(M2C_FIELD((c311_0 + (var_r6_3 * 4)), Unk_main_flow_003741F0_A0 **, 0), M2C_FIELD(arg0, Unk_main_vtable_005DDA20 **, 0xC), M2C_FIELD((arg0 + 0xC), s32 *, 4), temp_r3);
                        }
                    }
                }
                {
                    s32 c314_0 = M2C_FIELD(arg0, s32 *, 0x24);
                    temp_r0_11 = M2C_FIELD((c314_0 + (var_r6_3 * 4)), u8 ***, 0);
                }
                if (temp_r0_11 != 0) {
                    if (sub_main_004C9904(temp_r0_11) != 0) {
                        {
                            Unk_main_vtable_005DDA20 * c317_0 = M2C_FIELD(arg0, Unk_main_vtable_005DDA20 **, 0xC);
                            var_r0_7 = _Z12sub_001235A8jPv(0x1C, M2C_FIELD(c317_0, s32 *, 4));
                        }
                        if (var_r0_7 != 0) {
                            var_r0_7 = sub_main_00381D8C(var_r0_7);
                        }
                        {
                            s32 c321_0 = M2C_FIELD(arg0, s32 *, 0x28);
                            M2C_FIELD((c321_0 + (var_r6_3 * 4)), Unk_main_flow_003741F0_A0 **, 0) = var_r0_7;
                        }
                        sp0 = 0;
                        Unk_main_vtable_005DDA20 * val = M2C_FIELD(arg0, Unk_main_vtable_005DDA20 **, 0xC);
                        s32 val_2 = M2C_FIELD((arg0 + 0xC), s32 *, 4);
                        s32 c325_0 = M2C_FIELD(arg0, s32 *, 0x24);
                        s32 val_3 = M2C_FIELD((c325_0 + (var_r6_3 * 4)), s32 *, 0);
                        M2C_FIELD(M2C_FIELD(var_r0_7, u8 **, 0), s32 (**)(Unk_main_flow_003741F0_A0 *, Unk_main_vtable_005DDA20 *, s32, s32), 0xC)(var_r0_7, val, val_2, val_3);
                    } else {
                        {
                            s32 c328_0 = M2C_FIELD(arg0, s32 *, 0x24);
                            temp_r0_12 = M2C_FIELD((c328_0 + (var_r6_3 * 4)), u8 ***, 0);
                        }
                        if (temp_r0_12 != 0) {
                            M2C_FIELD(*temp_r0_12, s32 (**)(u8 **), 4)(temp_r0_12);
                        }
                        {
                            s32 c332_0 = M2C_FIELD(arg0, s32 *, 0x24);
                            M2C_FIELD((c332_0 + (var_r6_3 * 4)), s32 *, 0) = 0;
                        }
                    }
                }
                if ((M2C_FIELD(arg1, s32 *, 0x10) != -1) && (sub_main_0011CA10(M2C_FIELD(arg1, s32 *, 0), M2C_FIELD(arg1, s32 *, 0x14) + var_r6_3) != 0)) {
                    {
                        Unk_main_vtable_005DDA20 * c336_0 = M2C_FIELD(arg0, Unk_main_vtable_005DDA20 **, 0xC);
                        var_r0_8 = _Z12sub_001235A8jPv(0x4C, M2C_FIELD(c336_0, s32 *, 4));
                    }
                    if (var_r0_8 != 0) {
                        var_r0_8 = sub_main_00374E7C(var_r0_8);
                    }
                    {
                        s32 c340_0 = M2C_FIELD(arg0, s32 *, 0x2C);
                        M2C_FIELD((c340_0 + (var_r6_3 * 4)), Unk_main_flow_003741F0_A0 **, 0) = var_r0_8;
                    }
                    sp0 = M2C_FIELD(arg1, u8 ** *, 0x14) + var_r6_3;
                    sp4 = 0;
                    {
                        u8 * c343_0 = M2C_FIELD(arg0, u8 **, 0x10);
                        Unk_main_vtable_005DDA20 * c343_1 = M2C_FIELD(arg0, Unk_main_vtable_005DDA20 **, 0xC);
                        sub_main_00374A40(var_r0_8, M2C_FIELD(c343_0, s32 *, 4), M2C_FIELD(c343_1, s32 *, 4), M2C_FIELD(arg1, s32 *, 0));
                    }
                    sp0 = 0;
                    {
                        s32 c345_0 = M2C_FIELD(arg0, s32 *, 0x2C);
                        sub_main_00374C80(M2C_FIELD((c345_0 + (var_r6_3 * 4)), Unk_main_flow_003741F0_A0 **, 0), M2C_FIELD(arg0, Unk_main_vtable_005DDA20 **, 0xC), M2C_FIELD((arg0 + 0xC), Unk_main_vtable_005DDA20 **, 4), 0);
                    }
                } else {
                    temp_r8_2 = var_r6_3 + 2;
                    if (sub_main_0012FC50(arg0 + 0x21C, temp_r8_2) != 0) {
                        {
                            Unk_main_vtable_005DDA20 * c349_0 = M2C_FIELD(arg0, Unk_main_vtable_005DDA20 **, 0xC);
                            var_r0_9 = _Z12sub_001235A8jPv(0x4C, M2C_FIELD(c349_0, s32 *, 4));
                        }
                        if (var_r0_9 != 0) {
                            var_r0_9 = sub_main_00374E7C(var_r0_9);
                        }
                        {
                            s32 c353_0 = M2C_FIELD(arg0, s32 *, 0x2C);
                            M2C_FIELD((c353_0 + (var_r6_3 * 4)), Unk_main_flow_003741F0_A0 **, 0) = var_r0_9;
                        }
                        temp_r3_2 = sub_main_0012FC88(arg0 + 0x21C, temp_r8_2);
                        sp0 = 0;
                        sp4 = 0;
                        {
                            s32 c357_0 = M2C_FIELD(arg0, s32 *, 0x2C);
                            sub_main_0037447C(M2C_FIELD((c357_0 + (var_r6_3 * 4)), Unk_main_flow_003741F0_A0 **, 0), M2C_FIELD(arg0, Unk_main_vtable_005DDA20 **, 0xC), M2C_FIELD((arg0 + 0xC), s32 *, 4), temp_r3_2);
                        }
                    }
                }
                {
                    s32 c360_0 = M2C_FIELD(arg0, s32 *, 0x2C);
                    temp_r0_13 = M2C_FIELD((c360_0 + (var_r6_3 * 4)), u8 ***, 0);
                }
                if (temp_r0_13 != 0) {
                    if (sub_main_004C9960(temp_r0_13) != 0) {
                        temp_r2_2 = (M2C_FIELD(arg0, s32 *, 0x3DC) - 0x100) - 0x2E;
                        if ((temp_r2_2 == 0) && (M2C_FIELD(arg0, s32 *, 0x3E0) == 1)) {
                            goto block_91;
                        }
                        {
                            Unk_main_vtable_005DDA20 * c367_0 = M2C_FIELD(arg0, Unk_main_vtable_005DDA20 **, 0xC);
                            var_r0_10 = _Z12sub_001235A8jPv(0x10, M2C_FIELD(c367_0, s32 *, 4), temp_r2_2);
                        }
                        if (var_r0_10 != 0) {
                            var_r0_10 = sub_main_00382BD0(var_r0_10);
                        }
                        {
                            s32 c371_0 = M2C_FIELD(arg0, s32 *, 0x30);
                            M2C_FIELD((c371_0 + (var_r6_3 * 4)), Unk_main_flow_003741F0_A0 **, 0) = var_r0_10;
                        }
                        sp0 = 0;
                        u8 * v_0 = M2C_FIELD(var_r0_10, u8 **, 0);
                        M2C_FIELD(v_0, s32 (**)(Unk_main_flow_003741F0_A0 *, Unk_main_vtable_005DDA20 *, u8 *, s32), 0xC)(var_r0_10, M2C_FIELD(arg0, Unk_main_vtable_005DDA20 **, 0xC), M2C_FIELD(arg0, u8 **, 0x10), M2C_FIELD((M2C_FIELD(arg0, s32 *, 0x2C) + (var_r6_3 * 4)), s32 *, 0));
                    } else {
block_91:
                        {
                            s32 c377_0 = M2C_FIELD(arg0, s32 *, 0x2C);
                            temp_r0_14 = M2C_FIELD((c377_0 + (var_r6_3 * 4)), u8 ***, 0);
                        }
                        if (temp_r0_14 != 0) {
                            M2C_FIELD(*temp_r0_14, s32 (**)(u8 **), 4)(temp_r0_14);
                        }
                        {
                            s32 c381_0 = M2C_FIELD(arg0, s32 *, 0x2C);
                            M2C_FIELD((c381_0 + (var_r6_3 * 4)), s32 *, 0) = 0;
                        }
                    }
                }
                temp_r0_15 = M2C_FIELD(arg1, s32 *, 0x18);
                if ((temp_r0_15 != -1) && (sub_main_0011CA10(M2C_FIELD(arg1, s32 *, 0), temp_r0_15 + var_r6_3) != 0)) {
                    {
                        Unk_main_vtable_005DDA20 * c386_0 = M2C_FIELD(arg0, Unk_main_vtable_005DDA20 **, 0xC);
                        var_r0_11 = _Z12sub_001235A8jPv(0x4C, M2C_FIELD(c386_0, s32 *, 4));
                    }
                    if (var_r0_11 != 0) {
                        var_r0_11 = sub_main_00374E7C(var_r0_11);
                    }
                    {
                        s32 c390_0 = M2C_FIELD(arg0, s32 *, 0x34);
                        M2C_FIELD((c390_0 + (var_r6_3 * 4)), Unk_main_flow_003741F0_A0 **, 0) = var_r0_11;
                    }
                    sp0 = M2C_FIELD(arg1, u8 ** *, 0x18) + var_r6_3;
                    sp4 = 0;
                    {
                        u8 * c393_0 = M2C_FIELD(arg0, u8 **, 0x10);
                        Unk_main_vtable_005DDA20 * c393_1 = M2C_FIELD(arg0, Unk_main_vtable_005DDA20 **, 0xC);
                        sub_main_00374A40(var_r0_11, M2C_FIELD(c393_0, s32 *, 4), M2C_FIELD(c393_1, s32 *, 4), M2C_FIELD(arg1, s32 *, 0));
                    }
                    sp0 = 0;
                    {
                        s32 c395_0 = M2C_FIELD(arg0, s32 *, 0x34);
                        sub_main_00374C80(M2C_FIELD((c395_0 + (var_r6_3 * 4)), Unk_main_flow_003741F0_A0 **, 0), M2C_FIELD(arg0, Unk_main_vtable_005DDA20 **, 0xC), M2C_FIELD((arg0 + 0xC), Unk_main_vtable_005DDA20 **, 4), 0);
                    }
                } else {
                    temp_r8_3 = var_r6_3 + (M2C_FIELD(arg1, u32 *, 0x38) * 2) + 2;
                    if (sub_main_0012FC50(arg0 + 0x21C, temp_r8_3) != 0) {
                        {
                            Unk_main_vtable_005DDA20 * c399_0 = M2C_FIELD(arg0, Unk_main_vtable_005DDA20 **, 0xC);
                            var_r0_12 = _Z12sub_001235A8jPv(0x4C, M2C_FIELD(c399_0, s32 *, 4));
                        }
                        if (var_r0_12 != 0) {
                            var_r0_12 = sub_main_00374E7C(var_r0_12);
                        }
                        {
                            s32 c403_0 = M2C_FIELD(arg0, s32 *, 0x34);
                            M2C_FIELD((c403_0 + (var_r6_3 * 4)), Unk_main_flow_003741F0_A0 **, 0) = var_r0_12;
                        }
                        temp_r3_3 = sub_main_0012FC88(arg0 + 0x21C, temp_r8_3);
                        sp0 = 0;
                        sp4 = 0;
                        {
                            s32 c407_0 = M2C_FIELD(arg0, s32 *, 0x34);
                            sub_main_0037447C(M2C_FIELD((c407_0 + (var_r6_3 * 4)), Unk_main_flow_003741F0_A0 **, 0), M2C_FIELD(arg0, Unk_main_vtable_005DDA20 **, 0xC), M2C_FIELD((arg0 + 0xC), s32 *, 4), temp_r3_3);
                        }
                    }
                }
                {
                    s32 c410_0 = M2C_FIELD(arg0, s32 *, 0x34);
                    temp_r0_16 = M2C_FIELD((c410_0 + (var_r6_3 * 4)), u8 ***, 0);
                }
                if (temp_r0_16 != 0) {
                    if (sub_main_004C9904(temp_r0_16) != 0) {
                        {
                            Unk_main_vtable_005DDA20 * c413_0 = M2C_FIELD(arg0, Unk_main_vtable_005DDA20 **, 0xC);
                            var_r0_13 = _Z12sub_001235A8jPv(0x1C, M2C_FIELD(c413_0, s32 *, 4));
                        }
                        if (var_r0_13 != 0) {
                            var_r0_13 = sub_main_00381D8C(var_r0_13);
                        }
                        {
                            s32 c417_0 = M2C_FIELD(arg0, s32 *, 0x38);
                            M2C_FIELD((c417_0 + (var_r6_3 * 4)), Unk_main_flow_003741F0_A0 **, 0) = var_r0_13;
                        }
                        sp0 = 0;
                        Unk_main_vtable_005DDA20 * val_4 = M2C_FIELD(arg0, Unk_main_vtable_005DDA20 **, 0xC);
                        s32 val_5 = M2C_FIELD((arg0 + 0xC), s32 *, 4);
                        s32 c421_0 = M2C_FIELD(arg0, s32 *, 0x34);
                        s32 val_6 = M2C_FIELD((c421_0 + (var_r6_3 * 4)), s32 *, 0);
                        M2C_FIELD(M2C_FIELD(var_r0_13, u8 **, 0), s32 (**)(Unk_main_flow_003741F0_A0 *, Unk_main_vtable_005DDA20 *, s32, s32), 0xC)(var_r0_13, val_4, val_5, val_6);
                    } else {
                        {
                            s32 c424_0 = M2C_FIELD(arg0, s32 *, 0x34);
                            temp_r0_17 = M2C_FIELD((c424_0 + (var_r6_3 * 4)), u8 ***, 0);
                        }
                        if (temp_r0_17 != 0) {
                            M2C_FIELD(*temp_r0_17, s32 (**)(u8 **), 4)(temp_r0_17);
                        }
                        {
                            s32 c428_0 = M2C_FIELD(arg0, s32 *, 0x34);
                            M2C_FIELD((c428_0 + (var_r6_3 * 4)), s32 *, 0) = 0;
                        }
                    }
                }
                temp_r1_5 = M2C_FIELD(arg1, s32 *, 0x1C);
                if (temp_r1_5 != -1) {
                    temp_r0_18 = sub_main_0011CA10(M2C_FIELD(arg1, s32 *, 0), temp_r1_5 + var_r6_3);
                    if (temp_r0_18 != 0) {
                        {
                            u8 * c435_0 = M2C_FIELD(arg0, u8 **, 0x10);
                            temp_r0_19 = _Z17CroSceneHeapAllocPvj(M2C_FIELD(c435_0, s32 *, 4), temp_r0_18);
                        }
                        {
                            s32 c436_0 = M2C_FIELD(arg0, s32 *, 0x424);
                            M2C_FIELD((c436_0 + (var_r6_3 * 4)), s32 *, 0) = temp_r0_19;
                        }
                        sub_main_00128E4C(M2C_FIELD(arg1, s32 *, 0), M2C_FIELD(arg1, s32 *, 0x1C) + var_r6_3, temp_r0_19);
                    }
                } else {
                    temp_r8_4 = (M2C_FIELD(arg0, u32 *, 0x40) * 3) + var_r6_3 + 2;
                    if (sub_main_0012FC50(arg0 + 0x21C, temp_r8_4) != 0) {
                        M2C_FIELD((M2C_FIELD(arg0, s32 *, 0x424) + (var_r6_3 * 4)), s32 *, 0) = sub_main_0012FC88(arg0 + 0x21C, temp_r8_4);
                    }
                }
                var_r0_4 = M2C_FIELD(arg1, u32 *, 0x38);
                var_r6_3 += 1;
            } while (var_r0_4 > var_r6_3);
        }
        var_r0_14 = 0;
        if ((s64) var_r0_4 > 0) {
loop_120:
            if (M2C_FIELD((M2C_FIELD(arg0, s32 *, 0x28) + (var_r0_14 * 4)), s32 *, 0) != 0) {
                sp4 = 0;
                sp8 = 0;
                spC = 0;
                sp10 = 0;
                sp0 = (u8 **) (2);
                {
                    s32 c458_0 = M2C_FIELD(arg0, s32 *, 0x28);
                    sp8 = M2C_FIELD((c458_0 + (var_r0_14 * 4)), s32 *, 0);
                }
                temp_r0_20 = M2C_FIELD(arg0, u8 ***, 0x1D0);
                M2C_FIELD(*temp_r0_20, s32 (**)(u8 **, Unk_main_vtable_005DDA20 *, s32, u8 ***), 0xB8)(temp_r0_20, M2C_FIELD(arg0, Unk_main_vtable_005DDA20 **, 0xC), 0, &sp0);
                temp_r0_21 = M2C_FIELD(arg0, u8 ***, 0x1DC);
                if (temp_r0_21 != 0) {
                    M2C_FIELD(*temp_r0_21, s32 (**)(u8 **, Unk_main_vtable_005DDA20 *, s32, u8 ***), 0xB8)(temp_r0_21, M2C_FIELD(arg0, Unk_main_vtable_005DDA20 **, 0xC), 0, &sp0);
                }
            } else {
                var_r0_14 += 1;
                if (var_r0_4 > var_r0_14) {
                    goto loop_120;
                }
            }
        }
        temp_r2_3 = M2C_FIELD(arg1, u32 *, 0x38);
        var_r0_15 = 0;
        if (temp_r2_3 > 0U) {
loop_127:
            if (M2C_FIELD((M2C_FIELD(arg0, s32 *, 0x30) + (var_r0_15 * 4)), s32 *, 0) != 0) {
                sp4 = 0;
                sp8 = 0;
                spC = 0;
                sp10 = 0;
                sp0 = (u8 **) (3);
                {
                    s32 c482_0 = M2C_FIELD(arg0, s32 *, 0x30);
                    sp8 = M2C_FIELD((c482_0 + (var_r0_15 * 4)), s32 *, 0);
                }
                temp_r0_22 = M2C_FIELD(arg0, u8 ***, 0x1D0);
                M2C_FIELD(*temp_r0_22, s32 (**)(u8 **, Unk_main_vtable_005DDA20 *, s32, u8 ***), 0xB8)(temp_r0_22, M2C_FIELD(arg0, Unk_main_vtable_005DDA20 **, 0xC), 1, &sp0);
                temp_r0_23 = M2C_FIELD(arg0, u8 ***, 0x1DC);
                if (temp_r0_23 != 0) {
                    M2C_FIELD(*temp_r0_23, s32 (**)(u8 **, Unk_main_vtable_005DDA20 *, s32, u8 ***), 0xB8)(temp_r0_23, M2C_FIELD(arg0, Unk_main_vtable_005DDA20 **, 0xC), 1, &sp0);
                }
                temp_r0_24 = M2C_FIELD(arg0, u8 ***, 0x1E4);
                if (temp_r0_24 != 0) {
                    M2C_FIELD(*temp_r0_24, s32 (**)(u8 **, Unk_main_vtable_005DDA20 *, s32, u8 ***), 0xB8)(temp_r0_24, M2C_FIELD(arg0, Unk_main_vtable_005DDA20 **, 0xC), 1, &sp0);
                }
            } else {
                var_r0_15 += 1;
                if (temp_r2_3 > var_r0_15) {
                    goto loop_127;
                }
            }
        }
        temp_r2_4 = M2C_FIELD(arg1, u32 *, 0x38);
        var_r0_16 = 0;
        if (temp_r2_4 > 0U) {
loop_136:
            if (M2C_FIELD((M2C_FIELD(arg0, s32 *, 0x38) + (var_r0_16 * 4)), s32 *, 0) != 0) {
                sp4 = 0;
                sp8 = 0;
                spC = 0;
                sp10 = 0;
                sp0 = (u8 **) (2);
                {
                    s32 c510_0 = M2C_FIELD(arg0, s32 *, 0x38);
                    sp8 = M2C_FIELD((c510_0 + (var_r0_16 * 4)), s32 *, 0);
                }
                temp_r0_25 = M2C_FIELD(arg0, u8 ***, 0x1D0);
                M2C_FIELD(*temp_r0_25, s32 (**)(u8 **, Unk_main_vtable_005DDA20 *, s32, u8 ***), 0xB8)(temp_r0_25, M2C_FIELD(arg0, Unk_main_vtable_005DDA20 **, 0xC), 2, &sp0);
            } else {
                var_r0_16 += 1;
                if (temp_r2_4 <= var_r0_16) {
                } else {
                    goto loop_136;
                }
            }
        }
    } else {
        M2C_FIELD(arg0, s32 *, 0x24) = 0;
        M2C_FIELD(arg0, s32 *, 0x2C) = 0;
        M2C_FIELD(arg0, s32 *, 0x34) = 0;
        M2C_FIELD(arg0, s32 *, 0x28) = 0;
        M2C_FIELD(arg0, s32 *, 0x30) = 0;
        M2C_FIELD(arg0, s32 *, 0x38) = 0;
        M2C_FIELD(arg0, s32 *, 0x424) = 0;
    }
    M2C_FIELD(arg0, u32 *, 0x60) = 6U;
    {
        Unk_main_vtable_005DDA20 * c531_0 = M2C_FIELD(arg0, Unk_main_vtable_005DDA20 **, 0xC);
        M2C_FIELD(arg0, s32 *, 0x48) = _Znaj(0x18, M2C_FIELD(c531_0, s32 *, 4));
    }
    {
        Unk_main_vtable_005DDA20 * c532_0 = M2C_FIELD(arg0, Unk_main_vtable_005DDA20 **, 0xC);
        M2C_FIELD(arg0, s32 *, 0x4C) = _Znaj(M2C_FIELD(arg0, u32 *, 0x60) * 4, M2C_FIELD(c532_0, s32 *, 4));
    }
    {
        Unk_main_vtable_005DDA20 * c533_0 = M2C_FIELD(arg0, Unk_main_vtable_005DDA20 **, 0xC);
        M2C_FIELD(arg0, s32 *, 0x50) = _Znaj(M2C_FIELD(arg0, u32 *, 0x60) * 4, M2C_FIELD(c533_0, s32 *, 4));
    }
    Unk_main_vtable_005DDA20 * c534_0 = M2C_FIELD(arg0, Unk_main_vtable_005DDA20 **, 0xC);
    s32 r_ = _Znaj(M2C_FIELD(arg0, u32 *, 0x60) * 4, M2C_FIELD(c534_0, s32 *, 4));
    M2C_FIELD(arg0, s32 *, 0x54) = r_;
    {
        Unk_main_vtable_005DDA20 * c536_0 = M2C_FIELD(arg0, Unk_main_vtable_005DDA20 **, 0xC);
        M2C_FIELD(arg0, s32 *, 0x58) = _Znaj(M2C_FIELD(arg0, u32 *, 0x60) * 4, r_, M2C_FIELD(c536_0, s32 *, 4));
    }
    {
        Unk_main_vtable_005DDA20 * c537_0 = M2C_FIELD(arg0, Unk_main_vtable_005DDA20 **, 0xC);
        M2C_FIELD(arg0, s32 *, 0x5C) = _Znaj(M2C_FIELD(arg0, u32 *, 0x60) * 4, M2C_FIELD(c537_0, s32 *, 4));
    }
    for (var_r0_17 = 0; (u32) M2C_FIELD(arg0, u32 *, 0x60) > var_r0_17; var_r0_17 += 1) {
        {
            s32 c539_0 = M2C_FIELD(arg0, s32 *, 0x48);
            M2C_FIELD((c539_0 + (var_r0_17 * 4)), s32 *, 0) = 0;
        }
        {
            s32 c540_0 = M2C_FIELD(arg0, s32 *, 0x4C);
            M2C_FIELD((c540_0 + (var_r0_17 * 4)), s32 *, 0) = 0;
        }
        {
            s32 c541_0 = M2C_FIELD(arg0, s32 *, 0x50);
            M2C_FIELD((c541_0 + (var_r0_17 * 4)), s32 *, 0) = 0;
        }
        {
            s32 c542_0 = M2C_FIELD(arg0, s32 *, 0x54);
            M2C_FIELD((c542_0 + (var_r0_17 * 4)), s32 *, 0) = 0;
        }
        {
            s32 c543_0 = M2C_FIELD(arg0, s32 *, 0x58);
            M2C_FIELD((c543_0 + (var_r0_17 * 4)), s32 *, 0) = 0;
        }
        {
            s32 c544_0 = M2C_FIELD(arg0, s32 *, 0x5C);
            M2C_FIELD((c544_0 + (var_r0_17 * 4)), s32 *, 0) = 0;
        }
    }
    for (var_r6_4 = 0; M2C_FIELD(arg0, u32 *, 0x60) > var_r6_4; var_r6_4 += 1) {
        temp_r0_26 = M2C_FIELD(arg1, s32 *, 0x20);
        if (temp_r0_26 != -1) {
            s32 val_7 = 3;
            temp_r7 = (u8 **) (temp_r0_26 + (var_r6_4 * val_7));
            if (sub_main_0011CA10(M2C_FIELD(arg1, s32 *, 0), temp_r7) != 0) {
                {
                    Unk_main_vtable_005DDA20 * c552_0 = M2C_FIELD(arg0, Unk_main_vtable_005DDA20 **, 0xC);
                    temp_r0_27 = _Z12sub_001235A8jPv(0x4C, M2C_FIELD(c552_0, s32 *, 4));
                }
                if (temp_r0_27 == 0) {
                    var_ip = 0;
                } else {
                    var_ip = sub_main_00374E7C(temp_r0_27);
                }
                {
                    s32 c558_0 = M2C_FIELD(arg0, s32 *, 0x48);
                    M2C_FIELD((c558_0 + (var_r6_4 * 4)), Unk_main_flow_003741F0_A0 **, 0) = var_ip;
                }
                sp0 = temp_r7;
                sp4 = 0;
                {
                    u8 * c561_0 = M2C_FIELD(arg0, u8 **, 0x10);
                    Unk_main_vtable_005DDA20 * c561_1 = M2C_FIELD(arg0, Unk_main_vtable_005DDA20 **, 0xC);
                    sub_main_00374A40(var_ip, M2C_FIELD(c561_0, s32 *, 4), M2C_FIELD(c561_1, s32 *, 4), M2C_FIELD(arg1, s32 *, 0));
                }
                sp0 = 0;
                {
                    s32 c563_0 = M2C_FIELD(arg0, s32 *, 0x48);
                    sub_main_00374C80(M2C_FIELD((c563_0 + (var_r6_4 * 4)), Unk_main_flow_003741F0_A0 **, 0), M2C_FIELD(arg0, Unk_main_vtable_005DDA20 **, 0xC), M2C_FIELD((arg0 + 0xC), Unk_main_vtable_005DDA20 **, 4), 0);
                }
            }
            temp_r7_2 = ((u8 **) &M2C_FIELD(temp_r7, u8 *, 1));
            if (sub_main_0011CA10(M2C_FIELD(arg1, s32 *, 0), temp_r7_2) != 0) {
                {
                    Unk_main_vtable_005DDA20 * c567_0 = M2C_FIELD(arg0, Unk_main_vtable_005DDA20 **, 0xC);
                    var_r0_18 = _Z12sub_001235A8jPv(0x4C, M2C_FIELD(c567_0, s32 *, 4));
                }
                if (var_r0_18 != 0) {
                    var_r0_18 = sub_main_00374E7C(var_r0_18);
                }
                {
                    s32 c571_0 = M2C_FIELD(arg0, s32 *, 0x50);
                    M2C_FIELD((c571_0 + (var_r6_4 * 4)), Unk_main_flow_003741F0_A0 **, 0) = var_r0_18;
                }
                sp0 = temp_r7_2;
                sp4 = 0;
                {
                    u8 * c574_0 = M2C_FIELD(arg0, u8 **, 0x10);
                    Unk_main_vtable_005DDA20 * c574_1 = M2C_FIELD(arg0, Unk_main_vtable_005DDA20 **, 0xC);
                    sub_main_00374A40(var_r0_18, M2C_FIELD(c574_0, s32 *, 4), M2C_FIELD(c574_1, s32 *, 4), M2C_FIELD(arg1, s32 *, 0));
                }
                sp0 = 0;
                {
                    s32 c576_0 = M2C_FIELD(arg0, s32 *, 0x50);
                    sub_main_00374C80(M2C_FIELD((c576_0 + (var_r6_4 * 4)), Unk_main_flow_003741F0_A0 **, 0), M2C_FIELD(arg0, Unk_main_vtable_005DDA20 **, 0xC), M2C_FIELD((arg0 + 0xC), Unk_main_vtable_005DDA20 **, 4), 0);
                }
            }
            temp_r7_3 = ((u8 **) &M2C_FIELD(temp_r7_2, u8 *, 1));
            if (sub_main_0011CA10(M2C_FIELD(arg1, s32 *, 0), temp_r7_3) != 0) {
                {
                    Unk_main_vtable_005DDA20 * c580_0 = M2C_FIELD(arg0, Unk_main_vtable_005DDA20 **, 0xC);
                    var_r0_19 = _Z12sub_001235A8jPv(0x4C, M2C_FIELD(c580_0, s32 *, 4));
                }
                if (var_r0_19 != 0) {
                    var_r0_19 = sub_main_00374E7C(var_r0_19);
                }
                {
                    s32 c584_0 = M2C_FIELD(arg0, s32 *, 0x58);
                    M2C_FIELD((c584_0 + (var_r6_4 * 4)), Unk_main_flow_003741F0_A0 **, 0) = var_r0_19;
                }
                sp0 = temp_r7_3;
                sp4 = 0;
                {
                    u8 * c587_0 = M2C_FIELD(arg0, u8 **, 0x10);
                    Unk_main_vtable_005DDA20 * c587_1 = M2C_FIELD(arg0, Unk_main_vtable_005DDA20 **, 0xC);
                    sub_main_00374A40(var_r0_19, M2C_FIELD(c587_0, s32 *, 4), M2C_FIELD(c587_1, s32 *, 4), M2C_FIELD(arg1, s32 *, 0));
                }
                sp0 = 0;
                {
                    s32 c589_0 = M2C_FIELD(arg0, s32 *, 0x58);
                    sub_main_00374C80(M2C_FIELD((c589_0 + (var_r6_4 * 4)), Unk_main_flow_003741F0_A0 **, 0), M2C_FIELD(arg0, Unk_main_vtable_005DDA20 **, 0xC), M2C_FIELD((arg0 + 0xC), Unk_main_vtable_005DDA20 **, 4), 0);
                }
            }
            {
                s32 c591_0 = M2C_FIELD(arg0, s32 *, 0x48);
                temp_r0_28 = M2C_FIELD((c591_0 + (var_r6_4 * 4)), u8 ***, 0);
            }
        } else {
            if (sub_main_0012FC50(arg0 + 0x210, ((s32) (var_r6_4 * 3))) != 0) {
                {
                    Unk_main_vtable_005DDA20 * c594_0 = M2C_FIELD(arg0, Unk_main_vtable_005DDA20 **, 0xC);
                    var_r0_20 = _Z12sub_001235A8jPv(0x4C, M2C_FIELD(c594_0, s32 *, 4));
                }
                if (var_r0_20 != 0) {
                    var_r0_20 = sub_main_00374E7C(var_r0_20);
                }
                {
                    s32 c598_0 = M2C_FIELD(arg0, s32 *, 0x48);
                    M2C_FIELD((c598_0 + (var_r6_4 * 4)), Unk_main_flow_003741F0_A0 **, 0) = var_r0_20;
                }
                temp_r3_4 = sub_main_0012FC88(arg0 + 0x210, ((s32) (var_r6_4 * 3)));
                sp0 = 0;
                sp4 = 0;
                {
                    s32 c602_0 = M2C_FIELD(arg0, s32 *, 0x48);
                    sub_main_0037447C(M2C_FIELD((c602_0 + (var_r6_4 * 4)), Unk_main_flow_003741F0_A0 **, 0), M2C_FIELD(arg0, Unk_main_vtable_005DDA20 **, 0xC), M2C_FIELD((arg0 + 0xC), s32 *, 4), temp_r3_4);
                }
            }
            temp_r7_5 = ((s32) (var_r6_4 * 3)) + 1;
            if (sub_main_0012FC50(arg0 + 0x210, temp_r7_5) != 0) {
                {
                    Unk_main_vtable_005DDA20 * c606_0 = M2C_FIELD(arg0, Unk_main_vtable_005DDA20 **, 0xC);
                    var_r0_21 = _Z12sub_001235A8jPv(0x4C, M2C_FIELD(c606_0, s32 *, 4));
                }
                if (var_r0_21 != 0) {
                    var_r0_21 = sub_main_00374E7C(var_r0_21);
                }
                {
                    s32 c610_0 = M2C_FIELD(arg0, s32 *, 0x50);
                    M2C_FIELD((c610_0 + (var_r6_4 * 4)), Unk_main_flow_003741F0_A0 **, 0) = var_r0_21;
                }
                temp_r3_5 = sub_main_0012FC88(arg0 + 0x210, temp_r7_5);
                sp0 = 0;
                sp4 = 0;
                {
                    s32 c614_0 = M2C_FIELD(arg0, s32 *, 0x50);
                    sub_main_0037447C(M2C_FIELD((c614_0 + (var_r6_4 * 4)), Unk_main_flow_003741F0_A0 **, 0), M2C_FIELD(arg0, Unk_main_vtable_005DDA20 **, 0xC), M2C_FIELD((arg0 + 0xC), s32 *, 4), temp_r3_5);
                }
            }
            temp_r7_6 = temp_r7_5 + 1;
            if (sub_main_0012FC50(arg0 + 0x210, temp_r7_6) != 0) {
                {
                    Unk_main_vtable_005DDA20 * c618_0 = M2C_FIELD(arg0, Unk_main_vtable_005DDA20 **, 0xC);
                    var_r0_22 = _Z12sub_001235A8jPv(0x4C, M2C_FIELD(c618_0, s32 *, 4));
                }
                if (var_r0_22 != 0) {
                    var_r0_22 = sub_main_00374E7C(var_r0_22);
                }
                {
                    s32 c622_0 = M2C_FIELD(arg0, s32 *, 0x58);
                    M2C_FIELD((c622_0 + (var_r6_4 * 4)), Unk_main_flow_003741F0_A0 **, 0) = var_r0_22;
                }
                temp_r3_6 = sub_main_0012FC88(arg0 + 0x210, temp_r7_6);
                sp0 = 0;
                sp4 = 0;
                {
                    s32 c626_0 = M2C_FIELD(arg0, s32 *, 0x58);
                    sub_main_0037447C(M2C_FIELD((c626_0 + (var_r6_4 * 4)), Unk_main_flow_003741F0_A0 **, 0), M2C_FIELD(arg0, Unk_main_vtable_005DDA20 **, 0xC), M2C_FIELD((arg0 + 0xC), s32 *, 4), temp_r3_6);
                }
            }
            {
                s32 c628_0 = M2C_FIELD(arg0, s32 *, 0x48);
                temp_r0_28 = M2C_FIELD((c628_0 + (var_r6_4 * 4)), u8 ***, 0);
            }
        }
        if (temp_r0_28 != 0) {
            if ((sub_main_004C9904(temp_r0_28) != 0) && (sub_main_004C98D0(M2C_FIELD((M2C_FIELD(arg0, s32 *, 0x48) + (var_r6_4 * 4)), u8 ***, 0), 0) != 0)) {
                {
                    Unk_main_vtable_005DDA20 * c632_0 = M2C_FIELD(arg0, Unk_main_vtable_005DDA20 **, 0xC);
                    var_r0_23 = _Z12sub_001235A8jPv(0x1C, M2C_FIELD(c632_0, s32 *, 4));
                }
                if (var_r0_23 != 0) {
                    var_r0_23 = sub_main_00381D8C(var_r0_23);
                }
                {
                    s32 c636_0 = M2C_FIELD(arg0, s32 *, 0x4C);
                    M2C_FIELD((c636_0 + (var_r6_4 * 4)), Unk_main_flow_003741F0_A0 **, 0) = var_r0_23;
                }
                sp0 = 0;
                M2C_FIELD(M2C_FIELD(var_r0_23, u8 **, 0), s32 (**)(Unk_main_flow_003741F0_A0 *, Unk_main_vtable_005DDA20 *, s32, s32), 0xC)(var_r0_23, M2C_FIELD(arg0, Unk_main_vtable_005DDA20 **, 0xC), M2C_FIELD((arg0 + 0xC), s32 *, 4), M2C_FIELD((M2C_FIELD(arg0, s32 *, 0x48) + (var_r6_4 * 4)), s32 *, 0));
            } else {
                {
                    s32 c640_0 = M2C_FIELD(arg0, s32 *, 0x48);
                    temp_r0_29 = M2C_FIELD((c640_0 + (var_r6_4 * 4)), u8 ***, 0);
                }
                if (temp_r0_29 != 0) {
                    M2C_FIELD(*temp_r0_29, s32 (**)(u8 **), 4)(temp_r0_29);
                }
                {
                    s32 c644_0 = M2C_FIELD(arg0, s32 *, 0x48);
                    M2C_FIELD((c644_0 + (var_r6_4 * 4)), s32 *, 0) = 0;
                }
            }
        }
        {
            s32 c647_0 = M2C_FIELD(arg0, s32 *, 0x50);
            temp_r0_30 = M2C_FIELD((c647_0 + (var_r6_4 * 4)), u8 ***, 0);
        }
        if (temp_r0_30 != 0) {
            if ((sub_main_004C9960(temp_r0_30) != 0) && (sub_main_004C992C(M2C_FIELD((M2C_FIELD(arg0, s32 *, 0x50) + (var_r6_4 * 4)), u8 ***, 0), 0) != 0)) {
                {
                    Unk_main_vtable_005DDA20 * c650_0 = M2C_FIELD(arg0, Unk_main_vtable_005DDA20 **, 0xC);
                    var_r0_24 = _Z12sub_001235A8jPv(0x10, M2C_FIELD(c650_0, s32 *, 4));
                }
                if (var_r0_24 != 0) {
                    var_r0_24 = sub_main_00382BD0(var_r0_24);
                }
                {
                    s32 c654_0 = M2C_FIELD(arg0, s32 *, 0x54);
                    M2C_FIELD((c654_0 + (var_r6_4 * 4)), Unk_main_flow_003741F0_A0 **, 0) = var_r0_24;
                }
                sp0 = 0;
                M2C_FIELD(M2C_FIELD(var_r0_24, u8 **, 0), s32 (**)(Unk_main_flow_003741F0_A0 *, Unk_main_vtable_005DDA20 *, s32, s32), 0xC)(var_r0_24, M2C_FIELD(arg0, Unk_main_vtable_005DDA20 **, 0xC), M2C_FIELD((arg0 + 0xC), s32 *, 4), M2C_FIELD((M2C_FIELD(arg0, s32 *, 0x50) + (var_r6_4 * 4)), s32 *, 0));
            } else {
                {
                    s32 c658_0 = M2C_FIELD(arg0, s32 *, 0x50);
                    temp_r0_31 = M2C_FIELD((c658_0 + (var_r6_4 * 4)), u8 ***, 0);
                }
                if (temp_r0_31 != 0) {
                    M2C_FIELD(*temp_r0_31, s32 (**)(u8 **), 4)(temp_r0_31);
                }
                {
                    s32 c662_0 = M2C_FIELD(arg0, s32 *, 0x50);
                    M2C_FIELD((c662_0 + (var_r6_4 * 4)), s32 *, 0) = 0;
                }
            }
        }
        {
            s32 c665_0 = M2C_FIELD(arg0, s32 *, 0x58);
            temp_r0_32 = M2C_FIELD((c665_0 + (var_r6_4 * 4)), u8 ***, 0);
        }
        if (temp_r0_32 != 0) {
            if ((sub_main_004C9904(temp_r0_32) != 0) && (sub_main_004C98D0(M2C_FIELD((M2C_FIELD(arg0, s32 *, 0x58) + (var_r6_4 * 4)), u8 ***, 0), 0) != 0)) {
                {
                    Unk_main_vtable_005DDA20 * c668_0 = M2C_FIELD(arg0, Unk_main_vtable_005DDA20 **, 0xC);
                    var_r0_25 = _Z12sub_001235A8jPv(0x1C, M2C_FIELD(c668_0, s32 *, 4));
                }
                if (var_r0_25 != 0) {
                    var_r0_25 = sub_main_00381D8C(var_r0_25);
                }
                {
                    s32 c672_0 = M2C_FIELD(arg0, s32 *, 0x5C);
                    M2C_FIELD((c672_0 + (var_r6_4 * 4)), Unk_main_flow_003741F0_A0 **, 0) = var_r0_25;
                }
                sp0 = 0;
                M2C_FIELD(M2C_FIELD(var_r0_25, u8 **, 0), s32 (**)(Unk_main_flow_003741F0_A0 *, Unk_main_vtable_005DDA20 *, u8 *, s32), 0xC)(var_r0_25, M2C_FIELD(arg0, Unk_main_vtable_005DDA20 **, 0xC), M2C_FIELD(arg0, u8 **, 0x10), M2C_FIELD((M2C_FIELD(arg0, s32 *, 0x58) + (var_r6_4 * 4)), s32 *, 0));
            } else {
                {
                    s32 c676_0 = M2C_FIELD(arg0, s32 *, 0x58);
                    temp_r0_33 = M2C_FIELD((c676_0 + (var_r6_4 * 4)), u8 ***, 0);
                }
                if (temp_r0_33 != 0) {
                    M2C_FIELD(*temp_r0_33, s32 (**)(u8 **), 4)(temp_r0_33);
                }
                {
                    s32 c680_0 = M2C_FIELD(arg0, s32 *, 0x58);
                    M2C_FIELD((c680_0 + (var_r6_4 * 4)), s32 *, 0) = 0;
                }
            }
        }
    }
    temp_r0_34 = M2C_FIELD(arg0, Unk_main_flow_003741F0_A0 **, 0x20);
    if (temp_r0_34 != 0) {
        if (M2C_FIELD(temp_r0_34, u8 **, 0x104) == 0) {
            M2C_FIELD(arg0, s32 *, 0x7C) = 0;
        } else {
            {
                Unk_main_vtable_005DDA20 * c689_0 = M2C_FIELD(arg0, Unk_main_vtable_005DDA20 **, 0xC);
                M2C_FIELD(arg0, s32 *, 0x7C) = _Znaj(*M2C_FIELD(temp_r0_34, u8 **, 0x104) * 4, M2C_FIELD(c689_0, s32 *, 4));
            }
        }
        {
            Unk_main_flow_003741F0_A0 * c691_0 = M2C_FIELD(arg0, Unk_main_flow_003741F0_A0 **, 0x20);
            temp_r0_36 = M2C_FIELD(c691_0, u8 **, 0x108);
        }
        if (temp_r0_36 == 0) {
            M2C_FIELD(arg0, s32 *, 0x80) = 0;
        } else {
            {
                Unk_main_vtable_005DDA20 * c695_0 = M2C_FIELD(arg0, Unk_main_vtable_005DDA20 **, 0xC);
                M2C_FIELD(arg0, s32 *, 0x80) = _Znaj(*temp_r0_36 * 4, M2C_FIELD(c695_0, s32 *, 4));
            }
        }
    }
    for (var_r6_5 = 0; (u32) M2C_FIELD(arg0, u32 *, 0x60) > var_r6_5; var_r6_5 += 1) {
        if (M2C_FIELD((M2C_FIELD(arg0, s32 *, 0x4C) + (var_r6_5 * 4)), s32 *, 0) != 0) {
            temp_r0_37 = M2C_FIELD(arg0, u8 ***, 0x1D0);
            M2C_FIELD(*temp_r0_37, s32 (**)(u8 **, s32), 0xC0)(temp_r0_37, var_r6_5 + 3);
            sp4 = 0;
            sp8 = 0;
            spC = 0;
            sp10 = 0;
            sp0 = (u8 **) (2);
            {
                s32 c707_0 = M2C_FIELD(arg0, s32 *, 0x4C);
                sp8 = M2C_FIELD((c707_0 + (var_r6_5 * 4)), s32 *, 0);
            }
            temp_r0_38 = M2C_FIELD(arg0, u8 ***, 0x1D0);
            M2C_FIELD(*temp_r0_38, s32 (**)(u8 **, Unk_main_vtable_005DDA20 *, s32, u8 ***), 0xB8)(temp_r0_38, M2C_FIELD(arg0, Unk_main_vtable_005DDA20 **, 0xC), var_r6_5 + 3, &sp0);
            sub_main_004719A4(arg0, -1, var_r6_5);
        }
        if (M2C_FIELD((M2C_FIELD(arg0, s32 *, 0x54) + (var_r6_5 * 4)), s32 *, 0) != 0) {
            temp_r0_39 = M2C_FIELD(arg0, u8 ***, 0x1D0);
            M2C_FIELD(*temp_r0_39, s32 (**)(u8 **, s32), 0xC0)(temp_r0_39, var_r6_5 + 9);
            sp4 = 0;
            sp8 = 0;
            spC = 0;
            sp10 = 0;
            sp0 = (u8 **) (3);
            {
                s32 c720_0 = M2C_FIELD(arg0, s32 *, 0x54);
                sp8 = M2C_FIELD((c720_0 + (var_r6_5 * 4)), s32 *, 0);
            }
            temp_r0_40 = M2C_FIELD(arg0, u8 ***, 0x1D0);
            M2C_FIELD(*temp_r0_40, s32 (**)(u8 **, Unk_main_vtable_005DDA20 *, s32, u8 ***), 0xB8)(temp_r0_40, M2C_FIELD(arg0, Unk_main_vtable_005DDA20 **, 0xC), var_r6_5 + 9, &sp0);
            sub_main_004719A4(arg0, -1, var_r6_5);
        }
        if (M2C_FIELD((M2C_FIELD(arg0, s32 *, 0x5C) + (var_r6_5 * 4)), s32 *, 0) != 0) {
            fld_1 = M2C_FIELD(arg0, u8 ***, 0x1D0);
            M2C_FIELD(*fld_1, s32 (**)(u8 **, s32), 0xC0)(fld_1, var_r6_5 + 0xF);
            sp4 = 0;
            sp8 = 0;
            spC = 0;
            sp10 = 0;
            sp0 = (u8 **) (2);
            {
                s32 c733_0 = M2C_FIELD(arg0, s32 *, 0x5C);
                sp8 = M2C_FIELD((c733_0 + (var_r6_5 * 4)), s32 *, 0);
            }
            temp_r0_42 = M2C_FIELD(arg0, u8 ***, 0x1D0);
            M2C_FIELD(*temp_r0_42, s32 (**)(u8 **, Unk_main_vtable_005DDA20 *, s32, u8 ***), 0xB8)(temp_r0_42, M2C_FIELD(arg0, Unk_main_vtable_005DDA20 **, 0xC), var_r6_5 + 0xF, &sp0);
            sub_main_004719A4(arg0, -1, var_r6_5);
        }
    }
    M2C_FIELD(arg0, s32 *, 0x124) = 0;
    M2C_FIELD(arg0, s32 *, 0xB4) = 0;
    M2C_FIELD(arg0, s32 *, 0xC4) = 0;
    M2C_FIELD(arg0, s32 *, 0xD4) = 0;
    M2C_FIELD(arg0, s32 *, 0xE4) = 0;
    M2C_FIELD(arg0, s32 *, 0x104) = 0;
    M2C_FIELD(arg0, s32 *, 0x114) = 0;
    M2C_FIELD(arg0, s32 *, 0xB8) = 0;
    M2C_FIELD(arg0, s32 *, 0xC8) = 0;
    M2C_FIELD(arg0, s32 *, 0xD8) = 0;
    M2C_FIELD(arg0, s32 *, 0xE8) = 0;
    M2C_FIELD(arg0, s32 *, 0x108) = 0;
    M2C_FIELD(arg0, s32 *, 0x118) = 0;
    M2C_FIELD(arg0, s32 *, 0xBC) = 0;
    M2C_FIELD(arg0, s32 *, 0xCC) = 0;
    M2C_FIELD(arg0, s32 *, 0xEC) = 0;
    M2C_FIELD(arg0, s32 *, 0xDC) = 0;
    M2C_FIELD(arg0, s32 *, 0x10C) = 0;
    M2C_FIELD(arg0, s32 *, 0x11C) = 0;
    M2C_FIELD(arg0, s32 *, 0xC0) = 0;
    M2C_FIELD(arg0, s32 *, 0xD0) = 0;
    M2C_FIELD(arg0, s32 *, 0xE0) = 0;
    M2C_FIELD(arg0, s32 *, 0xF0) = 0;
    M2C_FIELD(arg0, s32 *, 0x110) = 0;
    M2C_FIELD(arg0, s32 *, 0x120) = 0;
    M2C_FIELD(arg0, f32 *, 0x84) = 0.0f;
    M2C_FIELD(arg0, f32 *, 0x94) = 0.0f;
    M2C_FIELD(arg0, f32 *, 0xA4) = 0.0f;
    M2C_FIELD(arg0, f32 *, 0x88) = 0.0f;
    M2C_FIELD(arg0, f32 *, 0x98) = 0.0f;
    M2C_FIELD(arg0, f32 *, 0xA8) = 0.0f;
    M2C_FIELD(arg0, f32 *, 0x8C) = 0.0f;
    M2C_FIELD(arg0, f32 *, 0x9C) = 0.0f;
    M2C_FIELD(arg0, f32 *, 0xAC) = 0.0f;
    M2C_FIELD(arg0, f32 *, 0x90) = 0.0f;
    M2C_FIELD(arg0, f32 *, 0xA0) = 0.0f;
    M2C_FIELD(arg0, f32 *, 0xB0) = 0.0f;
    u8 * arg0_in = arg0;
    var_r7 = 0;
    do {
        temp_r0_43 = M2C_FIELD(arg1, s32 *, 0x24);
        if (temp_r0_43 != -1) {
            temp_r6 = (u8 **) (temp_r0_43 + (var_r7 * 3));
            if (sub_main_0011CA10(M2C_FIELD(arg1, s32 *, 0), temp_r6) != 0) {
                {
                    Unk_main_vtable_005DDA20 * c783_0 = M2C_FIELD(arg0_in, Unk_main_vtable_005DDA20 **, 0xC);
                    temp_r0_44 = _Z12sub_001235A8jPv(0x4C, M2C_FIELD(c783_0, s32 *, 4));
                }
                if (temp_r0_44 == 0) {
                    var_ip_2 = 0;
                } else {
                    var_ip_2 = sub_main_00374E7C(temp_r0_44);
                }
                temp_sb = arg0_in + (var_r7 * 4);
                M2C_FIELD(temp_sb, Unk_main_flow_003741F0_A0 **, 0xB4) = var_ip_2;
                sp0 = temp_r6;
                sp4 = 0;
                {
                    u8 * c793_0 = M2C_FIELD(arg0_in, u8 **, 0x10);
                    Unk_main_vtable_005DDA20 * c793_1 = M2C_FIELD(arg0_in, Unk_main_vtable_005DDA20 **, 0xC);
                    sub_main_00374A40(var_ip_2, M2C_FIELD(c793_0, s32 *, 4), M2C_FIELD(c793_1, s32 *, 4), M2C_FIELD(arg1, s32 *, 0));
                }
                sp0 = 0;
                sub_main_00374C80(M2C_FIELD(temp_sb, Unk_main_flow_003741F0_A0 **, 0xB4), M2C_FIELD(arg0_in, Unk_main_vtable_005DDA20 **, 0xC), M2C_FIELD((arg0_in + 0xC), Unk_main_vtable_005DDA20 **, 4), 0);
            }
            temp_r6_2 = ((u8 **) &M2C_FIELD(temp_r6, u8 *, 1));
            if (sub_main_0011CA10(M2C_FIELD(arg1, s32 *, 0), temp_r6_2) != 0) {
                {
                    Unk_main_vtable_005DDA20 * c799_0 = M2C_FIELD(arg0_in, Unk_main_vtable_005DDA20 **, 0xC);
                    temp_r0_45 = _Z12sub_001235A8jPv(0x4C, M2C_FIELD(c799_0, s32 *, 4));
                }
                if (temp_r0_45 == 0) {
                    var_ip_3 = 0;
                    temp_sb_2 = arg0_in + (var_r7 * 4);
                    M2C_FIELD(temp_sb_2, Unk_main_flow_003741F0_A0 **, 0xD4) = var_ip_3;
                } else {
                    var_ip_3 = sub_main_00374E7C(temp_r0_45);
                    temp_sb_2 = arg0_in + (var_r7 * 4);
                    M2C_FIELD(temp_sb_2, Unk_main_flow_003741F0_A0 **, 0xD4) = var_ip_3;
                }
                sp0 = temp_r6_2;
                sp4 = 0;
                {
                    u8 * c811_0 = M2C_FIELD(arg0_in, u8 **, 0x10);
                    Unk_main_vtable_005DDA20 * c811_1 = M2C_FIELD(arg0_in, Unk_main_vtable_005DDA20 **, 0xC);
                    sub_main_00374A40(var_ip_3, M2C_FIELD(c811_0, s32 *, 4), M2C_FIELD(c811_1, s32 *, 4), M2C_FIELD(arg1, s32 *, 0));
                }
                sp0 = 0;
                sub_main_00374C80(M2C_FIELD(temp_sb_2, Unk_main_flow_003741F0_A0 **, 0xD4), M2C_FIELD(arg0_in, Unk_main_vtable_005DDA20 **, 0xC), M2C_FIELD((arg0_in + 0xC), Unk_main_vtable_005DDA20 **, 4), 0);
            }
            temp_r6_3 = ((u8 **) &M2C_FIELD(temp_r6_2, u8 *, 1));
            if (sub_main_0011CA10(M2C_FIELD(arg1, s32 *, 0), temp_r6_3) != 0) {
                {
                    Unk_main_vtable_005DDA20 * c817_0 = M2C_FIELD(arg0_in, Unk_main_vtable_005DDA20 **, 0xC);
                    var_r0_26 = _Z12sub_001235A8jPv(0x4C, M2C_FIELD(c817_0, s32 *, 4));
                }
                if (var_r0_26 != 0) {
                    var_r0_26 = sub_main_00374E7C(var_r0_26);
                }
                temp_sb_3 = arg0_in + (var_r7 * 4);
                M2C_FIELD(temp_sb_3, Unk_main_flow_003741F0_A0 **, 0xF4) = var_r0_26;
                sp0 = temp_r6_3;
                sp4 = 0;
                {
                    u8 * c825_0 = M2C_FIELD(arg0_in, u8 **, 0x10);
                    Unk_main_vtable_005DDA20 * c825_1 = M2C_FIELD(arg0_in, Unk_main_vtable_005DDA20 **, 0xC);
                    sub_main_00374A40(var_r0_26, M2C_FIELD(c825_0, s32 *, 4), M2C_FIELD(c825_1, s32 *, 4), M2C_FIELD(arg1, s32 *, 0));
                }
                sp0 = 0;
                sub_main_00374C80(M2C_FIELD(temp_sb_3, Unk_main_flow_003741F0_A0 **, 0xF4), M2C_FIELD(arg0_in, Unk_main_vtable_005DDA20 **, 0xC), M2C_FIELD((arg0_in + 0xC), Unk_main_vtable_005DDA20 **, 4), 0);
            }
        } else {
            temp_r6_4 = (var_r7 * 3) + 0x12;
            if (sub_main_0012FC50(arg0_in + 0x210, temp_r6_4) != 0) {
                {
                    Unk_main_vtable_005DDA20 * c832_0 = M2C_FIELD(arg0_in, Unk_main_vtable_005DDA20 **, 0xC);
                    var_r0_27 = _Z12sub_001235A8jPv(0x4C, M2C_FIELD(c832_0, s32 *, 4));
                }
                if (var_r0_27 != 0) {
                    var_r0_27 = sub_main_00374E7C(var_r0_27);
                }
                temp_sb_4 = arg0_in + (var_r7 * 4);
                M2C_FIELD(temp_sb_4, Unk_main_flow_003741F0_A0 **, 0xB4) = var_r0_27;
                temp_r0_46 = sub_main_0012FC88(arg0_in + 0x210, temp_r6_4);
                sp0 = 0;
                sp4 = 0;
                sub_main_0037447C(M2C_FIELD(temp_sb_4, Unk_main_flow_003741F0_A0 **, 0xB4), M2C_FIELD(arg0_in, Unk_main_vtable_005DDA20 **, 0xC), M2C_FIELD((arg0_in + 0xC), s32 *, 4), temp_r0_46);
            }
            temp_r6_5 = temp_r6_4 + 1;
            if (sub_main_0012FC50(arg0_in + 0x210, temp_r6_5) != 0) {
                {
                    Unk_main_vtable_005DDA20 * c845_0 = M2C_FIELD(arg0_in, Unk_main_vtable_005DDA20 **, 0xC);
                    var_r0_28 = _Z12sub_001235A8jPv(0x4C, M2C_FIELD(c845_0, s32 *, 4));
                }
                if (var_r0_28 != 0) {
                    var_r0_28 = sub_main_00374E7C(var_r0_28);
                }
                temp_sb_5 = arg0_in + (var_r7 * 4);
                M2C_FIELD(temp_sb_5, Unk_main_flow_003741F0_A0 **, 0xD4) = var_r0_28;
                temp_r0_47 = sub_main_0012FC88(arg0_in + 0x210, temp_r6_5);
                sp0 = 0;
                sp4 = 0;
                sub_main_0037447C(M2C_FIELD(temp_sb_5, Unk_main_flow_003741F0_A0 **, 0xD4), M2C_FIELD(arg0_in, Unk_main_vtable_005DDA20 **, 0xC), M2C_FIELD((arg0_in + 0xC), s32 *, 4), temp_r0_47);
            }
            temp_sb_6 = temp_r6_5 + 1;
            if (sub_main_0012FC50(arg0_in + 0x210, temp_sb_6) != 0) {
                {
                    Unk_main_vtable_005DDA20 * c858_0 = M2C_FIELD(arg0_in, Unk_main_vtable_005DDA20 **, 0xC);
                    var_r0_29 = _Z12sub_001235A8jPv(0x4C, M2C_FIELD(c858_0, s32 *, 4));
                }
                if (var_r0_29 != 0) {
                    var_r0_29 = sub_main_00374E7C(var_r0_29);
                }
                temp_r6_6 = arg0_in + (var_r7 * 4);
                M2C_FIELD(temp_r6_6, Unk_main_flow_003741F0_A0 **, 0xF4) = var_r0_29;
                temp_r0_48 = sub_main_0012FC88(arg0_in + 0x210, temp_sb_6);
                sp0 = 0;
                sp4 = 0;
                sub_main_0037447C(M2C_FIELD(temp_r6_6, Unk_main_flow_003741F0_A0 **, 0xF4), M2C_FIELD(arg0_in, Unk_main_vtable_005DDA20 **, 0xC), M2C_FIELD((arg0_in + 0xC), s32 *, 4), temp_r0_48);
            }
        }
        temp_r6_7 = arg0_in + (var_r7 * 4);
        temp_r0_49 = M2C_FIELD(temp_r6_7, u8 ***, 0xB4);
        if (temp_r0_49 != 0) {
            if ((sub_main_004C9904(temp_r0_49) != 0) && (sub_main_004C98D0(M2C_FIELD(temp_r6_7, u8 ***, 0xB4), 0) != 0)) {
                {
                    Unk_main_vtable_005DDA20 * c874_0 = M2C_FIELD(arg0_in, Unk_main_vtable_005DDA20 **, 0xC);
                    var_r0_30 = _Z12sub_001235A8jPv(0x1C, M2C_FIELD(c874_0, s32 *, 4));
                }
                if (var_r0_30 != 0) {
                    var_r0_30 = sub_main_00381D8C(var_r0_30);
                }
                M2C_FIELD(temp_r6_7, Unk_main_flow_003741F0_A0 **, 0xC4) = var_r0_30;
                sp0 = 0;
                M2C_FIELD(M2C_FIELD(var_r0_30, u8 **, 0), s32 (**)(Unk_main_flow_003741F0_A0 *, Unk_main_vtable_005DDA20 *, s32, u8 **), 0xC)(var_r0_30, M2C_FIELD(arg0_in, Unk_main_vtable_005DDA20 **, 0xC), M2C_FIELD((arg0_in + 0xC), s32 *, 4), M2C_FIELD(temp_r6_7, u8 ***, 0xB4));
            } else {
                temp_r0_50 = M2C_FIELD(temp_r6_7, u8 ***, 0xB4);
                if (temp_r0_50 != 0) {
                    M2C_FIELD(*temp_r0_50, s32 (**)(u8 **), 4)(temp_r0_50);
                }
                M2C_FIELD(temp_r6_7, u8 ***, 0xB4) = 0;
            }
        }
        temp_r0_51 = M2C_FIELD(temp_r6_7, u8 ***, 0xD4);
        if (temp_r0_51 != 0) {
            if ((sub_main_004C9960(temp_r0_51) != 0) && (sub_main_004C992C(M2C_FIELD(temp_r6_7, u8 ***, 0xD4), 0) != 0)) {
                {
                    Unk_main_vtable_005DDA20 * c892_0 = M2C_FIELD(arg0_in, Unk_main_vtable_005DDA20 **, 0xC);
                    var_r0_31 = _Z12sub_001235A8jPv(0x10, M2C_FIELD(c892_0, s32 *, 4));
                }
                if (var_r0_31 != 0) {
                    var_r0_31 = sub_main_00382BD0(var_r0_31);
                }
                M2C_FIELD(temp_r6_7, Unk_main_flow_003741F0_A0 **, 0xE4) = var_r0_31;
                sp0 = 0;
                M2C_FIELD(M2C_FIELD(var_r0_31, u8 **, 0), s32 (**)(Unk_main_flow_003741F0_A0 *, Unk_main_vtable_005DDA20 *, s32, u8 **), 0xC)(var_r0_31, M2C_FIELD(arg0_in, Unk_main_vtable_005DDA20 **, 0xC), M2C_FIELD((arg0_in + 0xC), s32 *, 4), M2C_FIELD(temp_r6_7, u8 ***, 0xD4));
            } else {
                temp_r0_52 = M2C_FIELD(temp_r6_7, u8 ***, 0xD4);
                if (temp_r0_52 != 0) {
                    M2C_FIELD(*temp_r0_52, s32 (**)(u8 **), 4)(temp_r0_52);
                }
                M2C_FIELD(temp_r6_7, u8 ***, 0xD4) = 0;
            }
        }
        temp_r0_53 = M2C_FIELD(temp_r6_7, u8 ***, 0xF4);
        if (temp_r0_53 != 0) {
            if ((sub_main_004C9904(temp_r0_53) != 0) && (sub_main_004C98D0(M2C_FIELD(temp_r6_7, u8 ***, 0xF4), 0) != 0)) {
                {
                    Unk_main_vtable_005DDA20 * c910_0 = M2C_FIELD(arg0_in, Unk_main_vtable_005DDA20 **, 0xC);
                    var_r0_32 = _Z12sub_001235A8jPv(0x1C, M2C_FIELD(c910_0, s32 *, 4));
                }
                if (var_r0_32 != 0) {
                    var_r0_32 = sub_main_00381D8C(var_r0_32);
                }
                M2C_FIELD(temp_r6_7, Unk_main_flow_003741F0_A0 **, 0x104) = var_r0_32;
                sp0 = 0;
                M2C_FIELD(M2C_FIELD(var_r0_32, u8 **, 0), s32 (**)(Unk_main_flow_003741F0_A0 *, Unk_main_vtable_005DDA20 *, s32, u8 **), 0xC)(var_r0_32, M2C_FIELD(arg0_in, Unk_main_vtable_005DDA20 **, 0xC), M2C_FIELD((arg0_in + 0xC), s32 *, 4), M2C_FIELD(temp_r6_7, u8 ***, 0xF4));
            } else {
                temp_r0_54 = M2C_FIELD(temp_r6_7, u8 ***, 0xF4);
                if (temp_r0_54 != 0) {
                    M2C_FIELD(*temp_r0_54, s32 (**)(u8 **), 4)(temp_r0_54);
                }
                M2C_FIELD(temp_r6_7, u8 ***, 0xF4) = 0;
            }
        }
        var_r7 += 1;
    } while (var_r7 < 4);
    var_r5 = 0;
    do {
        if (M2C_FIELD((arg0_in + (var_r5 * 4)), s32 *, 0xC4) != 0) {
            temp_r0_55 = M2C_FIELD(arg0_in, u8 ***, 0x1D0);
            M2C_FIELD(*temp_r0_55, s32 (**)(u8 **, s32), 0xC0)(temp_r0_55, var_r5 + 0x15);
            sp4 = 0;
            sp8 = 0;
            spC = 0;
            sp10 = 0;
            sp0 = (u8 **) (2);
            sp8 = M2C_FIELD((arg0_in + (var_r5 * 4)), s32 *, 0xC4);
            temp_r0_56 = M2C_FIELD(arg0_in, u8 ***, 0x1D0);
            M2C_FIELD(*temp_r0_56, s32 (**)(u8 **, Unk_main_vtable_005DDA20 *, s32, u8 ***), 0xB8)(temp_r0_56, M2C_FIELD(arg0_in, Unk_main_vtable_005DDA20 **, 0xC), var_r5 + 0x15, &sp0);
            temp_r0_57 = M2C_FIELD(arg0_in, u8 ***, 0x1DC);
            if (temp_r0_57 != 0) {
                M2C_FIELD(*temp_r0_57, s32 (**)(u8 **, s32, s32), 0xC0)(temp_r0_57, var_r5 + 0x15, M2C_FIELD((arg0_in + (var_r5 * 4)), s32 *, 0xC4));
                temp_r0_58 = M2C_FIELD(arg0_in, u8 ***, 0x1DC);
                M2C_FIELD(*temp_r0_58, s32 (**)(u8 **, Unk_main_vtable_005DDA20 *, s32, u8 ***), 0xB8)(temp_r0_58, M2C_FIELD(arg0_in, Unk_main_vtable_005DDA20 **, 0xC), var_r5 + 0x15, &sp0);
            }
        }
        if (M2C_FIELD((arg0_in + (var_r5 * 4)), s32 *, 0xE4) != 0) {
            temp_r0_59 = M2C_FIELD(arg0_in, u8 ***, 0x1D0);
            M2C_FIELD(*temp_r0_59, s32 (**)(u8 **, s32), 0xC0)(temp_r0_59, var_r5 + 0x19);
            sp4 = 0;
            sp8 = 0;
            spC = 0;
            sp10 = 0;
            sp0 = (u8 **) (3);
            s32 var_r5_in = var_r5;
            sp8 = M2C_FIELD((arg0_in + (var_r5_in * 4)), s32 *, 0xE4);
            M2C_FIELD(*M2C_FIELD(arg0_in, u8 ***, 0x1D0), s32 (**)(u8 **, Unk_main_vtable_005DDA20 *, s32, u8 ***), 0xB8)(M2C_FIELD(arg0_in, u8 ***, 0x1D0), M2C_FIELD(arg0_in, Unk_main_vtable_005DDA20 **, 0xC), var_r5_in + 0x19, &sp0);
            temp_r0_61 = M2C_FIELD(arg0_in, u8 ***, 0x1DC);
            if (temp_r0_61 != 0) {
                M2C_FIELD(*temp_r0_61, s32 (**)(u8 **, s32, s32), 0xC0)(temp_r0_61, var_r5_in + 0x19, M2C_FIELD((arg0_in + (var_r5_in * 4)), s32 *, 0xE4));
                temp_r0_62 = M2C_FIELD(arg0_in, u8 ***, 0x1DC);
                M2C_FIELD(*temp_r0_62, s32 (**)(u8 **, Unk_main_vtable_005DDA20 *, s32, u8 ***), 0xB8)(temp_r0_62, M2C_FIELD(arg0_in, Unk_main_vtable_005DDA20 **, 0xC), var_r5_in + 0x19, &sp0);
            }
            temp_r0_63 = M2C_FIELD(arg0_in, u8 ***, 0x1E4);
            if (temp_r0_63 != 0) {
                M2C_FIELD(*temp_r0_63, s32 (**)(u8 **, s32, s32), 0xC0)(temp_r0_63, var_r5_in + 0x19, M2C_FIELD((arg0_in + (var_r5_in * 4)), s32 *, 0xE4));
                temp_r0_64 = M2C_FIELD(arg0_in, u8 ***, 0x1E4);
                M2C_FIELD(*temp_r0_64, s32 (**)(u8 **, Unk_main_vtable_005DDA20 *, s32, u8 ***), 0xB8)(temp_r0_64, M2C_FIELD(arg0_in, Unk_main_vtable_005DDA20 **, 0xC), var_r5_in + 0x19, &sp0);
            }
        }
        if (M2C_FIELD((arg0_in + (var_r5 * 4)), s32 *, 0x104) != 0) {
            temp_r0_65 = M2C_FIELD(arg0_in, u8 ***, 0x1D0);
            M2C_FIELD(*temp_r0_65, s32 (**)(u8 **, s32), 0xC0)(temp_r0_65, var_r5 + 0x1D);
            sp4 = 0;
            sp8 = 0;
            spC = 0;
            sp10 = 0;
            sp0 = (u8 **) (2);
            sp8 = M2C_FIELD((arg0_in + (var_r5 * 4)), s32 *, 0x104);
            temp_r0_66 = M2C_FIELD(arg0_in, u8 ***, 0x1D0);
            M2C_FIELD(*temp_r0_66, s32 (**)(u8 **, Unk_main_vtable_005DDA20 *, s32, u8 ***), 0xB8)(temp_r0_66, M2C_FIELD(arg0_in, Unk_main_vtable_005DDA20 **, 0xC), var_r5 + 0x1D, &sp0);
        }
        var_r5 += 1;
    } while (var_r5 < 4);
    temp_r0_67 = sub_main_0012FC50(arg0_in + 0x210, 0x1E);
    if (temp_r0_67 != 0) {
        temp_sb_7 = sub_main_0012FC88(arg0_in + 0x210, 0x1E);
        temp_r8_5 = temp_r0_67 >> 5;
        var_r7_2 = 0;
        var_r5_2 = 0;
        if ((s32) temp_r8_5 > 0) {
            do {
                temp_r6_9 = arg0_in + (var_r5_2 << 5);
                sub_main_00300CDC(temp_r6_9 + 0x128, temp_sb_7 + (var_r5_2 << 5), 0x20);
                if (sub_main_002FF220(temp_r6_9 + 0x128) != 0) {
                    var_r7_2 += 1;
                }
                var_r5_2 += 1;
            } while (var_r5_2 < (s32) temp_r8_5);
        }
        M2C_FIELD(arg0_in, s32 *, 0x124) = var_r7_2;
    }
    M2C_FIELD(arg0_in, s8 *, 0x33D) = 0;
    M2C_FIELD(arg0_in, s8 *, 0x33E) = 0;
    M2C_FIELD(arg0_in, s8 *, 0x33F) = 0;
    M2C_FIELD(arg0_in, s8 *, 0x340) = 0;
    M2C_FIELD(arg0_in, s8 *, 0x33C) = 0;
    sub_main_00476004(arg0_in, 0.0f);
    sub_main_00476804(arg0_in, 0.0f);
    sub_main_004765E4(arg0_in, 0.0f);
    sub_main_00476484(arg0_in, 0.0f);
    if (((M2C_FIELD(arg0_in, s32 *, 0x3DC) - 0x100) - 0x47) == 0) {
        var_r6_6 = M2C_FIELD(arg0_in, u32 *, 0x3E8);
        var_r5_3 = 0;
        do {
            temp_r0_68 = M2C_FIELD(arg0_in, u8 ***, 0x1D0);
            M2C_FIELD(*temp_r0_68, s32 (**)(u8 **, s32, s32), 0xC0)(temp_r0_68, var_r5_3 + 0x15, M2C_FIELD((arg0_in + (var_r5_3 * 4)), s32 *, 0xC4));
            temp_r0_69 = M2C_FIELD(arg0_in, u8 ***, 0x1D0);
            M2C_FIELD(*temp_r0_69, s32 (**)(u8 **, s32, f32), 0xD4)(temp_r0_69, var_r5_3 + 0x15, 0.0f);
            spb[var_r5_3] = (u8) var_r6_6;
            var_r5_3 += 1;
            var_r6_6 = var_r6_6 >> 8;
        } while (var_r5_3 < 4);
        temp_r0_70 = M2C_FIELD(arg0_in, u8 ***, 0x1D0);
        M2C_FIELD(*temp_r0_70, s32 (**)(u8 **, s32, f32), 0xCC)(temp_r0_70, 0x15, (f32) spb[2]);
        temp_r0_71 = M2C_FIELD(arg0_in, u8 ***, 0x1D0);
        M2C_FIELD(*temp_r0_71, s32 (**)(u8 **, s32, f32), 0xCC)(temp_r0_71, 0x16, (f32) spb[3]);
        M2C_FIELD(*M2C_FIELD(arg0_in, u8 ***, 0x1D0), s32 (**)(u8 **, s32, f32), 0xCC)(M2C_FIELD(arg0_in, u8 ***, 0x1D0), 0x17, (f32) spb[0]);
        temp_r0_73 = M2C_FIELD(arg0_in, u8 ***, 0x1D0);
        M2C_FIELD(*temp_r0_73, s32 (**)(u8 **, s32, f32), 0xCC)(temp_r0_73, 0x18, (f32) spb[1]);
    }
    if ((M2C_FIELD(arg0_in, s32 *, 0x200) != 0) && (sub_main_0012FC50(arg0_in + 0x21C, 1) != 0)) {
        M2C_FIELD(arg0_in, s32 *, 0x270) = sub_main_0012FC88(arg0_in + 0x21C, 1);
    }
    M2C_FIELD(arg0_in, s8 *, 0x33B) = 1;
    M2C_FIELD(arg0_in, f32 *, 0x348) = 1.0f;
    M2C_FIELD(arg0_in, s8 *, 0x339) = 1;
    M2C_FIELD(arg0_in, s8 *, 0x351) = 0;
    M2C_FIELD(arg0_in, s8 *, 0x352) = 0;
    M2C_FIELD(arg0_in, s8 *, 0x353) = 0;
}
