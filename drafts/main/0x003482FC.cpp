//! 0x003482FC sub_main_003482FC
#include "types.h"
#include "main/Unk_main_ObjD8.h"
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
extern "C" u8 * sub_main_00305EC0(const void *);


extern "C" s32 sub_main_00111AF4(s32, int, float);
extern "C" s32 sub_main_0011DA70(...);
extern "C" s32 sub_main_0011DA9C(...);
extern "C" s32 sub_main_0014EA9C(...);
extern "C" s32 sub_main_0016B670(...);
extern "C" s32 sub_main_003489C0(...);






extern s32 data_005F3DC0;

//! 0x003482FC sub_main_003482FC
extern "C" void sub_main_003482FC(u8 *arg0) {
    u8 *arg0_t44;
    u8*arg0_c;
    s32 temp_r1;
    s32 temp_r1_2;
    s32 temp_r7;
    u32 temp_r6;
    u8 temp_r0;
    Unk_main_ObjD8 *temp_r0_4;
    Unk_main_ObjD8 *temp_r0_4_c;
    u8 *temp_r0_5;
    u8 *temp_r0_3;
    u8 *temp_r5;
    s8 *at_1;
    Unk_main_ObjD8 *temp_r0_4_t99;
    arg0_t44 = arg0;
    arg0_c = arg0_t44;
    temp_r0 = M2C_FIELD(arg0_c, u8 *, 0x18);
    switch (temp_r0) {
    case 1:
        return;
    case 2:
        temp_r5 = arg0_c + 0x20;
        temp_r6 = M2C_FIELD(arg0_c, u16 *, 0x3E) * 6;
        temp_r7 = M2C_FIELD(((s32 *)((u8 *)(&data_005F3DC0) + (M2C_FIELD(arg0_c, u16 *, 0x3C) * 0x34))), s8 *, 4);
        {
            u16 *at_0 = &M2C_FIELD(arg0_c, u16 *, 0x40);
            *at_0 = (s16) (temp_r6 + 3);
        }
        if (sub_main_0016B670(M2C_FIELD(arg0_c, s32 *, 0x28), 0) == 0) {
            sub_main_0011DA9C(M2C_FIELD(temp_r5, s32 *, 8), 0, 1);
        }
        sub_main_00111AF4(M2C_FIELD(temp_r5, s32 *, 8), 0, (f32) temp_r6);
        const s32 &k = 0;
        sub_main_0011DA70(M2C_FIELD(temp_r5, s32 *, 8), k, 0);
        {
            at_1 = &M2C_FIELD(temp_r5, s8 *, 0x22);
            int const &c0 = 1; *at_1 = c0;
        }
        if (0 == temp_r7) {
            u8 const &c1 = 4U; M2C_FIELD(arg0_c, u8 *, 0x18) = c1;
            goto block_16;
        }
        u8 const &c2 = 3U; M2C_FIELD(arg0_c, u8 *, 0x18) = c2;
        if ((M2C_FIELD(arg0_c, u8 **, 0x1C)) != 0) {
            {
                s8 *at_2 = &M2C_FIELD((sub_main_00305EC0(arg0_c)), s8 *, 0xD8);
                int const &c3 = 1; *at_2 = c3;
            }
        case 3:
block_16:
            temp_r0_3 = M2C_FIELD(arg0_c, u8 **, 0x1C);
            if (temp_r0_3 != 0) {
                u8 *ptr0 = M2C_FIELD(temp_r0_3, u8 **, 0);
                M2C_FIELD(ptr0, s32 (**)(...), 0x14)(temp_r0_3);
            }
        }
        if (M2C_FIELD(arg0_c, u8 *, 0x42) == 0) {
            temp_r0_4 = M2C_FIELD(arg0_c, Unk_main_ObjD8 **, 0x1C);
            temp_r0_4_c = temp_r0_4;
            if (temp_r0_4_c != 0) {
                temp_r0_4_t99 = temp_r0_4_c;
                temp_r0_4_t99->SetD8(0);
            }
            u8 const &c4 = 4U; M2C_FIELD(arg0_c, u8 *, 0x18) = c4;
        }
        return;
    case 4:
        temp_r0_5 = M2C_FIELD(arg0_c, u8 **, 0x1C);
        if (temp_r0_5 != 0) {
            M2C_FIELD(arg0_c, u8 *, 0x60) = M2C_FIELD(M2C_FIELD(temp_r0_5, u8 **, 0), u8 (**)(...), 0x14)(temp_r0_5);
        }
        temp_r1 = M2C_FIELD(arg0_c, s32 *, 0x64);
        if (!(temp_r1 != -1)) {
            if (M2C_FIELD(arg0_c, u8 *, 0x60) == 0) {
                u8 const &c5 = 6U; M2C_FIELD(arg0_c, u8 *, 0x18) = c5;
                u8 const &c6 = 0U; M2C_FIELD(arg0_c, u8 *, 0x68) = c6;
                return;
            }
            return;
        } else {
            if (M2C_FIELD(arg0_c, u8 *, 0x60) == 0) {
                temp_r1_2 = temp_r1 - 1;
                {
                    s32 *at_7 = &M2C_FIELD(arg0_c, s32 *, 0x64);
                    *at_7 = temp_r1_2;
                }
                if (temp_r1_2 <= 0) {
                    u8 const &c7 = 6U; M2C_FIELD(arg0_c, u8 *, 0x18) = c7;
                    M2C_FIELD(arg0_c, u8 *, 0x68) = 1U;
                }
                return;
            }
        }
        break;
    case 5:
        if (M2C_FIELD(arg0_c, u8 *, 0x42) == 0) {
            sub_main_003489C0(arg0_c);
            return;
        }
        break;
    case 6:
        M2C_FIELD(arg0_c, u8 *, 0x18) = 1U;
        if (M2C_FIELD(arg0_c, u8 *, 0x68) == 1) {
            M2C_FIELD(M2C_FIELD(arg0_c, u8 **, 0), s32 (**)(u8 *), 0xC)(arg0_c);
            M2C_FIELD(arg0_c, u8 *, 0x68) = 0U;
            return;
        }
        break;
    default:
    case 0:
        sub_main_0014EA9C(0, 0, 0);
        return;
    }
}
