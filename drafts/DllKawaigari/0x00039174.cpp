//! DllKawaigari:0x00039174 sub_DllKawaigari_00039174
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


extern s32 data_006172D4;
extern "C" s32 sub_DllKawaigari_000003D8(u8 *);
extern "C" s32 sub_DllKawaigari_000003E0(void* mutex);
extern "C" s32 sub_DllKawaigari_000003E8(void);
extern "C" s32 sub_DllKawaigari_000003F0(void);
extern "C" s32 sub_DllKawaigari_00000418(int);
extern "C" s32 sub_DllKawaigari_00000420(...);
extern "C" s32 sub_DllKawaigari_00000428(int);
extern "C" s32 sub_DllKawaigari_000004B0(int, int);
extern "C" s32 sub_DllKawaigari_000004B8(int);
extern "C" s32 sub_DllKawaigari_000004C0(int);
extern "C" s32 sub_DllKawaigari_000004C8(int);
extern "C" s32 sub_DllKawaigari_000004D0(int);
extern "C" s32 sub_DllKawaigari_000004D8(int);
extern "C" s32 sub_DllKawaigari_000004E0(u8 *);
extern "C" s32 sub_DllKawaigari_000004E8(...);
extern "C" s32 sub_DllKawaigari_000004F0(...);
extern "C" s32 sub_DllKawaigari_000004F8(int);
extern "C" s32 sub_DllKawaigari_00000500(int);
extern "C" s32 sub_DllKawaigari_00000508(int);
extern "C" s32 sub_DllKawaigari_00000510(s16, s16, int);
extern "C" s32 sub_DllKawaigari_00000518(int, int);
extern "C" s32 sub_DllKawaigari_00000520(int, int);
extern "C" s32 sub_DllKawaigari_00000528(int, s32);
extern "C" s32 sub_DllKawaigari_00000530(int, int);
extern "C" s32 sub_DllKawaigari_00000538(int, int);
extern "C" s32 sub_DllKawaigari_00000540(int, int);
extern "C" s32 sub_DllKawaigari_00000548(int, int);
extern "C" s32 sub_DllKawaigari_00000550(...);
extern "C" s32 sub_DllKawaigari_00000558(...);
extern "C" s32 sub_DllKawaigari_00000560(...);
extern "C" s32 sub_DllKawaigari_00000568(...);
extern "C" s32 sub_DllKawaigari_00000570(u8 *, int);
extern "C" s32 sub_DllKawaigari_00000578(s32, s32);
extern "C" s32 sub_DllKawaigari_00000580(s32, s32, int);
extern "C" s32 sub_DllKawaigari_00000588(s32, int, s32);
extern "C" s32 sub_DllKawaigari_00000590(s32);




































extern s32 data_00616EA4;
extern s32 data_000E095C;
extern s32 data_DllKawaigari_000E095C;
extern s32 data_DllKawaigari_000E0962;

extern "C" s32 sub_DllKawaigari_00039174(u8 *arg0, s32 arg1, s32 arg2, s32 arg3, u8 *arg4) {
    s32 temp_r0_2;
    s16 temp_r1;
    s32 var_r0;
    s32 var_r1;
    u8 temp_r0;
    u8 *temp_r4;
    u8 *arg0_s4C = arg0 + 0x4C;
    temp_r0 = *arg4;
    switch (temp_r0) {
        /* switch 1; irregular */
    default:
        /* switch 1 */
block_4:
        sub_DllKawaigari_000004B0(1, 0);
        sub_DllKawaigari_000003E8();
        do {
        } while (sub_DllKawaigari_000003F0() != 0);
        sub_DllKawaigari_000004B8(4);
        sub_DllKawaigari_000004C0(1);
        sub_DllKawaigari_000004C8(0);
        sub_DllKawaigari_000004D0(0);
        sub_DllKawaigari_000004D8(1);
        sub_DllKawaigari_000004E0(arg0 + 0xC);
        sub_DllKawaigari_000004E8((s16) M2C_FIELD(arg0, s32 *, 0x20));
        sub_DllKawaigari_000004F0((s16) M2C_FIELD(arg0, s32 *, 0x24));
        sub_DllKawaigari_000004F8(0);
        sub_DllKawaigari_00000500(0xFF);
        M2C_FIELD(arg0, s32 *, 0x18) = sub_DllKawaigari_00000508(1);
        temp_r0_2 = (s16) M2C_FIELD(arg0, s32 *, 0x20);
        temp_r1 = (s16) M2C_FIELD(arg4, s32 *, 0x24);
        M2C_FIELD(arg0, s32 *, 0x14) = (s32) (2 * temp_r0_2 * temp_r1);
        M2C_FIELD(arg0, s32 *, 0x1C) = sub_DllKawaigari_00000510(temp_r0_2, temp_r1, 1);
        s32 val = M2C_FIELD(arg0, s32 *, 0);
        sub_DllKawaigari_00000420(arg0 + 0x10, val, 1, M2C_FIELD(arg0, s32 *, 0x14), (s32) (s16) M2C_FIELD(arg0, s32 *, 0x18));
        sub_DllKawaigari_00000418(3);
        sub_DllKawaigari_00000518(2, 1);
        sub_DllKawaigari_00000520(2, 0);
        sub_DllKawaigari_00000528(2, 2);
        sub_DllKawaigari_00000530(2, 0);
        sub_DllKawaigari_00000520(2, 1);
        sub_DllKawaigari_00000538(2, 1);
        sub_DllKawaigari_00000540(2, 5);
        sub_DllKawaigari_00000548(2, 1);
        sub_DllKawaigari_00000428(1);
        *arg4 = 0;
        M2C_FIELD(arg0, s32 *, 0x28) = 1;
        sub_DllKawaigari_000003D8(arg0 + 0x30);
        M2C_FIELD(arg0, s32 *, 0x2C) = 0;
        sub_DllKawaigari_000003E0(arg0 + 0x2C + 4);
        u8 *arg0_3c = arg0 + 0x3C;
        sub_DllKawaigari_000003D8(arg0_3c + 0x4);
        M2C_FIELD(arg0_3c, s32 *, 0x0) = 0;
        sub_DllKawaigari_000003E0(arg0 + 0x3C + 4);
        temp_r4 = arg0 + 0x4C;
        sub_DllKawaigari_000003D8(temp_r4 + 4);
        M2C_FIELD(arg0_s4C, s32 *, 0x0) = 0;
        sub_DllKawaigari_000003E0(temp_r4 + 4);
        return 0;
    case 0:
        /* switch 1 */
        if ((s32) (sub_DllKawaigari_00000550(&data_00616EA4, &data_DllKawaigari_000E095C, 0, arg3) & 0x80000000) < 0) {
            /* Duplicate return node #27. Try simplifying control flow for better match */
            return 1;
        }
        *arg4 = 1;
    case 1:
        /* switch 1 */
if (sub_DllKawaigari_00000558(&data_006172D4, &data_DllKawaigari_000E0962) != 0) {
            *arg4 = 2;
        case 2:
            /* switch 1 */
            switch (arg2) {
                /* switch 2; irregular */
            case 0:
                /* switch 2 */
                var_r0 = 0x280;
                var_r1 = 0x1E0;
                M2C_FIELD(arg0, s32 *, 0x20) = var_r0;
                M2C_FIELD(arg0, s32 *, 0x24) = var_r1;
                break;
            case 1:
                /* switch 2 */
                var_r0 = 0x140;
                var_r1 = 0xF0;
                {
                    M2C_FIELD(arg0, s32 *, 0x20) = var_r0;
                    M2C_FIELD(arg0, s32 *, 0x24) = var_r1;
                    break;
                }
            case 2:
                /* switch 2 */
                var_r0 = 0xA0;
                var_r1 = 0x78;
                {
                    M2C_FIELD(arg0, s32 *, 0x20) = var_r0;
                    M2C_FIELD(arg0, s32 *, 0x24) = var_r1;
                    break;
                }
            case 5:
                /* switch 2 */
                var_r0 = 0x100;
                var_r1 = 0xC0;
                {
                    M2C_FIELD(arg0, s32 *, 0x20) = var_r0;
                    M2C_FIELD(arg0, s32 *, 0x24) = var_r1;
                    break;
                }
            }
            u8 * arg0_in = arg0;
            sub_DllKawaigari_00000568(1, sub_DllKawaigari_00000560((s16) M2C_FIELD(arg0_in, s32 *, 0x20), (s16) M2C_FIELD(arg0_in, s32 *, 0x24)), (s16) M2C_FIELD(arg0_in, s32 *, 0x20), (s16) M2C_FIELD(arg0_in, s32 *, 0x24));
            sub_DllKawaigari_00000570(arg0 + 8, 1);
            sub_DllKawaigari_00000578(arg1, arg3);
            sub_DllKawaigari_00000580(arg1, arg2, 3);
            sub_DllKawaigari_00000588(arg1, 3, 3);
            *arg4 = 3;
        case 3:
            /* switch 1 */
            if ((s32) (sub_DllKawaigari_00000590(arg1) & 0x80000000) >= 0) {
                *arg4 = 4;
                goto block_4;
            }
            /* Duplicate return node #27. Try simplifying control flow for better match */
            return 1;
        }
        return 1;
    }
}
