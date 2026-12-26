//@flags: fpreg
//! DllField:0x00078484 sub_DllField_00078484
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


extern "C" s32 sub_DllField_000001E0(...);
extern "C" s32 sub_DllField_000001E8(...);
extern "C" s32 sub_DllField_00000B10(s32, int);
extern "C" s32 sub_DllField_00000B18(void* dev, u32 i);
extern "C" s32 sub_DllField_00000B88(f32 *);
extern "C" u32 sub_DllField_00000B90(void);
extern "C" f32 sub_DllField_00000B98(s32);
extern "C" f32 sub_DllField_00000BA0(s32);
extern "C" u32 sub_DllField_00000BA8(void);
extern "C" u16 *sub_DllField_00000BE0(s32);
extern "C" s32 sub_DllField_00000E80(s32, int);
extern "C" s32 sub_DllField_00001180(...);
extern "C" s32 sub_DllField_000038B8(s32, s32 *);
extern "C" s32 sub_DllField_0008EA0C(u8 *, s32, s32 *, s32, f32, f32);














extern s32 data_0062F874;
extern s32 data_006AD528;

typedef u8 undefined;
typedef u8 undefined1;
typedef u16 undefined2;
typedef u32 undefined3;
typedef u32 undefined4;
typedef u8 byte;
typedef u16 ushort;
typedef u32 uint;
typedef u32 ulong;
typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong;
typedef long long longlong;
typedef unsigned long long undefined8;
//! DllField:0x00078484 sub_DllField_00078484
extern "C" void sub_DllField_00078484(u8 *arg0) {
    s32 sp0[9];
    f32 vec[3];
    f32 temp_s16;
    s32 temp_r7;
    u16 temp_r7_2;
    s32 *pm;
    u32 var_r6;
    u8 *temp_sb;
    u8 *temp_r0;
    if (M2C_FIELD(arg0, s8 *, 0x7C0) != 0) {
        temp_r7 = sub_DllField_00000B10(M2C_FIELD(M2C_FIELD(arg0, u8 **, 0x34), s32 *, 0x14C), 0);
        sub_DllField_00000B18(M2C_FIELD(M2C_FIELD(arg0, u8 **, 0x34), void **, 0x14C), 0);
        var_r6 = (sub_DllField_00000B90());
        temp_s16 = -sub_DllField_00000B98(temp_r7);
        vec[0] = sub_DllField_00000BA0(temp_r7);
        vec[2] = temp_s16;
        vec[1] = 0.0f;
        vec[2] = temp_s16;
        f32 h0 = vec[1];
        if ((vec[0] * vec[0]) + (vec[1] * h0) + (vec[2] * vec[2]) > 0.0f) {
            sub_DllField_00000B88(vec);
            var_r6 = var_r6 | sub_DllField_00000BA8();
        }
        sub_DllField_000038B8(M2C_FIELD(arg0, s32 *, 0xC), sp0);
        temp_r7_2 = *sub_DllField_00000BE0(M2C_FIELD(arg0, s32 *, 0xC));
        temp_r0 = M2C_FIELD((M2C_FIELD(arg0, u8 **, 0x34)), u8 **, 0x100);
        u8 * arg0_t58 = arg0;
        temp_sb = arg0_t58 + 0x400 + 0x37C;
        if (!(M2C_FIELD(temp_r0, s8 *, 0xE54) == -1)) {
            if (M2C_FIELD(temp_r0, u8 *, 0xFC8) == 1) {
                goto block_9;
            }
        }
        u8 * h2 = temp_r0;
        if (M2C_FIELD(h2, s8 *, 0xE54) != -1) {
            if (sub_DllField_00000E80(M2C_FIELD(arg0, s32 *, 0xC), 0x04000000) != 0) {
                pm = sp0;
                if (!(data_0062F874 & 1)) {
                    goto block_10;
block_9:
                    sub_DllField_0008EA0C(arg0 + 0x740, M2C_FIELD(temp_r0, s32 *, 0xAA4), sp0, 1, 1.0f, 1.0f);
                    sub_DllField_0008EA0C(temp_sb, M2C_FIELD(M2C_FIELD(M2C_FIELD(arg0, u8 **, 0x34), u8 **, 0x100), s32 *, 0xAA4), sp0, 1, 1.0f, 1.0f);
                    goto block_28;
block_10:
                    if (!(sub_DllField_000001E0(&data_0062F874) == 0)) {
                        s32* p_data_006AD52863 = &data_006AD528;
                        {
                            f32 w0 = (1.0f);
                            f32 w1 = (0.0f);
                            f32 w2 = (0.0f);
                            f32 w3 = (0.0f);
                            M2C_FIELD(&(*p_data_006AD52863), f32 *, 0) = w0;
                            M2C_FIELD(&(*p_data_006AD52863), f32 *, 4) = w1;
                            M2C_FIELD(&(*p_data_006AD52863), f32 *, 8) = w2;
                            M2C_FIELD(&(*p_data_006AD52863), f32 *, 0xC) = w3;
                        }
                        M2C_FIELD(((s32 *)((u8 *)(&(*p_data_006AD52863)) + 0xC)), f32 *, 4) = 1.0f;
                        M2C_FIELD(&(*p_data_006AD52863), f32 *, 0x14) = 0.0f;
                        M2C_FIELD(&(*p_data_006AD52863), f32 *, 0x18) = 0.0f;
                        M2C_FIELD(&(*p_data_006AD52863), f32 *, 0x1C) = 0.0f;
                        M2C_FIELD(((s32 *)((u8 *)(&(*p_data_006AD52863)) + 0x1C)), f32 *, 4) = 1.0f;
                        sub_DllField_000001E8(&data_0062F874);
                    }
                }
                pm = pm;
                sub_DllField_00001180(pm, &data_006AD528);
            }
            sub_DllField_0008EA0C(arg0 + 0x740, M2C_FIELD(M2C_FIELD(M2C_FIELD(arg0, u8 **, 0x34), u8 **, 0x100), s32 *, 0xAA4), sp0, 1, 1.0f, 0.6f);
            sub_DllField_0008EA0C(temp_sb, M2C_FIELD(M2C_FIELD(M2C_FIELD(arg0, u8 **, 0x34), u8 **, 0x100), s32 *, 0xAA4), sp0, 1, 1.0f, 1.0f);
        } else {
            switch (M2C_FIELD(arg0, u8 *, 0x14)) {
            case 0:
            case 6:
            case 7:
            case 8:
            case 0xE:
                if (M2C_FIELD(arg0, s32 *, 0x6AC) != 2) {
                    goto block_27;
                }
                break;
            default:
                break;
            }
            if (!(M2C_FIELD(arg0, u16 *, 0x7BC) != var_r6)) {
                if (M2C_FIELD(arg0, u16 *, 0x7BE) != temp_r7_2) {
                    goto block_27;
                }
            } else {
block_27:
                M2C_FIELD(arg0, s32 *, 0x6AC) = 0;
                sub_DllField_0008EA0C(arg0 + 0x740, M2C_FIELD(M2C_FIELD((M2C_FIELD(arg0, u8 **, 0x34)), u8 **, 0x100), s32 *, 0xAA4), sp0, 0, 1.0f, 1.0f);
                sub_DllField_0008EA0C(temp_sb, M2C_FIELD(M2C_FIELD(M2C_FIELD(arg0, u8 **, 0x34), u8 **, 0x100), s32 *, 0xAA4), sp0, 0, 1.0f, 1.0f);
            }
        }
block_28:
        M2C_FIELD(arg0, u16 *, 0x7BE) = temp_r7_2;
        M2C_FIELD(arg0, u16 *, 0x7BC) = var_r6;
    }
    return;
}
