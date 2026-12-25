//! 0x003CFBA8 sub_main_003CFBA8
#include "types.h"
//m2c-draft: tools/g6/m2c_draft.py, m2c's draft as it compiled; tidy later
typedef long long s64;
typedef unsigned long long u64;
typedef double f64;
#include "Unk_Time64.h"
#include "Unk_main_vtable_005DE89C.h"
#include "Unk_StructorLayouts.h"
#include "Unk_main_vtable_005DF910.h"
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
extern "C" s8 sub_main_004E6F00(const void *);


extern "C" s32 _ZN28Unk_DllPssMessageWindow_PairC1Ev(Unk_Time64 *self);
extern "C" u64 sub_main_0012B724(Unk_Time64 *self);
extern "C" u8 *sub_main_0012BA8C(void);
extern "C" s32 sub_main_0012C924(void);
extern "C" u64 sub_main_0012FBDC(Unk_Time64 *self);
extern "C" s32 sub_main_00139C3C(void);
extern "C" s32 sub_main_00367CE4(Unk_main_vtable_005DF910 *self, s32);
extern "C" s32 sub_main_00367D40(Unk_main_vtable_005DF910 *self, s32);
extern "C" s32 sub_main_00367E98(Unk_main_vtable_005DF910 *self, s32, s32, u16, s32);
extern "C" s32 sub_main_003680C0(Unk_main_vtable_005DF910 *self, Unk_main_vtable_005DF910 *);
extern "C" s32 sub_main_00368318(Unk_main_vtable_005DE89C *, s32);
extern "C" s32 sub_main_003683A8(Unk_main_vtable_005DF910 *self, s32);
extern "C" s32 sub_main_003685BC(Unk_main_vtable_005DF910 *self, Unk_main_vtable_005DF910 *, Unk_main_vtable_005DF910 *);
extern "C" s32 sub_main_00368AA4(Unk_main_vtable_005DF910 *, s32);
extern "C" s32 sub_main_00368BF8(Unk_main_vtable_005DF910 *, s32);
extern "C" s32 sub_main_00368D4C(Unk_main_vtable_005DF910 *self, s32);
extern "C" s32 sub_main_00368E14(Unk_main_vtable_005DF910 *self, s32);
extern "C" s32 sub_main_00368F40(Unk_main_vtable_005DF910 *self, Unk_main_vtable_005DF910 *);
extern "C" s32 sub_main_003690FC(Unk_main_vtable_005DF910 *self, Unk_main_vtable_005DF910 *);
extern "C" s32 sub_main_00369364(Unk_main_vtable_005DF910 *self, Unk_main_vtable_005DF910 *);
extern "C" s32 sub_main_00369520(Unk_main_vtable_005DF910 *self, s32);
extern "C" s32 sub_main_00369AB8(Unk_main_vtable_005DF910 *);
extern "C" s32 sub_main_00369CA0(Unk_main_vtable_005DF910 *, s32);
extern "C" s32 sub_main_00369D04(Unk_main_vtable_005DF910 *, s32);
extern "C" s32 sub_main_00369D68(...);
extern "C" s32 sub_main_00369DE4(Unk_main_vtable_005DF910 *, s32);
extern "C" s32 sub_main_00369E9C(Unk_main_vtable_005DF910 *, s32);
extern "C" s32 sub_main_00369F00(Unk_main_vtable_005DF910 *self, s32);
extern "C" u32 sub_main_00369F68(Unk_main_vtable_005DF910 *self, Unk_main_vtable_005DF910 *);
extern "C" s32 sub_main_0036A0A4(Unk_main_vtable_005DF910 *self, s32);
extern "C" s32 sub_main_0036A4F0(Unk_main_vtable_005DF910 *self, s32);
extern "C" s32 sub_main_0036A558(Unk_main_vtable_005DF910 *self, s32);
extern "C" s32 sub_main_0036A968(Unk_main_vtable_005DF910 *, s32);
extern "C" s32 sub_main_0036AC18(Unk_main_vtable_005DF910 *self, s32);
extern "C" s32 sub_main_0036ADBC(Unk_main_vtable_005DF910 *self, s32);
extern "C" s32 sub_main_0036AE28(Unk_main_vtable_005DF910 *self, s32);
extern "C" s32 sub_main_0036AF2C(Unk_main_vtable_005DF910 *self, s32);
extern "C" s32 sub_main_0036AFC8(Unk_main_vtable_005DF910 *self, Unk_main_vtable_005DF910 *);
extern "C" s32 sub_main_0036B0F8(Unk_main_vtable_005DF910 *self, s32);
extern "C" s32 sub_main_003AB5D8(Unk_main_vtable_005DF910 *, s32);














extern "C" u8 *sub_main_003CFBA8(Unk_main_vtable_005DEE24 *self, Unk_main_vtable_005DE89C *arg1) {
    Unk_Time64 sp8;
    Unk_main_vtable_005DF910 *temp_r6;
    s32 temp_r1;
    s32 temp_r2;
    s32 temp_r2_2;
    u64 temp_ret;
    u8 temp_r0;

    temp_r6 = M2C_FIELD(arg1, Unk_main_vtable_005DF910 **, 0x14);
    _ZN28Unk_DllPssMessageWindow_PairC1Ev(&sp8);
    sub_main_0012B724(&sp8);
    temp_ret = sub_main_0012FBDC(&sp8);
    temp_r1 = (u32) (temp_ret >> 32);
    M2C_FIELD(self, s32 *, 0x50) = (s32) temp_ret;
    M2C_FIELD(self, s32 *, 0x54) = temp_r1;
    temp_r0 = M2C_FIELD(self, u8 *, 0x1C);
    switch (temp_r0) {
    default:
        break;
    case 0:
        sub_main_00369D68(temp_r6, M2C_FIELD((((Unk_main_vtable_005DEE24 *) &M2C_FIELD(self, u8 *, 0x20))), s32 *, 8), M2C_FIELD(self, s32 *, 0x20));
        break;
    case 2:
        sub_main_00368E14(temp_r6, M2C_FIELD(self, s32 *, 0x20));
        break;
    case 3:
        sub_main_00367CE4(temp_r6, M2C_FIELD(self, s32 *, 0x20));
        break;
    case 4:
        sub_main_003683A8(temp_r6, M2C_FIELD(self, s32 *, 0x20));
        break;
    case 5:
        sub_main_00369E9C(temp_r6, M2C_FIELD(self, s32 *, 0x20));
        break;
    case 6:
        sub_main_00369AB8(temp_r6);
        break;
    case 7:
        temp_r2 = M2C_FIELD(self, s32 *, 0x20);
        sub_main_00367E98(temp_r6, M2C_FIELD(temp_r2, s32 *, 0), temp_r2 + 6, M2C_FIELD(temp_r2, u16 *, 4), 0);
        break;
    case 8:
        temp_r2_2 = M2C_FIELD(self, s32 *, 0x20);
        sub_main_003685BC(temp_r6, (Unk_main_vtable_005DF910 *) M2C_FIELD(temp_r2_2, s32 *, 0), (Unk_main_vtable_005DF910 *)(temp_r2_2 + 6));
        break;
    case 9:
        sub_main_0036A558(temp_r6, M2C_FIELD(self, s32 *, 0x20));
        break;
    case 10:
        sub_main_0036AFC8(temp_r6, (Unk_main_vtable_005DF910 *) M2C_FIELD(self, s32 *, 0x20));
        break;
    case 11:
        sub_main_003680C0(temp_r6, (Unk_main_vtable_005DF910 *) M2C_FIELD(self, s32 *, 0x20));
        break;
    case 12:
        sub_main_0036A968(temp_r6, M2C_FIELD(self, s32 *, 0x20));
        break;
    case 13:
        sub_main_0036AC18(temp_r6, M2C_FIELD(self, s32 *, 0x20));
        break;
    case 23:
        if (sub_main_004E6F00(sub_main_0012BA8C()) != 0) {
            sub_main_00139C3C();
            if (sub_main_0012C924() == 0) {
                sub_main_00368D4C(temp_r6, M2C_FIELD(self, s32 *, 0x20));
            }
        }
        break;
    case 24:
        if (sub_main_004E6F00(sub_main_0012BA8C()) != 0) {
            sub_main_00139C3C();
            if (sub_main_0012C924() == 0) {
                sub_main_00369DE4(temp_r6, M2C_FIELD(self, s32 *, 0x20));
            }
        }
        break;
    case 14:
        sub_main_0036AF2C(temp_r6, M2C_FIELD(self, s32 *, 0x20));
        break;
    case 15:
        sub_main_00368BF8(temp_r6, M2C_FIELD(self, s32 *, 0x20));
        break;
    case 16:
        sub_main_003AB5D8(temp_r6, M2C_FIELD(self, s32 *, 0x20));
        break;
    case 17:
        sub_main_00367D40(temp_r6, M2C_FIELD(self, s32 *, 0x20));
        break;
    case 19:
        sub_main_00369D04(temp_r6, M2C_FIELD(self, s32 *, 0x20));
        break;
    case 20:
        sub_main_00368318(arg1, M2C_FIELD(self, s32 *, 0x20));
        break;
    case 21:
        sub_main_00369364(temp_r6, (Unk_main_vtable_005DF910 *) M2C_FIELD(self, s32 *, 0x20));
        break;
    case 22:
        sub_main_00368F40(temp_r6, (Unk_main_vtable_005DF910 *) M2C_FIELD(self, s32 *, 0x20));
        break;
    case 25:
        sub_main_00369F00(temp_r6, M2C_FIELD(self, s32 *, 0x20));
        break;
    case 26:
        sub_main_0036A4F0(temp_r6, M2C_FIELD(self, s32 *, 0x20));
        break;
    case 27:
        sub_main_0036ADBC(temp_r6, M2C_FIELD(self, s32 *, 0x20));
        break;
    case 28:
        sub_main_0036AE28(temp_r6, M2C_FIELD(self, s32 *, 0x20));
        break;
    case 29:
        sub_main_00369CA0(temp_r6, M2C_FIELD(self, s32 *, 0x20));
        break;
    case 30:
        sub_main_00368AA4(temp_r6, M2C_FIELD(self, s32 *, 0x20));
        break;
    case 31:
        sub_main_003690FC(temp_r6, (Unk_main_vtable_005DF910 *) M2C_FIELD(self, s32 *, 0x20));
        break;
    case 32:
        sub_main_00369F68(temp_r6, (Unk_main_vtable_005DF910 *) M2C_FIELD(self, s32 *, 0x20));
        break;
    case 33:
        sub_main_00369520(temp_r6, M2C_FIELD(self, s32 *, 0x20));
        break;
    case 34:
        sub_main_0036A0A4(temp_r6, M2C_FIELD(self, s32 *, 0x20));
        break;
    case 35:
        sub_main_0036B0F8(temp_r6, M2C_FIELD(self, s32 *, 0x20));
        break;
    }
    return (u8 *)&sp8;
}
