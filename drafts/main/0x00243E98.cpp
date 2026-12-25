//! 0x00243E98 sub_main_00243E98
#include "types.h"
struct Unk_Stream;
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


extern "C" s32 _ZN22Unk_main_Base_002A146CD1Ev(...);
extern "C" u8 **sub_main_00163BB8(...);
extern "C" s32 sub_main_00163CD0(s32 *);
extern "C" u8 *sub_main_001712AC(...);
extern "C" s32 sub_main_00171F48(...);
extern "C" s32 sub_main_001788F4(...);
extern "C" s32 sub_main_001797E4(...);
extern "C" u8 *sub_main_00179A88(Unk_Stream *s);
extern "C" s32 sub_main_0018490C(u32 size);
extern "C" s32 sub_main_0018627C(void* obj);
extern "C" s32 sub_main_0018E458(...);
extern "C" u8 **sub_main_00230AAC(s32, u16 *, u32 *, u32 *);
extern "C" s32 sub_main_002438D0(u8 *, int, u8 **);
extern "C" u8 **sub_main_00244864(u8 *, s16 *);
extern "C" s32 sub_main_002469E0(u8 *, s32 *);
extern "C" s16 sub_main_0025776C(void);
extern "C" s32 **sub_main_002A1348(s32 *, u8 * *);
extern "C" s32 sub_main_002A1E08(s32 *);
extern "C" s32 sub_main_002AC658(u8 * *, s32, u8 **, int);
extern "C" s32 sub_main_002B258C(u8 *, s32);
extern "C" s32 sub_main_002B28D0(u8 *, u8 * *);
extern "C" s32 sub_main_004ACCE8(u8 *);
extern "C" s32 sub_main_0056CDC4(s32 *);
extern "C" s32 sub_main_0056EE40(s32 *);
























extern s32 data_00598E78;
extern s32 data_00599DA4;
extern s32 data_005D52F4;
extern s32 data_006699D4;
extern s32 data_0066AB78;

extern "C" void sub_main_00243E98(u8 *arg0, u8 *arg1) {
    s32 sp54;
    u8 *sp0;
    u8 *sp4;
    s32 *sp8;                                   /* compiler-managed */
    u32 spC;                                        /* compiler-managed */
    s32 sp10;
    s16 sp14;
    s32 sp50;
    s32 sp60;
    s8 sp70;
    u16 sp78;
    u32 sp7C;
    u8 sp80;
    s32 temp_r0;
    s32 temp_r0_3;
    s32 var_r1;
    s32 var_r1_2;
    s32 var_r2;
    s8 var_r0_3;
    u32 temp_r1;
    u32 temp_r7;
    u32 temp_s16;
    u32 var_r0_2;
    u32 var_r6_2;
    u8 *temp_r6;
    u8 *temp_r6_2;
    u8 *temp_r7_2;
    u8 **temp_r0_4;
    u8 **temp_r4;
    u8 **var_r0;
    u8 **var_r5;
    u8 **var_r6;
    u8 *temp_r0_2;

    if ((M2C_FIELD(arg1, u8 *, 0x35) == 0) || (sub_main_004ACCE8(arg0) != 0)) {
        temp_r6 = M2C_FIELD(arg1, u8 **, 0x28);
        if (M2C_FIELD(arg1, u8 *, 0x30) != 0) {
            sp4 = temp_r6;
            *sub_main_002A1348(&sp50, &sp4) = &data_005D52F4;
            sub_main_00163BB8(&sp10);
            temp_r7 = (u32) M2C_FIELD(arg0, u32 *, 0x58) >> 0x16;
            temp_r0 = sub_main_00171F48();
            if (temp_r0 != 0) {
                var_r0 = M2C_FIELD(&data_006699D4, u8 ** *, 8) + (temp_r0 * 4);
            } else {
                var_r0 = (u8 **) (&data_006699D4 + 0xC);
            }
            temp_r0_2 = *var_r0;
            if ((u32) M2C_FIELD(temp_r0_2, u32 *, 0) > temp_r7) {
                var_r6 = *(u8 ** *)(M2C_FIELD(temp_r0_2, s32 *, 4) + (temp_r7 * 4));
            } else {
                var_r6 = 0;
            }
            if (sub_main_0056CDC4(&sp50) != 0) {
                var_r2 = sp54;
            } else {
                var_r2 = 0;
            }
            M2C_FIELD(*var_r6, s32 (**)(u8 **, u8 *, s32, s32 *), 0x2C)(var_r6, arg0, var_r2, &sp10);
            if (M2C_FIELD(arg1, u16 *, 0x32) != 0) {
                sub_main_002A1E08(&sp60);
                sub_main_002469E0(arg0, &sp60);
                temp_r6_2 = sub_main_00179A88((Unk_Stream *)(&sp10));
                sp80 = M2C_FIELD(arg0, u8 *, 0x2C);
                sp7C = M2C_FIELD(arg0, u32 *, 0x20);
                temp_r1 = M2C_FIELD(arg0, u32 *, 0x58);
                var_r0_2 = (u32) (temp_r1 << 0xA) >> 0xA;
                if (var_r0_2 != 0) {
                    spC = temp_r1;
                } else {
                    sub_main_001788F4(&data_00598E78, 0xD8, 0xA000001D, 0);
                    var_r0_2 = 0;
                    spC = 0;
                }
                temp_r0_3 = M2C_FIELD(sub_main_001712AC(&data_0066AB78, 4, sub_main_00171F48(var_r0_2)), s32 *, 0x24);
                sp8 = &sp60;
                sp78 = M2C_FIELD(arg1, u16 *, 0x32);
                sp0 = &sp80;
                sp4 = temp_r6_2;
                var_r5 = sub_main_00230AAC(temp_r0_3, &sp78, &spC, &sp7C);
                sub_main_0056EE40(&sp60);
            } else {
                sub_main_001712AC(&data_0066AB78, 4, sub_main_00171F48());
                var_r6_2 = M2C_FIELD(arg0, u32 *, 0x58);
                if (((u32) (var_r6_2 << 0xA) >> 0xA) == 0) {
                    sub_main_001788F4(&data_00598E78, 0xD8, 0xA000001D, 0);
                    var_r6_2 = 0;
                }
                temp_s16 = M2C_FIELD(arg0, u32 *, 0x20);
                sp8 = (s32 *) (M2C_FIELD(arg0, u8 *, 0x2C));
                temp_r7_2 = sub_main_00179A88((Unk_Stream *)(&sp10));
                if (sub_main_0018490C(0x40) == 0) {
                    var_r5 = 0;
                } else {
                    var_r5 = sub_main_00163BB8();
                }
                sp70 = 0x12;
                spC = 0;
                sub_main_001797E4(var_r5, &spC, 1);
                sub_main_001797E4(var_r5, (u32 *) &sp70, 1);
                spC = var_r6_2;
                sub_main_001797E4(var_r5, (u32 *) &spC, 4);
                spC = temp_s16;
                sub_main_001797E4(var_r5, &spC, 4);
                sub_main_001797E4(var_r5, (u32 *) &sp8, 1);
                sp0 = M2C_FIELD(temp_r7_2, u8 **, 0x10);
                sub_main_001797E4(var_r5, (u32 *) &sp0, 4);
                sub_main_001797E4(var_r5, M2C_FIELD(temp_r7_2, s32 *, 0x18) + M2C_FIELD(temp_r7_2, s32 *, 0xC), M2C_FIELD((temp_r7_2 + 0xC), s32 *, 4));
                if ((u32) (var_r6_2 >> 0x16) < 0x64U) {
                    var_r0_3 = 1;
                } else {
                    var_r0_3 = 2;
                }
                M2C_FIELD(var_r5, s8 *, 0x39) = var_r0_3;
            }
            if (sub_main_0056CDC4(&sp50) != 0) {
                var_r1 = sp54;
            } else {
                var_r1 = 0;
            }
            sub_main_002AC658(&sp4, var_r1, var_r5, 1);
            if (var_r5 != 0) {
                M2C_FIELD(*var_r5, s32 (**)(u8 **), 4)(var_r5);
            }
            if (sub_main_0056CDC4(&sp50) != 0) {
                var_r1_2 = sp54;
            } else {
                var_r1_2 = 0;
            }
            sub_main_002B258C(arg0 + 0x34, var_r1_2);
            sub_main_00163CD0(&sp10);
            _ZN22Unk_main_Base_002A146CD1Ev(&sp50);
        } else {
            sp0 = temp_r6;
            sub_main_002B28D0(arg0 + 0x34, &sp0);
            if (M2C_FIELD(arg1, u8 *, 0x34) != 0) {
                sub_main_0018E458(&sp8, &data_00599DA4);
                sp14 = sub_main_0025776C();
                sub_main_0018627C(&sp8);
                temp_r0_4 = sub_main_00244864(arg0, &sp14);
                temp_r4 = temp_r0_4;
                sp0 = temp_r6;
                sub_main_001797E4(temp_r0_4, (u32 *) &sp0, 4);
                sub_main_002438D0(arg0, 1, temp_r4);
            }
        }
    }
}
