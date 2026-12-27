//@flags: fpreg
//! 0x003432B8 sub_main_003432B8
#include "types.h"
#include "Vec3.h"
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
extern "C" s32 sub_main_001F6628(const void *);


extern "C" s32 sub_00126174(...);
extern "C" s32 sub_main_00175A58(s32);
extern "C" s32 sub_main_003031FE(...);
extern "C" s32 sub_main_003A30A8(int, int, int, int);
extern "C" s32 sub_main_003A3284(...);
extern "C" s32 sub_main_003A3498(s32, f32, f32);
extern "C" f32 sub_main_003A36D8(s32, int);
extern "C" s32 *sub_main_003A44C4(s32, s32, u8, s32 *, f32);
extern "C" u8 *sub_main_003A7FF4(void);
extern "C" f32 sub_main_00419158(int);










extern f32 data_0058BA28;
extern f32 data_0058BA2C;
extern s32 data_005F4F14;
extern s32 data_005F4F24;
extern s32 data_00630DEC;

extern "C" void sub_main_003432B8(u8 *arg0, s32 arg1, s32 arg2) {
    s32 h0 = arg2;
    f32 temp_s17;
    f32 temp_s18;
    f32 temp_s18_c;
    f32 temp_s16;
    s16 temp_r0_2;
    s32 temp_r5;
    if ((M2C_FIELD(arg0, u8 *, 0x15) != 0) && (M2C_FIELD(arg0, u8 *, 0x14) == 0)) {
        temp_s18 = M2C_FIELD(sub_main_003A7FF4(), f32 *, 4);
        temp_s18_c = temp_s18;
        u32 h3 = (0x78 - M2C_FIELD(arg0, s16 *, 6)) + h0 + 3;
        temp_r5 = h3;
        temp_s16 = sub_main_00419158(-1) * data_0058BA28;
        temp_s17 = sub_main_00419158(-1) * data_0058BA2C;
        if (!(M2C_FIELD(&data_005F4F14, s32 *, 0x10) & 1) && (sub_main_003031FE(&data_005F4F24) != 0)) {
            M2C_FIELD(&data_00630DEC, f32 *, 0) = 1.0f;
            f32 h1 = 0.8f;
            M2C_FIELD(&data_00630DEC, Vec3 *, 4).Set(h1, 0.17f, 1.0f);
            sub_00126174(&data_005F4F24);
        }
        sub_main_003A30A8(0x19, 0, 0x10E, 0xF0);
        sub_main_003A3498(sub_main_00175A58(arg1), temp_s16, temp_s17);
        if (M2C_FIELD(arg0, u16 *, 0x2E) == 0) {
            temp_r0_2 = (s16) (s32) sub_main_003A36D8(sub_main_001F6628(M2C_FIELD(arg0, u8 **, 0x24)), 0);
            {
                u16 *at_1 = &M2C_FIELD(arg0, u16 *, 0x2E);
                s32 h2 = (u16) temp_r0_2;
                *at_1 = h2;
            }
            if ((s32) temp_r0_2 < 0x10E) {
                M2C_FIELD(arg0, s16 *, 0x30) = (s16) (0x10E - temp_r0_2);
            }
        }
        sub_main_003A3284(sub_00126174(sub_main_003A44C4(M2C_FIELD(arg0, s16 *, 0x30) + 0x19, temp_r5, sub_main_001F6628(M2C_FIELD(arg0, u8 **, 0x24)), &data_00630DEC, temp_s18_c)));
    }
}
