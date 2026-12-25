//! 0x002971DC sub_main_002971DC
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

static inline u32 M2C_ror(u32 x, u32 s) { if (!((x >> (s & 31)) | (x << ((32 - s) & 31)))) return 0; return 1; }
static inline u32 M2C_rev16(u32 x) { if (!(((x >> 8) & 0x00FF00FFU) | ((x << 8) & 0xFF00FF00U))) return 0; return 1; }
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


extern "C" s32 _ZNK2nn3nex7qResult9IsSuccessEv(...);
extern "C" s32 sub_main_00163BB8(s32 *);
extern "C" s32 sub_main_00163CD0(s32 *);
extern "C" s32 sub_main_00170E90(u8 *, u8 *, s32);
extern "C" s32 sub_main_00170E9C(...);
extern "C" s32 sub_main_00171FCC(s32, s32);
extern "C" u8 *sub_main_00173464(s32 *, s32 *);
extern "C" s32 sub_main_001735A0(s32 *, int, int);
extern "C" s32 sub_main_00178584(s32, int, s32, s32, s32, int);
extern "C" s32 sub_main_00178FC0(u8 *, s32 * *);
extern "C" s32 sub_main_00179A88(Unk_Stream *s);
extern "C" u8 *sub_main_0017F058(void);
extern "C" s32 sub_main_00296060(u8 *, s32 *, u8 *, u8 *, u8 *, u8 *);
extern "C" s32 sub_main_0029F5F8(u8 *);
extern "C" s32 sub_main_0029F604(u8 *);















extern s32 data_00297478;
extern s32 data_005AB938;
extern s32 data_005D66D0;
extern s32 sub_main_0029F540;

extern "C" void sub_main_002971DC(u8 *arg0) {
    s32 temp_r0;
    s32 temp_r0_3;
    s32 temp_r0_4;
    u32 temp_r2;
    u8 *temp_ip;
    u8 *temp_r0_2;
    u8 *temp_r0_5;
    u8 *temp_r1;
    u8 *temp_r5;
    u8 *var_r0;
    u8 *var_r1;
    u8 *var_r1_2;

    temp_r2 = M2C_FIELD((arg0 + 0x6C), u32 *, 8);
    var_r1 = M2C_FIELD(M2C_FIELD(arg0, u8 **, 0x6C), u8 **, 0x14);
    temp_ip = var_r1;
    var_r0 = M2C_FIELD(var_r1, u8 **, 4);
    if (var_r0 != 0) {
        do {
            if ((u32) M2C_FIELD(var_r0, u32 *, 0x10) >= temp_r2) {
                var_r1 = var_r0;
                var_r0 = M2C_FIELD(var_r0, u8 **, 8);
            } else {
                var_r0 = M2C_FIELD(var_r0, u8 **, 0xC);
            }
        } while (var_r0 != 0);
    }
    if ((var_r1 == temp_ip) || ((u32) M2C_FIELD(var_r1, u32 *, 0x10) > temp_r2)) {
        var_r1 = temp_ip;
    }
    if (var_r1 != temp_ip) {
        var_r1_2 = M2C_FIELD(var_r1, u8 **, 0x14);
    } else {
        var_r1_2 = 0;
    }
    if (var_r1_2 != 0) {
        *M2C_FIELD(arg0, u8 ***, 0x78) = var_r1_2;
        do {
            M2C_FIELD(var_r1_2, s32 *, 4) = (s32) (M2C_FIELD(var_r1_2, s32 *, 4) + 1);
        } while (0 != 0);
        sub_main_0029F5F8(arg0);
        temp_r0 = sub_main_00171FCC(M2C_FIELD(sub_main_0017F058(), s32 *, 0x10), M2C_FIELD(arg0, s32 *, 0x68));
        if (temp_r0 != 0) {
            s32 sp14;
            s32 sp8;
            sp14 = 0x10001;
            temp_r0_2 = sub_main_00173464(&sp8, &sp14);
            sub_main_00178584(temp_r0, 2, M2C_FIELD(temp_r0_2, s32 *, 0), M2C_FIELD(temp_r0_2, s32 *, 4), M2C_FIELD(temp_r0_2, s32 *, 8), 1);
        }
    } else {
        s32 sp6C[3];
        if (M2C_FIELD(M2C_FIELD(M2C_FIELD(arg0, u8 **, 0x6C), u8 **, 0x20), s32 *, 8) != 0) {
            s32 sp60[3];
            s32 sp54;
            s32 *sp50;
            s32 sp10;
            u8 *spC;
            s32 sp8;
            sub_main_00163BB8(&sp10);
            sub_main_001735A0(&sp10, 0xA, 1);
            temp_r1 = M2C_FIELD(M2C_FIELD(arg0, u8 **, 0x6C), u8 **, 0x20);
            M2C_FIELD(arg0, s32 *, 0xD8) = (s32) M2C_FIELD(temp_r1, s32 *, 0x20);
            M2C_FIELD(arg0, s32 *, 0xDC) = (s32) M2C_FIELD(temp_r1, s32 *, 0x24);
            sub_main_00296060(arg0 + 0x80, &sp10, arg0 + 0x118, arg0 + 0x70, arg0 + 0x74, arg0 + 0xF8);
            spC = arg0;
            sub_main_00170E9C(arg0 + 0x80, &sub_main_0029F540, &spC, 0);
            temp_r5 = M2C_FIELD(M2C_FIELD(M2C_FIELD(M2C_FIELD(arg0, u8 **, 0x6C), u8 **, 0x20), u8 **, 8), u8 **, 0x28);
            sub_main_00170E90(arg0 + 0x80, temp_r5, M2C_FIELD(temp_r5, s32 *, 0x78));
            temp_r0_3 = sub_main_00179A88((Unk_Stream *)(&sp10));
            sp8 = 0;
            M2C_FIELD(M2C_FIELD(temp_r5, u8 **, 0), s32 (**)(s32 *, u8 *, s32, s32, s32, s32), 0x74)(sp6C, temp_r5, temp_r0_3, 1, 0, 0);
            sp60[0] = (s32) sp6C[0];
            sp60[1] = (s32) sp6C[1];
            sp60[2] = (s32) sp6C[2];
            _ZNK2nn3nex7qResult9IsSuccessEv(sp60);
            sp50 = &data_005D66D0;
            M2C_FIELD(&sp54, s32 *, 0) = (s32) M2C_FIELD(&data_005AB938, s32 *, 0);
            M2C_FIELD(&sp54, s32 *, 4) = (s32) M2C_FIELD(&data_005AB938, s32 *, 4);
            M2C_FIELD(&sp54, s32 **, 8) = &data_00297478;
            sub_main_00178FC0(arg0, &sp50);
            sub_main_0029F604(arg0);
            sub_main_00163CD0(&sp10);
            return;
        }
        sub_main_0029F5F8(arg0);
        temp_r0_4 = sub_main_00171FCC(M2C_FIELD(sub_main_0017F058(), s32 *, 0x10), M2C_FIELD(arg0, s32 *, 0x68));
        if (temp_r0_4 != 0) {
            s32 sp8;
            sp8 = 0x10001;
            temp_r0_5 = sub_main_00173464(sp6C, &sp8);
            sub_main_00178584(temp_r0_4, 2, M2C_FIELD(temp_r0_5, s32 *, 0), M2C_FIELD(temp_r0_5, s32 *, 4), M2C_FIELD(temp_r0_5, s32 *, 8), 1);
        }
    }
}
