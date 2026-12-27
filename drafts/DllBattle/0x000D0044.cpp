//! DllBattle:0x000D0044 sub_DllBattle_000D0044
#include "types.h"
#include "DllBattle/sub_DllBattle_0005EBD0.h"
#include "DllBattle/Unk_sub_DllBattle_0005EE90_Arg0.h"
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
extern "C" s32 sub_DllBattle_0005EE90(u8 *, s32);

extern "C" s32 sub_DllBattle_00001538(s32);
extern "C" s32 sub_DllBattle_00001540(s32, s32);
extern "C" s32 sub_DllBattle_00001548(void);
extern "C" s32 sub_DllBattle_0004E5D0(u8 *, int);
extern "C" s32 sub_DllBattle_00051350(u8 *, int);
extern "C" s32 sub_DllBattle_000AD920(u16);
extern "C" s32 sub_DllBattle_000CFEC4(u8 *);

extern s32 data_DllBattle_00011ED4;
extern s32 data_DllBattle_00109364;

extern "C" void sub_DllBattle_000D0044(u8 *arg0) {
    u8 sp0[9];
    u8 idx;
    u8 *obj;
    u8 **o;
    u8 *temp_r0_7;
    s32 *at_5;
    s32 h5 = M2C_FIELD(&data_DllBattle_00109364, s32 *, 4);
    switch ((s8)M2C_FIELD(M2C_FIELD(arg0, u8 **, 0x24), u8 *, 0xE4)) {
    case 2:
        M2C_FIELD(arg0, s8 *, 0x52) = 0;
        sub_DllBattle_0005EBD0(M2C_FIELD(arg0, Unk_DllBattle_Sub190 **, 8), 1);
        M2C_FIELD(arg0, u8 *, 0x15) = M2C_FIELD(arg0, u8 *, 0x14);
        u8 * arg0_in_2 = arg0;
        M2C_FIELD(arg0_in_2, u8 *, 0x14) = 0;
        M2C_FIELD(arg0, u8 ***, 0x18) = 0;
        return;
    case 0:
        if (M2C_FIELD(arg0, u8 *, 0x44) != 1) {
            M2C_FIELD(arg0, u8 *, 0x15) = M2C_FIELD(arg0, u8 *, 0x14);
            M2C_FIELD(arg0, u8 *, 0x14) = 2;
            M2C_FIELD(arg0, u8 ***, 0x18) = M2C_FIELD(arg0, u8 ***, 0x20);
            idx = M2C_FIELD(arg0, u8 *, 0x31);
            sp0[0] = idx;
            M2C_FIELD(sp0, s32 *, 4) = M2C_FIELD(arg0 + idx * 4, s32 *, 0x34);
            obj = M2C_FIELD(arg0, u8 **, 4);
            M2C_FIELD(sp0, s8 *, 8) = M2C_FIELD(M2C_FIELD(obj, u8 **, 0), s8 (**)(u8 *), 0x16C)(obj);
            o = M2C_FIELD(arg0, u8 ***, 0x20);
            M2C_FIELD(*o, s32 (**)(u8 **, u8 *), 0x18)(o, &sp0[0]);
            return;
        }
        {
            u8 *at_2 = &M2C_FIELD(arg0, u8 *, 0x15);
            *at_2 = M2C_FIELD(arg0, u8 *, 0x14);
        }
        {
            u8 *at_3 = &M2C_FIELD(arg0, u8 *, 0x14);
            *at_3 = 1;
        }
        M2C_FIELD(arg0, u8 ***, 0x18) = M2C_FIELD(arg0, u8 ***, 0x1C);
        u8 *part = arg0 + 0x34;
        s32 first1 = M2C_FIELD(&data_DllBattle_00011ED4, s32 *, 0);
        s32 first2 = M2C_FIELD(&data_DllBattle_00011ED4, s32 *, 4);
        s32 first3 = M2C_FIELD(&data_DllBattle_00011ED4, s32 *, 8);
        s32 first4 = M2C_FIELD(&data_DllBattle_00011ED4, s32 *, 0xC);
        u8 first5 = M2C_FIELD(&data_DllBattle_00109364, u8 *, 0);
        u8 first6 = (u8) h5;
        M2C_FIELD(part, s32 *, 0x0) = first1;
        u8 * h3 = part;
        M2C_FIELD(h3, s32 *, 0x4) = first2;
        M2C_FIELD(part, s32 *, 0x8) = first3;
        s32 h1 = first4;
        s32 h0 = h1;
        M2C_FIELD(part, s32 *, 0xC) = h0;
        M2C_FIELD(arg0, u8 *, 0x31) = M2C_FIELD(&data_DllBattle_00109364, u8 *, 0);
        sp0[0] = (u8) M2C_FIELD(&data_DllBattle_00109364, s32 *, 4);
        obj = M2C_FIELD(arg0, u8 **, 4);
        M2C_FIELD(sp0, s8 *, 1) = M2C_FIELD(M2C_FIELD(obj, u8 **, 0), s8 (**)(u8 *), 0x16C)(obj);
        o = M2C_FIELD(arg0, u8 ***, 0x1C);
        M2C_FIELD(*o, s32 (**)(u8 **, u8 *), 0x18)(o, &sp0[0]);
        return;
    case 1:
        sub_DllBattle_00001538(M2C_FIELD(M2C_FIELD(arg0, u8 **, 4), s32 *, 0x1C));
        if ((sub_DllBattle_00001540(2, M2C_FIELD(arg0, s32 *, 0x48)) != 0) || ((sub_DllBattle_00001540(3, M2C_FIELD(arg0, s32 *, 0x48)) != 0) && (temp_r0_7 = M2C_FIELD(arg0, u8 **, 4), (M2C_FIELD(M2C_FIELD(temp_r0_7, u8 **, 0), s32 (**)(u8 *), 0x64)(temp_r0_7) == 0))) || (sub_DllBattle_000AD920((u16) M2C_FIELD(arg0, s32 *, 0x48)) != 0)) {
            if (M2C_FIELD(arg0, u8 *, 0x44) == 0) {
                idx = M2C_FIELD(arg0, u8 *, 0x31);
                {
                    u8 *at = &M2C_FIELD(&data_DllBattle_00109364, u8 *, 0);
                    *at = idx;
                }
                M2C_FIELD((&data_DllBattle_00011ED4 + idx), s32 *, 0) = M2C_FIELD(arg0 + idx * 4, s32 *, 0x34);
            }
            sub_DllBattle_0005EBD0(M2C_FIELD(arg0, Unk_DllBattle_Sub190 **, 8), 1);
            {
                u8 *at_4 = &M2C_FIELD(arg0, u8 *, 0x15);
                s8 h6 = M2C_FIELD(arg0, u8 *, 0x14);
                *at_4 = h6;
            }
            M2C_FIELD(arg0, u8 *, 0x14) = 0;
            sub_DllBattle_0005EE90((u8 *)(M2C_FIELD(arg0, Unk_sub_DllBattle_0005EE90_Arg0 **, 0x24)), M2C_FIELD(arg0, s32 *, 0x48));
            {
                at_5 = &M2C_FIELD(arg0, s32 *, 0x4C);
                u8 h4 = (u8)M2C_FIELD(arg0, s32 *, 0x48);
                *at_5 = h4;
            }
            M2C_FIELD(arg0, u8 ***, 0x18) = 0;
            M2C_FIELD(arg0, s8 *, 0x52) = 1;
        } else {
            sub_DllBattle_0004E5D0(arg0, 0);
            sub_DllBattle_00051350(arg0, 1);
            sub_DllBattle_000CFEC4(arg0);
            M2C_FIELD(arg0, u8 *, 0x15) = M2C_FIELD(arg0, u8 *, 0x14);
            u8 * arg0_in = arg0;
            M2C_FIELD(arg0_in, u8 *, 0x14) = 4;
            M2C_FIELD(arg0_in, u8 ***, 0x18) = M2C_FIELD(arg0_in, u8 ***, 0x28);
        }
        sub_DllBattle_00001548();
        return;
    }
}
