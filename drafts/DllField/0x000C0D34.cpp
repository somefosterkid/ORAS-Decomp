//@flags: fpreg
//! DllField:0x000C0D34 sub_DllField_000C0D34
#include "types.h"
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


#include "Unk_Rec16_0016BE00.h"
extern "C" s32 _Z17f_DllField_000708C4PvS_(...);
extern "C" s32 sub_DllField_00000568(int, int, int, int);
extern "C" s32 sub_DllField_000005A0(Unk_Rec16_0016BE00 *, s32);
extern "C" s32 sub_DllField_000005C0(s32);
extern "C" s32 sub_DllField_000005C8(s32);
extern "C" s32 sub_DllField_000005D8(s32);
extern "C" s32 sub_DllField_00000600(s32);
extern "C" s32 sub_DllField_000007E8(void);
extern "C" s32 sub_DllField_00000878(s32, u8 *);
extern "C" s32 sub_DllField_00000890(s32);
extern "C" s32 sub_DllField_00003AF0(s32, int);
extern "C" s32 sub_DllField_00003D60(void);
extern "C" s32 sub_DllField_00003D68(void);
extern "C" s32 sub_DllField_00003DC0(s32);
extern "C" s32 *sub_DllField_000051B0(s32);
extern "C" s32 sub_DllField_00005248(u8 **, int);
extern "C" s32 sub_DllField_000055E8(s32, Unk_Rec16_0016BE00 *, s32, int);
extern "C" s32 sub_DllField_00005630(s32);
extern "C" s32 sub_DllField_00005638(...);
extern "C" s32 sub_DllField_00070460(u8 *, int);
extern "C" s32 sub_DllField_000C02E0(u8 *);





















extern "C" s32 sub_DllField_000C0D34(u8 *arg0) {
    Unk_Rec16_0016BE00 sp0;
    Unk_Rec16_0016BE00 sp10;
    s32 temp_r0;
    s32 temp_r0_4;
    s32 temp_r4;
    s32 temp_r6;
    u8 **temp_r0_2;
    u8 **temp_r0_3;
    temp_r0 = sub_DllField_00000878(M2C_FIELD(arg0, s32 *, 0x60), arg0 + 0x88);
    if (temp_r0 != 0 && sub_DllField_00005630(temp_r0) == 0) {
        sub_DllField_00000890(temp_r0);
    }
    temp_r0_2 = M2C_FIELD(arg0, u8 ***, 0x20);
    if (temp_r0_2 != 0 && M2C_FIELD(*temp_r0_2, s32 (**)(u8 **, s32), 0xC)(temp_r0_2, M2C_FIELD(arg0, s32 *, 0x1C)) != 0) {
        u8 * arg0_in = arg0;
        _Z17f_DllField_000708C4PvS_(arg0_in, arg0_in + 0x20);
    }
    if (sub_DllField_000007E8() == 0) {
        return 0xE;
    }
    sub_DllField_00003D60();
    if (sub_DllField_00003D68() != 0 || (M2C_FIELD(arg0, u8 *, 0x30) != 0 && sub_DllField_00000600(M2C_FIELD(M2C_FIELD(arg0, u8 **, 0x18), s32 *, 0x24)) == 0)) {
        return 0xE;
    }
    if (sub_DllField_00070460(arg0, 0x15F90) != 0) {
        if (M2C_FIELD(arg0, u8 ***, 0x20) == 0) {
            sub_DllField_000C02E0(arg0);
            return 0xA;
        }
        _Z17f_DllField_000708C4PvS_(arg0, arg0 + 0x20);
        sub_DllField_000C02E0(arg0);
        return 0xA;
    }
    temp_r0_3 = M2C_FIELD(arg0, u8 ***, 0x20);
    if (temp_r0 != 0 && (temp_r0_3 == 0 || sub_DllField_00005248(temp_r0_3, 0) != 0)) {
        temp_r0_4 = sub_DllField_000005C0(temp_r0);
        if (temp_r0_4 == 0x1B) {
            if (!(M2C_FIELD(arg0, u8 *, 0xA3) == 0)) {
                temp_r6 = sub_DllField_000005C8(M2C_FIELD(arg0, s32 *, 0x60));
                _Z17f_DllField_000708C4PvS_(arg0, arg0 + 0x20);
                sub_DllField_00005638(temp_r6, arg0 + 0x88, *sub_DllField_000051B0(temp_r0));
                sub_DllField_00003AF0(M2C_FIELD(arg0, s32 *, 0x24), 1);
                sub_DllField_00003DC0(temp_r6);
                temp_r4 = sub_DllField_000005D8(temp_r0);
                sub_DllField_000005A0(&sp10, temp_r6);
                sp0 = sp10;
                sub_DllField_000055E8(temp_r0, &sp0, temp_r4, 1);
                return 0xB;
            }
            sub_DllField_00000568(1, 4, 1, 0);
            M2C_FIELD(arg0, u8 *, 0xA3) = 1U;
            return 7;
        }
        if (temp_r0_4 == 0x17) {
            _Z17f_DllField_000708C4PvS_(arg0, arg0 + 0x20);
            sub_DllField_000C02E0(arg0);
            return 0xA;
        }
        return 7;
    }
    return 7;
}
