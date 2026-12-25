//! 0x00265AB0 sub_main_00265AB0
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


extern "C" s32 _ZNK2nn3nex7qResult9IsSuccessEv(...);
extern "C" s32 sub_00170DAC(u8 *, s32, s32, s32);
extern "C" s32 sub_00205C84(u8 *, s32, s32, s32);
extern "C" u8 *sub_main_001712AC(...);
extern "C" s32 sub_main_00171F48(void);
extern "C" u8 *sub_main_00173464(...);
extern "C" s32 sub_main_0017363C(s32 * *);
extern "C" s32 sub_main_001736A0(s32 * *, s32);
extern "C" s32 sub_main_002A17E0(s32);
extern "C" s32 sub_main_004AAE90(u8 *, int);










extern s32 data_005DAC48;
extern s32 data_0066AB78;

extern "C" s32 sub_main_00265AB0(u8 *arg0) {
    s32 sp0[7];
    s32 *sp10;
    s32 sp1C;
    s32 sp20[2];
    s32 sp28;
    s32 sp2C[2];
    s32 var_r0;
    s8 var_r0_2;
    u8 **temp_r0_3;
    u8 **temp_r0_3_c;
    u8 **temp_r0_5;
    u8 **temp_r0_6;
    u8 **temp_r6;
    u8 *temp_r0;
    u8 *temp_r0_2;
    u8 *temp_r0_4;
    u8 *temp_r0_7;
    u8 *temp_r0_8;

    temp_r0 = sub_main_001712AC(&data_0066AB78, 3, sub_main_00171F48());
    var_r0 = 0;
    if ((temp_r0 != 0) && (temp_r0_2 = M2C_FIELD(temp_r0, u8 **, 0xC), (temp_r0_2 != 0))) {
        var_r0 = M2C_FIELD(temp_r0_2, s32 *, 0xC);
    }
    sub_main_001736A0(&sp10, var_r0 + 0x58);
    if (M2C_FIELD(arg0, s32 *, 0x38) == 0x8001000A) {
        temp_r0_3 = M2C_FIELD(arg0, u8 ***, 0x94);
        temp_r0_3_c = temp_r0_3;
        if (temp_r0_3_c != 0) {
            M2C_FIELD(M2C_FIELD(temp_r0_3_c, u8 **, 0), s32 (**)(...), 4)(temp_r0_3_c);
        }
        M2C_FIELD(arg0, u8 ***, 0x94) = 0;
        sp2C[0] = 0x8001000A;
        temp_r0_4 = sub_main_00173464(sp20, sp2C);
        sub_00170DAC(arg0, M2C_FIELD(temp_r0_4, s32 *, 0), M2C_FIELD(temp_r0_4, s32 *, 4), M2C_FIELD(temp_r0_4, s32 *, 8));
        sp10 = &data_005DAC48;
        sub_main_0017363C(&sp10);
        return 0;
    }
    sub_main_002A17E0(M2C_FIELD(arg0, s32 *, 0x8C));
    temp_r0_5 = M2C_FIELD(arg0, u8 ***, 0x7C);
    temp_r6 = M2C_FIELD(arg0, u8 ***, 0x94);
    if (temp_r0_5 != 0) {
        if (M2C_FIELD(*temp_r0_5, s32 (**)(...), 0x40)(temp_r0_5) == 0) {
            var_r0_2 = 2;
        } else {
            var_r0_2 = 1;
        }
        M2C_FIELD(temp_r6, s8 *, 0x39) = var_r0_2;
    }
    M2C_FIELD(M2C_FIELD(arg0, u8 **, 0), s32 (**)(s32 *, u8 *, u8 **), 0x24)(sp0, arg0, M2C_FIELD(arg0, u8 ***, 0x94));
    _ZNK2nn3nex7qResult9IsSuccessEv(sp0);
    if ((sub_main_004AAE90(arg0, 0x100) == 0) || (_ZNK2nn3nex7qResult9IsSuccessEv(sp0) == 0)) {
        temp_r0_6 = M2C_FIELD(arg0, u8 ***, 0x94);
        if (temp_r0_6 != 0) {
            M2C_FIELD(M2C_FIELD(temp_r0_6, u8 **, 0), s32 (**)(...), 4)(temp_r0_6);
        }
        M2C_FIELD(arg0, u8 ***, 0x94) = 0;
    }
    if (_ZNK2nn3nex7qResult9IsSuccessEv(sp0) != 0) {
        if (sub_main_004AAE90(arg0, 4) != 0) {
            sp28 = 0x60001;
            temp_r0_7 = sub_main_00173464(&sp1C, &sp28);
            sub_00205C84(arg0, M2C_FIELD(temp_r0_7, s32 *, 0), M2C_FIELD(temp_r0_7, s32 *, 4), M2C_FIELD(temp_r0_7, s32 *, 8));
        }
        sp10 = &data_005DAC48;
        sub_main_0017363C(&sp10);
        return 1;
    }
    sp2C[0] = sp0[0];
    temp_r0_8 = sub_main_00173464(sp20, sp2C);
    sub_00170DAC(arg0, M2C_FIELD(temp_r0_8, s32 *, 0), M2C_FIELD(temp_r0_8, s32 *, 4), M2C_FIELD(temp_r0_8, s32 *, 8));
    sp10 = &data_005DAC48;
    sub_main_0017363C(&sp10);
    return 0;
}
