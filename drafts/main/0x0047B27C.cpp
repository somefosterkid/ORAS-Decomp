//@flags: fpreg
//! 0x0047B27C sub_main_0047B27C
#include "types.h"
#include "Unk_main_vtable_005E0F20.h"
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


extern "C" s32 sub_00126174(s32 a, s32 b, s32 c);
extern "C" s32 sub_main_00123574(...);
extern "C" u8 *sub_main_001235A8(u32 size, void* heap);
extern "C" s32 sub_main_0015EBE0(void* p, u32 n);
extern "C" s32 sub_main_00395F0C(u8 *);
extern "C" s32 sub_main_0047B51C(...);
extern "C" s32 sub_main_0047BB1C(...);
extern "C" f32 sub_main_004CC584(s32);








extern "C" void sub_main_0047B27C(u8 *arg0, u8 *arg1, s32 arg2, s32 arg3, s32 arg4) {
    s32 temp_r0;
    void *temp_r5;
    s32 var_r5;
    s32 var_r5_2;
    u8 **temp_r4_2;
    u8 *temp_r4;
    u8 *temp_r4_3;
    u8 *var_r0;
    temp_r0 = M2C_FIELD(arg0, s32 *, 0xB0);
    temp_r4 = M2C_FIELD((temp_r0 + (arg4 * 4)), u8 **, 0);
    if (temp_r4 == 0) {
        if (arg1 != 0) {
            temp_r4_2 = (u8 **) (temp_r0 + (arg4 * 4));
            {
                void * rc = M2C_FIELD(arg1, void **, 4);
                temp_r5 = rc;
            }
            if (!((s32) M2C_FIELD(arg0, s32 *, 0xC4) <= 0)) {
                var_r0 = sub_main_001235A8(0x3C, temp_r5);
                if (!(var_r0 == 0)) {
                    var_r0 = (u8 *) (sub_main_00395F0C(var_r0 + 8) - 8);
                }
                *temp_r4_2 = var_r0;
                M2C_FIELD(*temp_r4_2, s32 *, 0) = sub_main_00123574(M2C_FIELD(arg0, s32 *, 0xC4) * 0xA8, temp_r5);
                temp_r4_3 = *temp_r4_2;
                if (temp_r4_3 == 0) {
                    sub_00126174(0, 0, 0);
                } else {
                    var_r5_2 = 0;
                    if (!((s32) M2C_FIELD(arg0, s32 *, 0xC4) <= 0)) {
                        do {
                            M2C_FIELD(temp_r4_3, s8 *, 0x2C) = 0;
                            M2C_FIELD(temp_r4_3, f32 *, 0x34) = 0.0f;
                            M2C_FIELD(temp_r4_3, f32 *, 0x30) = 0.0f;
                            M2C_FIELD(temp_r4_3, f32 *, 0x38) = 0.0f;
                            void* arg0_136 = (void *)(M2C_FIELD(temp_r4_3, s32 *, 0) + (var_r5_2 * 0xA8));
                            sub_main_0015EBE0(arg0_136, 0xA8);
                            var_r5_2 += 1;
                        } while ((s32) M2C_FIELD(arg0, s32 *, 0xC4) > var_r5_2);
                    }
                }
            } else {
                sub_00126174(0, 0, 0);
            }
        } else {
            return;
        }
    } else {
        var_r5 = 0;
        if (!((s32) M2C_FIELD(arg0, s32 *, 0xC4) <= 0)) {
            do {
                M2C_FIELD(temp_r4, s8 *, 0x2C) = 0;
                M2C_FIELD(temp_r4, f32 *, 0x34) = 0.0f;
                M2C_FIELD(temp_r4, f32 *, 0x30) = 0.0f;
                M2C_FIELD(temp_r4, f32 *, 0x38) = 0.0f;
                void* arg0_148 = (void *)(M2C_FIELD(temp_r4, s32 *, 0) + (var_r5 * 0xA8));
                sub_main_0015EBE0(arg0_148, 0xA8);
                var_r5 += 1;
            } while ((s32) M2C_FIELD(arg0, s32 *, 0xC4) > var_r5);
        }
    }
    sub_main_0047BB1C(arg0, arg2, M2C_FIELD((M2C_FIELD(arg0, s32 *, 0xB0) + (arg4 * 4)), s32 *, 0));
    reinterpret_cast<Unk_main_vtable_005E0F20 *>(arg0)->vf22(arg4, 0.0f, sub_main_004CC584((s32)M2C_FIELD(M2C_FIELD((M2C_FIELD(arg0, s32 *, 0xB0) + (arg4 * 4)), u8 **, 0), s32 *, 4)));
    sub_main_0047B51C(arg0, M2C_FIELD((M2C_FIELD(arg0, s32 *, 0xB0) + (arg4 * 4)), s32 *, 0));
}
