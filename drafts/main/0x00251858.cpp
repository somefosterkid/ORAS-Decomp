//! 0x00251858 sub_main_00251858
#include "types.h"
#include "proto/sub_0016035C.h"

extern "C" void sub_main_0017E9BC(void *mutex);
extern "C" s8 sub_main_0017EA10(void *mutex);
extern "C" s32 sub_main_002CC6A0(void *, s32, s32, s32);

extern const u8 data_0059CFB8[];
extern u8 data_006124E0[];

#include "main/Unk_00251858.h"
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
#define MULT_HI(a, b) (0)
#define MULTU_HI(a, b) (0)
#define DMULT_HI(a, b) (0)
#define DMULTU_HI(a, b) (0)
#define CLZ(x) (0)
#define REVERSE_BITS(x) (0)
#define ROTATE_RIGHT(x, shift) (0)
#define ARM_RRX(x, carry) (0)
#define BSWAP32(x) (0)
#define BSWAP16(x) (0)
#define BSWAP16X2(x) (0)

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

extern "C" s32 sub_main_00251858(s32 arg0, u8 *arg1, s32 arg2, s32 arg3) {
    Obj00251858 *obj = reinterpret_cast<Obj00251858 *>(arg1 + 0x1000 + 0x5C);
    s32 flag32 = (arg0 & ~0xFF) | 1;
    s8 flag = static_cast<s8>(flag32);
    s32 code;
    s32 result;
    s32 value;
    s32 out_code;

    sub_main_0017E9BC(obj);

    if (arg3 == 0) {
        code = 1;
    } else if (arg3 == 1) {
        code = 3;
    } else if (arg3 == 2) {
        code = 2;
    } else {
        code = 1;
    }

    if (sub_main_002CC6A0(arg1 + 0x38, arg2, code, 1) < 0) {
        out_code = 0x80050001;
        if (flag != 0) {
            if (obj->m_2c == 2) {
                value = 1;
                if (M2C_FIELD(&data_006124E0, u8 *, 4) == 0) {
                    sub_0016035C(reinterpret_cast<void *>(reinterpret_cast<u8 *>(obj) + 8));
                }
            } else if (obj->m_2c != 1) {
                value = 0;
            } else {
                s32 masked = obj->m_28;
                if (masked == 0) {
                    value = 0;
                } else {
                    masked &= ~M2C_FIELD(&data_006124E0, s32 *, 0x54);
                    if (masked == 0) {
                        if (M2C_FIELD(&data_006124E0, u8 *, 4) == 0) {
                            sub_0016035C(reinterpret_cast<void *>(reinterpret_cast<u8 *>(obj) + 8));
                        }
                    }
                    value = masked;
                }
            }
        } else {
            value = flag;
        }
        result = value;
    } else {
        out_code = 0x10001;
        if (flag != 0) {
            result = sub_main_0017EA10(obj);
        } else {
            result = flag;
        }
    }

    M2C_FIELD(arg0, s32 *, 0) = out_code;
    M2C_FIELD(arg0, void **, 4) = reinterpret_cast<void *>(const_cast<u8 *>(data_0059CFB8));
    M2C_FIELD(arg0, s32 *, 8) = 0x6F;
    return result;
}
