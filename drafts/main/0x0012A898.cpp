//@flags: fpreg
//! 0x0012A898 sub_main_0012A898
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
extern "C" void sub_main_001288DC(s32 arc, s32 offset, s32 size, u8 *dst, s32 *result);
extern "C" void sub_main_0012894C(s32 arc, s32 id, s32 *info);
extern "C" u8 *sub_main_0012BB30(s32 heap, s32 size, s32 align, s32 flag);
extern "C" void sub_main_00134F10(u32 value);
extern "C" void sub_main_00134F44(u32 value);
extern "C" s32 sub_main_00149E58(s32 handle, const u32 *data, u32 size);
extern "C" void sub_main_0014D17C(u8 *entry, u8 *arg1, u8 *data, s32 arg5);

extern u8 data_005A55FC[];
extern u32 data_006173B4;
extern u32 data_006173B8;
extern u8 data_006173F0[];
extern u32 data_0066EC58[];

static inline u8 *FindFreeEntry(u8 *table, u32 *index) {
    for (u32 i = 0; i < M2C_FIELD(table, u32 *, 4); i++) {
        if (M2C_FIELD(M2C_FIELD(table, u8 **, 0) + i * 0x48, s32 *, 4) == 0) {
            if (index != 0) {
                *index = i;
            }
            return M2C_FIELD(table, u8 **, 0) + i * 0x48;
        }
    }
    return 0;
}

static inline u8 *AllocFor(s32 heap, s32 arc, s32 id) {
    s32 info[3];
    sub_main_0012894C(arc, id, info);
    s32 heap_c = heap;
    s32 val = 0x80;
    return sub_main_0012BB30(heap_c, info[0], val, 1);
}

static inline void ReadInto(s32 arc, s32 id, u8 *dst) {
    s32 result = 0;
    s32 info[3];
    sub_main_0012894C(arc, id, info);
    s32 arg1_118 = info[2];
    s32 arg2_118 = info[0];
    sub_main_001288DC(arc, arg1_118, arg2_118, dst, &result);
    if (result < 0) {
        for (;;) {
            if (M2C_FIELD(data_006173F0, void (**)(u8 *), 0x6C) != 0) {
                M2C_FIELD(data_006173F0, void (**)(u8 *), 0x6C)(data_005A55FC);
            }
        }
    }
}

static inline u32 SlotSize(u32 i) {
    return i < 8 ? data_0066EC58[i] : 0;
}

static inline const u32 *SlotData(u32 i) {
    if (!(i < 8)) {
        return 0;
    } else {
        return &data_0066EC58[125 + i * 16];
    }
}

static inline void AddSlot(u8 *entry, u32 i, const u32 *data, u32 size) {
    if (i < 8) {
        u8 *flags = entry + i;
        if (M2C_FIELD(flags, u8 *, 0x18) == 0) {
            M2C_FIELD(entry + i * 4, s32 *, 0x20) = sub_main_00149E58(M2C_FIELD(entry, s32 *, 0x14), data, size);
            M2C_FIELD(flags, u8 *, 0x18) = 1;
        }
    }
}

extern "C" u32 sub_main_0012A898(u8 **arg0, u8 *arg1, s32 arg2, s32 arg3, s32 arg4, s32 arg5) {
    u32 index;
    s32 arg3_l = arg3;
    u8 ** arg0_l = arg0;
    u8 ** arg0_c = arg0_l;
    s32 arg2_in = arg2;
    u8 *entry = FindFreeEntry(M2C_FIELD(*arg0_c, u8 **, 0x10), &index);
    if (entry == 0) {
        return 0xFFFF;
    }
    u32 saved0 = data_006173B4;
    u32 saved1 = data_006173B8;
    sub_main_00134F10(M2C_FIELD(*arg0_c, u32 *, 4));
    sub_main_00134F44(M2C_FIELD(*arg0_c, u32 *, 8));
    s32 arg5_c = arg5;
    s32 arg5_c_c = arg5_c;
    s32 arg3_in = arg3;
    u8 *data = AllocFor(M2C_FIELD(arg1, s32 *, 4), arg2_in, arg3_in);
    M2C_FIELD(entry, u8 **, 0) = data;
    ReadInto(arg2_in, arg3_in, data);
    sub_main_0014D17C(entry, arg1, M2C_FIELD(entry, u8 **, 0), arg5_c_c);
    if (arg4 != 0) {
        for (u32 i = 0; i < 8; i++) {
            if (i < 8 && data_0066EC58[i] != 0) {
                {
                    const u32 *data = SlotData(i);
                    u32 size = data_0066EC58[i];
                    if (i < 8) {
                        u8 *flags = entry + i;
                        if (M2C_FIELD(flags, u8 *, 0x18) == 0) {
                            M2C_FIELD(entry + i * 4, s32 *, 0x20) = sub_main_00149E58(M2C_FIELD(entry, s32 *, 0x14), data, size);
                            M2C_FIELD(flags, u8 *, 0x18) = 1;
                        }
                    }
                }
            }
        }
    }
    sub_main_00134F10(saved0);
    sub_main_00134F44(saved1);
    return index;
}
