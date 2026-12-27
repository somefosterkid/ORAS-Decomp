//! DllBattle:0x00073A64 sub_DllBattle_00073A64
#include "types.h"
#include "Unk_main_vtable_005DE89C.h"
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

extern "C" u8 *sub_DllBattle_000001E8(u32 size, void *heap);
extern "C" Unk_main_vtable_005DE89C *sub_DllBattle_00000258(u8 *sel, s32 idx);
extern "C" void sub_DllBattle_000003A8(u32 a, u32 b, u32 c);
extern "C" void sub_DllBattle_000003B8(u32 a, u32 b, u32 c);
extern "C" u32 sub_DllBattle_00000690(u8 *sel);
extern "C" Unk_main_vtable_005DE89C *sub_DllBattle_00000698(u8 *sel, s32 k);
extern "C" s32 sub_DllBattle_00000748(Unk_main_vtable_005DE89C *e);
extern "C" s32 sub_DllBattle_00000828(Unk_main_vtable_005DE89C *a0, s32 a1);
extern "C" s32 sub_DllBattle_00001A18(Unk_main_vtable_005DE89C *res, u8 *);
extern "C" u32 sub_DllBattle_0007A934(void *a0, s32 a1);
extern "C" u8 *sub_DllBattle_0007C76C(void *mem, Unk_main_vtable_005DE89C *p, s32 side, s32 a3);

extern u8 data_DllBattle_000DB25B[];

static __forceinline bool IsDead(void *p) {
    if (sub_DllBattle_0007A934(p, 0xD) == 0) {
        return true;
    }
    return false;
}

static inline void TwinHeld(int kHeld)
{
        s32 h0 = kHeld;
        s32 h4 = kHeld;
        sub_DllBattle_000003B8(h4, kHeld, h0);
}

extern "C" void sub_DllBattle_00073A64(u8 *arg0, u32 arg1, void *arg2) {
    u8 * h1 = arg0;
    u8 *sel;
    u32 i;
    s32 j;
    u32 m;
    s8 flag = M2C_FIELD(arg0, s8 *, 0xE4);
    u8 *slot = M2C_FIELD(arg0, u8 **, 0) + arg1 * 4;
    if (M2C_FIELD(slot, u8 **, 0x58) == 0) {
        sub_DllBattle_000003A8(0, 0, 0);
    }
    if (flag != 0) {
        {
            u8 * rc = M2C_FIELD(slot, u8 **, 0x68);
            sel = rc;
        }
    } else {
        sel = M2C_FIELD(slot, u8 **, 0x58);
    }
    u8 *rec = arg0 + arg1 * 0x1C + 4;
    u32 count = sub_DllBattle_00000690(sel);
    if (arg1 >= 4U) {
        TwinHeld(0);
    }
    u32 r7 = data_DllBattle_000DB25B[arg1];
    u8 r6 = r7;
    {
        u8 * *at = &M2C_FIELD(arg0 + arg1 * 4, u8 **, 0x74);
        *at = sel;
    }
    for (i = 0; i < count; i++) {
        Unk_main_vtable_005DE89C *res = sub_DllBattle_00000258(sel, i);
        s32 a3 = 0;
        u8 *obj = M2C_FIELD(arg0, u8 **, 0) + arg1 * 0x38;
        if (M2C_FIELD(obj, u8 **, 0x838) != 0) {
            a3 = sub_DllBattle_00001A18(res, M2C_FIELD(obj, u8 **, 0x838));
        }
        u8 *p = sub_DllBattle_000001E8(0x214, arg2);
        if (p != 0) {
            p = sub_DllBattle_0007C76C(p, res, r6, a3);
        }
        M2C_FIELD(arg0 + r6 * 4, u8 **, 0x84) = p;
        u8 *val = arg0 + 0xE8;
        M2C_FIELD(p, u8 **, 0x210) = val;
        {
            u8 h2 = M2C_FIELD(rec, u8 *, 0x18);
            u8 *ent = M2C_FIELD(arg0 + r6 * 4, u8 **, 0x84);
            if (h2 >= 6U) {
                sub_DllBattle_000003A8(0, 0, 0);
            }
            u8 cnt = M2C_FIELD(rec, u8 *, 0x18);
            u8 * h5 = rec;
            { u8 *at_2 = &M2C_FIELD(h5, u8 *, 0x18); *at_2 = (u8)(cnt + 1); }
            M2C_FIELD(h5 + cnt * 4, u8 **, 0) = ent;
        }
        r6 = (u8)(r6 + 1);
    }
    u8 *sel_in = sel;
    s32 h6 = (s32)sub_DllBattle_00000690(sel_in);
    s32 k = h6 - 1;
    for (; k >= 0; k--) {
        Unk_main_vtable_005DE89C *e = sub_DllBattle_00000698(sel_in, k);
        if (sub_DllBattle_00000828(e, 2) == 0 && sub_DllBattle_00000748(e) == 0) {
            break;
        }
    }
    if (k > 0) {
        for (j = 0; j < k; j++) {
            u8 *slot7 = h1 + r7 * 4;
            u8 * h3 = slot7;
            s32 h7 = sub_DllBattle_0007A934(M2C_FIELD(h3, u8 **, 0x84), 0x11);
            if (h7 == 0x95) {
                Unk_main_vtable_005DE89C *res2 = sub_DllBattle_00000258(sel, k);
                u8 *q = M2C_FIELD(h3, u8 **, 0x84);
                M2C_FIELD(q, Unk_main_vtable_005DE89C **, 4) = res2;
                M2C_FIELD(q, u8 *, 0x1B) = (u8)(M2C_FIELD(q, u8 *, 0x1B) | 0x40);
            }
            r7 = (u8)(r7 + 1);
        }
    }
    r7 = 0;
    for (m = 0; m < M2C_FIELD(rec, u8 *, 0x18); m++) {
        u8 *e2 = M2C_FIELD(rec + r7 * 4, u8 **, 0);
        if (sub_DllBattle_00000828(M2C_FIELD(e2, Unk_main_vtable_005DE89C **, 0), 2) == 0 && !IsDead(e2)) {
            r7 = (r7 + 1);
        } else {
            u8 r4 = r7;
            if (M2C_FIELD(rec, u8 *, 0x18) <= r4) {
                sub_DllBattle_000003A8(0, 0, 0);
            }
            u8 *saved = M2C_FIELD(rec + r4 * 4, u8 **, 0);
            u8 * rec_in = rec;
            if ((s32)(M2C_FIELD(rec_in, u8 *, 0x18) - 1) > (s32)r4) {
                do {
                    M2C_FIELD(rec_in + r4 * 4, u8 **, 0) = M2C_FIELD(rec_in + (r4 + 1) * 4, u8 **, 0);
                    r4 = (u8)(r4 + 1);
                } while ((s32)(M2C_FIELD(rec_in, u8 *, 0x18) - 1) > (s32)r4);
            }
            {
                u8 **at_7 = &M2C_FIELD(rec + r4 * 4, u8 **, 0);
                *at_7 = saved;
            }
        }
    }
}
