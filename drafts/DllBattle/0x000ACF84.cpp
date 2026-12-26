//@flags: fpreg
//! DllBattle:0x000ACF84 sub_DllBattle_000ACF84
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


extern "C" s32 _ZdlPv(...);
extern "C" s32 sub_DllBattle_000003A8(int, int, int);
extern "C" s32 sub_DllBattle_00000960(void);
extern "C" s32 sub_DllBattle_000016C0(s32, s32);
extern "C" s32 sub_DllBattle_000016C8(s32, s32);
extern "C" s32 sub_DllBattle_00029154(u8 *);
extern "C" s32 sub_DllBattle_0005BC68(u8 *);
extern "C" s32 sub_DllBattle_000648E8(...);
extern "C" s32 sub_DllBattle_000A0CBC(void);
extern "C" s32 sub_DllBattle_000A0CD4(void);










extern "C" void sub_DllBattle_000ACF84(u8 *arg0) {
    s32 temp_r4;
    s32 temp_r4_4;
    s32 var_r4;
    u8 **temp_r0;
    u8 **temp_r0_3;
    u8 **temp_r0_4;
    u8 **temp_r0_5;
    u8 **temp_r0_6;
    u8 **temp_r0_7;
    u8 **temp_r0_8;
    u8 *temp_r0_2;
    u8 *temp_r4_2;
    u8 *temp_r4_3;

    if (M2C_FIELD(*M2C_FIELD(arg0, u8 ***, 0), s32 (**)(...), 0x170)(M2C_FIELD(arg0, u8 ***, 0)) == 0) {
        { u8 ** c16_0 = M2C_FIELD(arg0, u8 ***, 0); temp_r4 = M2C_FIELD(c16_0, s32 *, 0x80); }
        temp_r0 = M2C_FIELD(arg0, u8 ***, 0x77C);
        if (temp_r0 != 0) {
            M2C_FIELD(*temp_r0, s32 (**)(...), 4)(temp_r0);
            M2C_FIELD(arg0, u8 ***, 0x77C) = 0;
        }
        sub_DllBattle_000016C0(temp_r4, M2C_FIELD(arg0, s32 *, 0x774));
        sub_DllBattle_000016C8(temp_r4, M2C_FIELD(arg0, s32 *, 0x778));
    }
    u8 *self = arg0;
    temp_r0_2 = self + 0x780;
    if (M2C_FIELD(self, u8 *, 0x840) != 0) {
        sub_DllBattle_000648E8(temp_r0_2 + 4 + 0xC, M2C_FIELD(temp_r0_2, s32 *, 4));
    }
    sub_DllBattle_00029154(self + 0x650);
    sub_DllBattle_000648E8(self + 0x400 + 0xCC, M2C_FIELD(self, s32 *, 0x4C4));
    temp_r4_2 = self + 0x3DC;
    if (M2C_FIELD(self, s32 *, 0x3F0) != 0) {
        if (sub_DllBattle_00000960() != 0) {
            sub_DllBattle_000003A8(0, 0, 0);
        } else {
            temp_r0_3 = M2C_FIELD(temp_r4_2, u8 ***, 0x14);
            if (temp_r0_3 != 0) {
                M2C_FIELD(*temp_r0_3, s32 (**)(...), 4)(temp_r0_3);
            }
            M2C_FIELD(temp_r4_2, u8 ***, 0x14) = 0;
        }
    }
    temp_r0_4 = M2C_FIELD(temp_r4_2, u8 ***, 0x10);
    if (temp_r0_4 != 0) {
        M2C_FIELD(*temp_r0_4, s32 (**)(...), 4)(temp_r0_4);
    }
    sub_DllBattle_000648E8(temp_r4_2 + 0x18, M2C_FIELD(temp_r4_2, s32 *, 4));
    temp_r0_5 = M2C_FIELD(self, u8 ***, 0x3D8);
    temp_r4_3 = self + 0x288;
    if (temp_r0_5 != 0) {
        M2C_FIELD(*temp_r0_5, s32 (**)(...), 4)(temp_r0_5);
        M2C_FIELD(temp_r4_3, s32 *, 0x150) = 0;
    }
    sub_DllBattle_000648E8(temp_r4_3 + 0xC, M2C_FIELD(temp_r4_3, s32 *, 4));
    sub_DllBattle_0005BC68(self);
    _ZdlPv(M2C_FIELD(self, s32 *, 0x28));
    _ZdlPv(M2C_FIELD(self, s32 *, 0x24));
    _ZdlPv(M2C_FIELD(self, s32 *, 0x20));
    _ZdlPv(M2C_FIELD(self, s32 *, 0x10));
    temp_r0_6 = M2C_FIELD(self, u8 ***, 0xC);
    if (temp_r0_6 != 0) {
        M2C_FIELD(*temp_r0_6, s32 (**)(...), 4)(temp_r0_6);
    }
    var_r4 = 0;
    do {
        temp_r0_7 = M2C_FIELD((self + (var_r4 * 4)), u8 ***, 0x8E4);
        if (temp_r0_7 != 0) {
            M2C_FIELD(*temp_r0_7, s32 (**)(...), 4)(temp_r0_7);
        }
        var_r4 += 1;
    } while (var_r4 < 6);
    sub_DllBattle_000A0CD4();
    sub_DllBattle_000A0CBC();
    temp_r4_4 = M2C_FIELD(M2C_FIELD(self, u8 ***, 0), s32 *, 0x80);
    sub_DllBattle_000016C8(temp_r4_4, M2C_FIELD(self, s32 *, 0x9C0));
    sub_DllBattle_000016C8(temp_r4_4, M2C_FIELD(self, s32 *, 0x9BC));
    sub_DllBattle_000016C8(temp_r4_4, M2C_FIELD(self, s32 *, 0x9B8));
    sub_DllBattle_000016C8(temp_r4_4, M2C_FIELD(self, s32 *, 0x9B4));
    temp_r0_8 = M2C_FIELD(self, u8 ***, 0x8E0);
    if (temp_r0_8 != 0) {
        M2C_FIELD(*temp_r0_8, s32 (**)(...), 4)(temp_r0_8);
    }
}
