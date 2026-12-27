//! 0x0040B6DC sub_main_0040B6DC
#include "types.h"
#include "main/Unk_main_struct_0040BE94_A1.h"
#include "main/Unk_main_slots_0040B6DC.h"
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

extern "C" s32 sub_main_004E5EE8(const void *a0);
extern "C" void sub_main_0040B558(u8 *self, s32 index);
extern "C" s32 sub_main_00413660(s32 index);
extern "C" s32 sub_main_004101BC(u8 *sub, s32 index, s32 value);
extern "C" void sub_main_0041062C(u8 *sub);
extern "C" s32 sub_main_00414EE0(s32 index);
extern "C" s32 sub_main_0040FEA0(u8 *sub, s32 index, s32 value);
extern "C" s32 sub_main_00414704(s32 index);
extern "C" s32 sub_main_0040C530(u8 *self, s32 index);
extern "C" void *sub_main_004E5FAC(u8 *sub, s32 i);
extern "C" void *sub_main_004E600C(void *entry);
extern "C" s32 sub_main_004E6AF0(const void *rec);
extern "C" s32 sub_main_004E69E4(const void *rec);
extern "C" s32 sub_main_004E6A90(const void *rec);
extern "C" u32 sub_main_004E5C38(const s64 *seconds);
extern "C" void sub_main_00410C78(Unk_main_struct_0040BE94_A1 *obj);
extern "C" void sub_main_00410BBC(Unk_main_struct_0040BE94_A1 *obj);
extern "C" void sub_main_00410C28(Unk_main_struct_0040BE94_A1 *obj, s32 index);
extern "C" void sub_main_00410C40(Unk_main_struct_0040BE94_A1 *obj, s32 i);
extern "C" void sub_main_00410BCC(Unk_main_struct_0040BE94_A1 *obj, s32 value);
extern "C" void sub_main_00410BE8(Unk_main_struct_0040BE94_A1 *obj, u32 *arg1);
extern "C" void sub_main_00410C58(Unk_main_struct_0040BE94_A1 *obj, u32 value);
extern "C" void sub_main_004E56B0(u8 *self, void *array, const Unk_main_struct_0040BE94_A1 *item);

extern "C" s32 sub_main_0040B6DC(u8 *self, s32 index) {
    Unk_main_slots_0040B6DC *self_t = (Unk_main_slots_0040B6DC *)self;
    u32 index_t = (u32)index;
    s32 result;
    s32 value;
    s32 count;
    s32 i;
    u32 tmp;
    u32 uval;
    u64 obj;
    u8 * self_in = self;
    M2C_FIELD(self_in, u8 *, 5) = 0;
    s32 h4 = 0;
    {
        u8 *sub = ((u8 *) (self + index * 0x48)) + 8;
        self_in = sub;
        if (sub_main_004E5EE8(self_in) != 0) {
            s32 h2 = sub_main_004E5EE8(&self_t->m_8[index_t]);
            u8 * h0 = (u8 *) (self + index * 0x48);
            if (h2 && self_t->m_6[index_t]) {
                return -1;
            }
            sub_main_0040B558(self, index);
            value = sub_main_00413660(index);
            result = sub_main_004101BC(self_in, index, value);
            sub_main_0041062C(self_in);
            if (M2C_FIELD((h0), s32 *, 0x3c) != 0) {
                value = sub_main_00414EE0(index);
                h2 = sub_main_0040FEA0(self_in, index, value);
                if (h2 != 0) {
                    result = h2;
                }
            }
            if (result != 0) {
                if (sub_main_00414704(index) != 0) {
                    M2C_FIELD(self + index, u8 *, 6) = 1;
                    return -1;
                }
                return result;
            }
            u8 * h6 = self + index;
            if (M2C_FIELD(((u8 *) (self + index * 0x48)), s32 *, 0x3c) != 0) {
                u32 h9 = sub_main_0040C530(self, index);
                value = h9;
                if (value != 0) {
                    u8 * h8 = h6;
                    if (value == 0xb) {
                        M2C_FIELD(h8, u8 *, 6) = 1;
                    }
                    return value;
                }
            }
            count = M2C_FIELD(sub, s32 *, 0x10) - h4;
            s32 index_in = index;
            u8 *base = self + 0x98;
            sub = base;
            u8 * base_in = sub;
            for (i = 0; i < count; i++) {
                Unk_main_struct_0040BE94_A1 obj;
                u8 *rec = (u8 *)sub_main_004E600C(sub_main_004E5FAC(self_in, i));
                if (sub_main_004E6AF0(rec) != 0) {
                    sub_main_00410C78(&obj);
                    sub_main_00410BBC(&obj);
                    s32 h5 = index_in;
                    sub_main_00410C28(&obj, h5);
                    sub_main_00410C40(&obj, i);
                    value = sub_main_004E69E4(rec);
                    sub_main_00410BCC(&obj, value);
                    tmp = sub_main_004E6A90(rec);
                    s32 h1 = 0x14;
                    sub_main_00410BE8(&obj, &tmp);
                    u8 * h7 = rec;
                    uval = sub_main_004E5C38((const s64 *)(h7 + h1));
                    sub_main_00410C58(&obj, uval);
                    sub_main_004E56B0(self, base_in, &obj);
                }
            }
            s32 h3 = 0;
            return h3;
        }
    }
    return 0;
}
