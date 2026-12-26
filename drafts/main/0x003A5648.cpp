//! 0x003A5648 sub_main_003A5648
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


extern "C" s32 sub_main_00139DA4(void* allocation);
extern "C" s32 sub_main_002016B4(...);
extern "C" s32 sub_main_00201854(void);
extern "C" s32 sub_main_002C3454(...);
extern "C" s32 sub_main_00300BDC(...);
extern "C" s32 sub_main_0032AB94(int);
extern "C" s32 sub_main_0032AF4C(u8 *);
extern "C" s32 sub_main_0032B38C(u8 *);
extern "C" s32 sub_main_0032B72C(u8 *);
extern "C" s32 sub_main_0032B7A4(...);
extern "C" s32 sub_main_0032BF00(...);
extern "C" s32 sub_main_0032DBD4(...);
extern "C" s32 sub_main_0032DEB8(...);
extern "C" s32 sub_main_0032E85C(...);
extern "C" s32 sub_main_00330A4C(u8 *);
extern "C" s32 sub_main_00330B40(...);
















extern s32 data_005A55FC;
extern s32 data_005DC238;
extern s32 data_005DE37C;
extern s32 data_006173F0;
extern s32 data_0062F838;
extern s32 sub_main_0032A998;
extern s32 sub_main_0032AEF0;

static __forceinline void Piece1(u8 *arg0, s32 val1) { sub_main_00300BDC ( M2C_FIELD ( arg0 , s32 * , 0x708 ) , & sub_main_0032AEF0 ) ; sub_main_00300BDC ( M2C_FIELD ( arg0 , s32 * , 0x70C ) , & sub_main_0032A998 ) ; * ( s64 * ) ( ( u8 * ) ( arg0 ) + 0x708 ) = val1 ; }
extern "C" s32 sub_main_003A5648(u8 *arg0) {
    s32 temp_r0;
    s32 temp_r0_13;
    void *temp_r0_3;
    s32 temp_r1;
    u8 *temp_r0_14;
    s32 *temp_r3;
    M2C_FIELD(arg0, s32 **, 0) = &data_005DE37C;
    s32 *count = &M2C_FIELD(arg0, s32 *, 0x658);
    sub_main_00300BDC((*count), &sub_main_0032A998);
    (*count) = 0;
    M2C_FIELD(arg0, s8 *, 0x65C) = 0;
    Piece1(arg0, 0);
    M2C_FIELD(arg0, s8 *, 0x710) = 0;
    sub_main_0032B38C(arg0 + 0x660);
    u8 ** held1 = M2C_FIELD(arg0, u8 ***, 0x640);
    if (held1 != 0) {
        M2C_FIELD(*M2C_FIELD(arg0, u8 ***, 0x640), s32 (**)(u8 **), 4)(M2C_FIELD(arg0, u8 ***, 0x640));
        {
            u8 ***at_4 = &M2C_FIELD(arg0, u8 ***, 0x640);
            *at_4 = 0;
        }
    }
    sub_main_0032DBD4(arg0 + 0x400 + 0x128);
    sub_main_0032B72C(arg0 + 0x308);
    sub_main_00330A4C(arg0 + 0x10);
    sub_main_0032AF4C(arg0 + 0x1A4);
    M2C_FIELD(arg0, s32 *, 0x654) = -1;
    sub_main_002016B4(sub_main_002C3454(sub_main_0032AB94(-1)));
    sub_main_00201854();
    if ((M2C_FIELD(arg0, void **, 0x828)) != 0) {
        sub_main_00139DA4((M2C_FIELD(arg0, void **, 0x828)));
        M2C_FIELD((arg0 + 0x800), s32 *, 0x28) = 0;
    }
    if (M2C_FIELD(arg0, void **, 0x82C) != 0) {
        sub_main_00139DA4(M2C_FIELD(arg0, void **, 0x82C));
        M2C_FIELD((arg0 + 0x800), s32 *, 0x2C) = 0;
    }
    if (M2C_FIELD(arg0, void **, 0x830) != 0) {
        sub_main_00139DA4(M2C_FIELD(arg0, void **, 0x830));
        M2C_FIELD(arg0, s32 *, 0x830) = 0;
    }
    if (M2C_FIELD(arg0, void **, 0x834) != 0) {
        sub_main_00139DA4(M2C_FIELD(arg0, void **, 0x834));
        M2C_FIELD((arg0 + 0x800), s32 *, 0x34) = 0;
    }
    if (M2C_FIELD(arg0, void **, 0x838) != 0) {
        sub_main_00139DA4(M2C_FIELD(arg0, void **, 0x838));
        M2C_FIELD((arg0 + 0x800), s32 *, 0x38) = 0;
    }
    if (M2C_FIELD(arg0, void **, 0x83C) != 0) {
        sub_main_00139DA4(M2C_FIELD(arg0, void **, 0x83C));
        M2C_FIELD((arg0 + 0x800), s32 *, 0x3C) = 0;
    }
    if (M2C_FIELD(arg0, void **, 0x840) != 0) {
        sub_main_00139DA4(M2C_FIELD(arg0, void **, 0x840));
        M2C_FIELD(arg0, s32 *, 0x840) = 0;
    }
    if (M2C_FIELD(arg0, void **, 0x844) != 0) {
        sub_main_00139DA4(M2C_FIELD(arg0, void **, 0x844));
        M2C_FIELD((arg0 + 0x800), s32 *, 0x44) = 0;
    }
    if (M2C_FIELD(arg0, void **, 0x848) != 0) {
        sub_main_00139DA4(M2C_FIELD(arg0, void **, 0x848));
        M2C_FIELD((arg0 + 0x800), s32 *, 0x48) = 0;
    }
    if (M2C_FIELD(arg0, void **, 0x84C) != 0) {
        sub_main_00139DA4(M2C_FIELD(arg0, void **, 0x84C));
        M2C_FIELD((arg0 + 0x800), s32 *, 0x4C) = 0;
    }
    temp_r0_13 = sub_main_0032E85C(arg0 + 0x400 + 0x314);
    temp_r0_14 = (u8 *) (temp_r0_13 - 0xB4);
    temp_r3 = (s32 *)((u8 *)(&data_005DC238) + 0x20);
    temp_r1 = (temp_r0_13 - 0x400) - 0x314;
    M2C_FIELD(temp_r0_14, s32 **, 0) = &data_005DC238;
    M2C_FIELD(temp_r0_14, s32 **, 4) = temp_r3;
    temp_r0 = sub_main_00330B40(sub_main_0032BF00(sub_main_0032B7A4(sub_main_0032DEB8(temp_r1 + 0x400 + 0x128, temp_r1, &data_005DC238, temp_r3) - 0x220) - 0x164) - 0x194) - 0x10;
    if (data_0062F838 != 0) {
        data_0062F838 = 0;
        return temp_r0;
    }
    for (;;) {
        if (M2C_FIELD(&data_006173F0, s32 (**)(s32 *), 0x6C) != 0) {
            M2C_FIELD(&data_006173F0, s32 (**)(s32 *), 0x6C)(&data_005A55FC);
        }
    }
}
