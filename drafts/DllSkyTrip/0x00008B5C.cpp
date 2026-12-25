//! DllSkyTrip:0x00008B5C sub_DllSkyTrip_00008B5C
#include "types.h"
//m2c-draft: tools/g6/m2c_draft.py, m2c's draft as it compiled; tidy later
typedef long long s64;
typedef unsigned long long u64;
#include "m2c_pmf.h"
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


extern "C" s32 sub_DllSkyTrip_00000528(void);
extern "C" s32 sub_DllSkyTrip_00000530(s32);
extern "C" s32 sub_DllSkyTrip_00000538(...);
extern "C" s32 sub_DllSkyTrip_00000540(u8 **, u8 **, int, int);
extern "C" s32 sub_DllSkyTrip_00000548(u8 **);
extern "C" s32 sub_DllSkyTrip_00002608(u8 *);
extern "C" s32 sub_DllSkyTrip_000043BC(s32);
extern "C" s32 sub_DllSkyTrip_000046E4(s32);
extern "C" s32 sub_DllSkyTrip_00009660(u8 *);
extern "C" s32 sub_DllSkyTrip_0000BC14(u8 *);
#include "m2c_pmf.h"










extern s32 data_DllSkyTrip_00011470;

extern "C" u8 sub_DllSkyTrip_00008B5C(u8 *arg0) {
    s32 temp_r6;
    s32 var_r5;
    s32 var_r6;
    
    
    
    u8 **var_r5_2;
    
    

    (((M2cPmfHost *)arg0)->*((M2cPmf *)&data_DllSkyTrip_00011470)[M2C_FIELD(arg0, u8 *, 0xA4)])();
    u8 * temp_r0_2 = M2C_FIELD(arg0, u8 **, 0x150);
    if (temp_r0_2 != 0 && M2C_FIELD(temp_r0_2, u8 **, 0x24) != 0 && sub_DllSkyTrip_00000528() != 0) {
        var_r5 = 1;
        var_r6 = 0;
    } else if (M2C_FIELD(arg0, u8 *, 0xA4) != 8 && M2C_FIELD(arg0, s32 *, 0xB0) != 0) {
        var_r5 = 0;
        var_r6 = 1;
    } else {
        var_r5 = 0;
        var_r6 = 0;
    }
    sub_DllSkyTrip_0000BC14(arg0);
    if ((M2C_FIELD(arg0, u8 *, 0xA8) != 0) && (M2C_FIELD(arg0, s32 *, 0xD0) != 0) && (M2C_FIELD(arg0, u8 ***, 0xD4) != 0)) {
        if (var_r6 != 0) {
            sub_DllSkyTrip_00009660(arg0);
        }
        sub_DllSkyTrip_00000530(M2C_FIELD(arg0, s32 *, 0xD0));
        u8 ** temp_r0_3 = M2C_FIELD(arg0, u8 ***, 0xD4);
        M2C_FIELD(*temp_r0_3, s32 (**)(u8 **, s32), 0x10)(temp_r0_3, 0);
          u8 **zero_ptr = 0;
        if (var_r5 == 0) {
            var_r5_2 = M2C_FIELD(M2C_FIELD(arg0, u8 **, 0xB4), u8 ***, 0x14);
        } else {
            u8 * temp_r0_4 = M2C_FIELD(M2C_FIELD(arg0, u8 **, 0x150), u8 **, 0x24);
            if (temp_r0_4 != 0) {
                var_r5_2 = M2C_FIELD(M2C_FIELD(temp_r0_4, u8 **, 0xC), u8 ***, 0x10);
            } else {
                  var_r5_2 = zero_ptr;
            }
        }
        M2C_FIELD(*var_r5_2, s32 (**)(u8 **), 0x48)(var_r5_2);
        if (var_r6 != 0) {
            s32 flyer = M2C_FIELD(arg0, s32 *, 0xB0);
            sub_DllSkyTrip_000046E4(flyer);
            sub_DllSkyTrip_000043BC(flyer);
            sub_DllSkyTrip_00002608(M2C_FIELD(arg0, u8 **, 0xB4));
        }
        u8 ** temp_r0_5 = M2C_FIELD(arg0, u8 ***, 0xD4);
        M2C_FIELD(*temp_r0_5, s32 (**)(u8 **, s32), 0x10)(temp_r0_5, 1);
        sub_DllSkyTrip_00000538(M2C_FIELD(arg0, u8 ***, 0xD4), var_r5_2, 0, 1, 7);
        u8** a_97 = var_r5_2;
        sub_DllSkyTrip_00000538(M2C_FIELD(arg0, u8 ***, 0xD4), a_97, 0, 0, 3);
        sub_DllSkyTrip_00000538(M2C_FIELD(arg0, u8 ***, 0xD4), var_r5_2, 0, 0, 6);
        { int k0 = 0; sub_DllSkyTrip_00000538(M2C_FIELD(arg0, u8 ***, 0xD4), var_r5_2, k0, 0, 0);
         }sub_DllSkyTrip_00000540(M2C_FIELD(arg0, u8 ***, 0xD4), var_r5_2, 0, -1);
        sub_DllSkyTrip_00000548(M2C_FIELD(arg0, u8 ***, 0xD4));
    }
    u8 var_r0 = M2C_FIELD(arg0, u8 *, 0xA7);
    if (var_r0 != 0) {
        var_r0 = 1;
    }
    return var_r0;
}
