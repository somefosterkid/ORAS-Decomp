//@flags: fpreg
#include "m2c_pmf.h"
//! DllSparring:0x00014AB4 sub_DllSparring_00014AB4
#include "types.h"
#include "Vec3.h"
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


extern "C" f32 sub_DllSparring_000006A8(f32);
extern "C" s32 sub_DllSparring_000006B0(u8 *, u8 *, u8 *);


extern s32 data_DllSparring_0001E418;

extern "C" void sub_DllSparring_00014AB4(u8 *arg0, s32 arg1) {
    s32 sp0[12];
    s32 sp30[4];
    
    
    
    
    
    
    
    
    
    
    
    
    
    
    
    
    
    

    if (!(M2C_BITWISE(s32, M2C_FIELD(arg0, f32 *, 0xD0)) == 0x3F800000)) {
        f32 var_s0 = M2C_FIELD(arg0, f32 *, 0xD0) + M2C_FIELD(arg0, f32 *, 0xD4);
        M2C_FIELD(arg0, s32 *, 0xD0) = M2C_BITWISE(s32, var_s0);
        if (!(M2C_BITWISE(s32, var_s0) <= 0x3F800000)) {
            var_s0 = 1.0f;
        }
        { s32 *at = &M2C_FIELD(arg0, s32 *, 0xD0); *at  = M2C_BITWISE(s32, var_s0);
         }M2C_FIELD(arg0, f32 *, 0x10) = (f32) ((M2C_FIELD(arg0, f32 *, 0xB8)) + (var_s0 * (M2C_FIELD(arg0, f32 *, 0xC4) - (M2C_FIELD(arg0, f32 *, 0xB8)))));
        M2C_FIELD(arg0, f32 *, 0x14) = (f32) ((M2C_FIELD(arg0, f32 *, 0xBC)) + (var_s0 * (M2C_FIELD(arg0, f32 *, 0xC8) - (M2C_FIELD(arg0, f32 *, 0xBC)))));
        M2C_FIELD(arg0, f32 *, 0x18) = (f32) ((M2C_FIELD(arg0, f32 *, 0xC0)) + (var_s0 * (M2C_FIELD(arg0, f32 *, 0xCC) - (M2C_FIELD(arg0, f32 *, 0xC0)))));
    }
    f32 var_s0_2 = M2C_FIELD(arg0, f32 *, 0xB4) + 3.0f;
    M2C_FIELD(arg0, f32 *, 0xB4) = var_s0_2;
    if (!(M2C_BITWISE(s32, var_s0_2) < 0x43B40000)) {
        var_s0_2 -= 360.0f;
        M2C_FIELD(arg0, f32 *, 0xB4) = var_s0_2;
    }
    M2C_FIELD(arg0, f32 *, 0x20) = (f32) (sub_DllSparring_000006A8(var_s0_2 * 0.7111111f) * 0.125f);
    M2C_FIELD(arg0, f32 *, 0x24) = 0.0f;
    u8 ** temp_r5 = M2C_FIELD(arg0, u8 ***, 0xA4);
    M2C_FIELD(M2C_FIELD(arg0, u8 **, 0), s32 (**)(s32 *, u8 *), 0x34)(sp30, arg0);
    M2C_FIELD(*temp_r5, s32 (**)(u8 **, s32 *), 0x30)(temp_r5, sp30);
    u8 ** temp_r0 = M2C_FIELD(arg0, u8 ***, 0xA4);
    M2C_FIELD(*temp_r0, s32 (**)(u8 **, u8 *), 0x44)(temp_r0, arg0 + 0x1C);
    u8 ** temp_r5_2 = M2C_FIELD(arg0, u8 ***, 0xA4);
    M2C_FIELD(M2C_FIELD(arg0, u8 **, 0), s32 (**)(s32 *, u8 *), 0x58)(sp0, arg0);
    M2C_FIELD(*temp_r5_2, s32 (**)(u8 **, s32 *), 0x54)(temp_r5_2, sp0);
    u8 ** temp_r5_3 = M2C_FIELD(arg0, u8 ***, 0xA4);
    u8 **temp_r5_3_s = temp_r5_3;
    M2C_FIELD(*temp_r5_3, s32 (**)(u8 **, s32), 0x98)(temp_r5_3_s, M2C_FIELD(M2C_FIELD(arg0, u8 **, 0), s32 (**)(u8 *), 0x9C)(arg0));
    u8 ** temp_r5_4 = M2C_FIELD(arg0, u8 ***, 0xAC);
    M2C_FIELD(M2C_FIELD(arg0, u8 **, 0), s32 (**)(s32 *, u8 *), 0x34)(sp30, arg0);
    M2C_FIELD(*temp_r5_4, s32 (**)(u8 **, s32 *), 0x30)(temp_r5_4, sp30);
    u8 ** temp_r0_2 = M2C_FIELD(arg0, u8 ***, 0xAC);
    M2C_FIELD(*temp_r0_2, s32 (**)(u8 **, u8 *), 0x44)(temp_r0_2, arg0 + 0x1C);
    u8 ** temp_r5_5 = M2C_FIELD(arg0, u8 ***, 0xAC);
    M2C_FIELD(M2C_FIELD(arg0, u8 **, 0), s32 (**)(s32 *, u8 *), 0x58)(sp0, arg0);
    M2C_FIELD(*temp_r5_5, s32 (**)(u8 **, s32 *), 0x54)(temp_r5_5, sp0);
    u8 ** temp_r5_6 = M2C_FIELD(arg0, u8 ***, 0xA8);
    M2C_FIELD(M2C_FIELD(arg0, u8 **, 0), s32 (**)(s32 *, u8 *), 0x34)(sp30, arg0);
    M2C_FIELD(*temp_r5_6, s32 (**)(u8 **, s32 *), 0x30)(temp_r5_6, sp30);
    u8 ** temp_r0_3 = M2C_FIELD(arg0, u8 ***, 0xA8);
    M2C_FIELD(*temp_r0_3, s32 (**)(u8 **, u8 *), 0x44)(temp_r0_3, arg0 + 0x1C);
    u8 ** temp_r5_7 = M2C_FIELD(arg0, u8 ***, 0xA8);
    M2C_FIELD(M2C_FIELD(arg0, u8 **, 0), s32 (**)(s32 *, u8 *), 0x58)(sp0, arg0);
    M2C_FIELD(*temp_r5_7, s32 (**)(u8 **, s32 *), 0x54)(temp_r5_7, sp0);
    u8 ** temp_r5_8 = M2C_FIELD(arg0, u8 ***, 0xA8);
    M2C_FIELD(sp30, Vec3 *, 0).Set(0.01f, 0.01f, 0.01f);
    M2C_FIELD(*temp_r5_8, s32 (**)(u8 **, s32 *), 0x5C)(temp_r5_8, sp30);
    if (M2C_FIELD(arg0, u8 *, 0xFC) != 0) {
        s32 temp_r0_4 = M2C_FIELD(arg0, s32 *, 0xF4);
        switch (temp_r0_4) {
        case 0:
            {
            f32 temp_s0_3 = M2C_FIELD(arg0, f32 *, 0x100) + 0.2f;
            M2C_FIELD(arg0, f32 *, 0x100) = temp_s0_3;
            if (!(M2C_BITWISE(s32, temp_s0_3) < 0x3F000000)) {
                M2C_FIELD(arg0, f32 *, 0x100) = 0.5f;
                M2C_FIELD(arg0, s32 *, 0xF4) = 1;
            }
            }
            break;
        case 1:
            {
                f32 temp_s0_2 = M2C_FIELD(arg0, f32 *, 0x100) - 0.2f;
                M2C_FIELD(arg0, f32 *, 0x100) = temp_s0_2;
                if (!(temp_s0_2 <= 0.0f)) {
                } else {
                    M2C_FIELD(arg0, f32 *, 0x100) = 0.0f;
                    M2C_FIELD(arg0, u8 *, 0xFC) = 0U;
                }
            }
            break;
        }
        
        f32 temp_r0_5 = M2C_FIELD(arg0, f32 *, 0x100);
        M2C_FIELD(arg0, f32 *, 0x114) = temp_r0_5;
        M2C_FIELD(arg0, f32 *, 0x10C) = temp_r0_5;
        { f32 *at_2 = &M2C_FIELD((arg0 + 0x104), f32 *, 0); *at_2  = 0.0f;
         }M2C_FIELD((arg0 + 0x104), f32 *, 4) = 0.0f;
sub_DllSparring_000006B0((arg0 + 0x104), arg0 + 0x60, arg0 + 0x104);
    }
    s32* p_data_DllSparring_0001E4185 = &data_DllSparring_0001E418;
    s32 (M2cPmfHost::* const &fn)(s32) = ((s32 (M2cPmfHost::**)(s32))&(*p_data_DllSparring_0001E4185))[M2C_FIELD(arg0, s32 *, 4)];
    (((M2cPmfHost *)arg0)->*fn)(arg1);
}
