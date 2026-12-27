//@flags: fpreg
//! DllBattle:0x0001131C sub_DllBattle_0001131C
#include "types.h"
//m2c-draft: tools/g6/m2c_draft.py, m2c's draft as it compiled; tidy later
typedef long long s64;
typedef unsigned long long u64;
#include "DllBattle/Unk_DllBattle_000750D8.h"
#include "Unk_main_vtable_005D66D0.h"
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


extern "C" extern void sub_DllBattle_000003A8(u32 a, u32 b, u32 c);
extern "C" s32 sub_DllBattle_00000418(void* p, u32 n);
extern "C" s32 sub_DllBattle_000750D8(Unk_DllBattle_000750D8 *);
extern "C" s32 sub_DllBattle_00075150(Unk_DllBattle_000750D8 *self);
extern "C" s32 sub_DllBattle_000752C8(Unk_DllBattle_000750D8 *self, u16, Unk_main_vtable_005D66D0 *, s32);
extern "C" u32 sub_DllBattle_000774A4(s32);

extern s32 data_DllBattle_000DB258;

static inline s32 ihget_lBattle_0001131C_0_c(Unk_DllBattle_000750D8 * p) { return M2C_FIELD(p, s32 *, 0x4C); }
static __forceinline s32 * Step1(Unk_DllBattle_000750D8 *self, s32 *arg1, Unk_DllBattle_000750D8 * const &self_self, const u32 &temp_r7_c) {
    u8 *temp_r5;
    Unk_DllBattle_000750D8* a_11 = self_self;
            temp_r5 = (u8 *)(((Unk_DllBattle_000750D8 *) &M2C_FIELD(a_11, u8 *, 0x64)));
            sub_DllBattle_00000418(((u8 *) (temp_r5 + 0x6)), 0x3CU);
            M2C_FIELD(temp_r5, s8 *, 0) = 0;
            M2C_FIELD(temp_r5, s8 *, 1) = 0;
            {
                s8 *at_2 = &M2C_FIELD(temp_r5, s8 *, 2);
                *at_2 = 0;
            }
            M2C_FIELD(temp_r5, s8 *, 3) = 0;
            M2C_FIELD(temp_r5, s8 *, 5) = 0;
            M2C_FIELD(temp_r5, s8 *, 4) = 1;
            u8 *temp_r6 = (u8 *)(((Unk_DllBattle_000750D8 *) &M2C_FIELD(self, u8 *, 0x64)));
            {
                s8 *at_5 = &M2C_FIELD(((u8 *) (temp_r5 + 0x6)), s8 *, 0x0);
                s8 four = 4;
                *at_5 = four;
            }
            if (!(temp_r7_c < 2U)) {
                sub_DllBattle_000003A8(0U, 0U, 0U);
            }
            u32 flags = temp_r7_c << 7;
            M2C_FIELD(temp_r6, s8 *, 7) = (s8) (flags | 0x20);
            sub_DllBattle_000752C8(self, 0xAU, (Unk_main_vtable_005D66D0 *)(temp_r6 + 6), 2);
            *arg1 += 1;
    return arg1;
}
extern "C" s32 sub_DllBattle_0001131C(Unk_DllBattle_000750D8 *self, s32 *arg1, s32 arg2, s32 arg3) {
    Unk_DllBattle_000750D8 *self_s = self;
    Unk_DllBattle_000750D8 * self_self = self;
    s32 *temp_r2;
    s32 var_r0;
    s32 var_r1;
    u32 temp_r7_c;
    u8 *temp_r5;
    s32 temp_r0 = *arg1;
    switch (temp_r0) {
    case 2:
        goto case_2;
    case 3:
        goto case_3;
    case 4:
        goto case_4;
    case 0:
        sub_DllBattle_000752C8(self, 1U, 0, 0);
        *arg1 += 1;
    case 1:
        if (sub_DllBattle_00075150(self) == 0) {
            return 0;
        }
        sub_DllBattle_000750D8(self);
        if (*M2C_FIELD(M2C_FIELD(self_s, u8 **, 0x10), u8 **, 0x10) != 4) {
            {
                temp_r7_c = sub_DllBattle_000774A4(ihget_lBattle_0001131C_0_c(self_s));
            }
            arg1 = Step1(self_s, arg1, self_self, temp_r7_c);
            break;
case_2:
            ;
            if (sub_DllBattle_00075150(self_s) == 0) {
                break;
            }
            sub_DllBattle_000750D8(self_s);
            *arg1 += 1;
            break;
case_3:
            ;
            temp_r2 = M2C_FIELD(self_s, s32 **, 0x1898);
            sub_DllBattle_000752C8(self_s, 8U, (Unk_main_vtable_005D66D0 *)((s32 *)((u8 *)(temp_r2) + 8)), *temp_r2);
            *arg1 += 1;
            break;
case_4:
            ;
            if (sub_DllBattle_00075150(self_s) == 0) {
                break;
            }
            sub_DllBattle_000750D8(self_s);
            var_r0 = M2C_FIELD(&data_DllBattle_000DB258, s32 *, 0xD8);
            var_r1 = M2C_FIELD(&data_DllBattle_000DB258, s32 *, 0xDC);
        } else {
            var_r0 = M2C_FIELD(&data_DllBattle_000DB258, s32 *, 0xE0);
            var_r1 = M2C_FIELD(&data_DllBattle_000DB258, s32 *, 0xE4);
        }
        M2C_FIELD(self_s, s32 *, 0) = var_r0;
        M2C_FIELD(self_s, s32 *, 4) = var_r1;
        M2C_FIELD(self_s, s32 *, 8) = 0;
        break;
    }
    return 0;
}
