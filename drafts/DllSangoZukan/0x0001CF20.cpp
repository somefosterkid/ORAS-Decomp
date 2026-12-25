//@flags: fpreg
//! DllSangoZukan:0x0001CF20 sub_DllSangoZukan_0001CF20
#include "types.h"
#include "DllSangoZukan/Unk_DllSangoZukan_vtable_00030E54.h"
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


extern "C" s32 sub_DllSangoZukan_00000248(s32);
extern "C" s32 sub_DllSangoZukan_00000250(...);
extern "C" s32 sub_DllSangoZukan_00000258(...);
extern "C" s32 sub_DllSangoZukan_000002C0(...);
extern "C" s32 sub_DllSangoZukan_000002C8(...);
extern "C" s32 sub_DllSangoZukan_000002D0(...);
extern "C" void *sub_DllSangoZukan_000002D8(...);
extern "C" u8 *sub_DllSangoZukan_000002E0(void* set, u32 idx);
extern "C" s32 sub_DllSangoZukan_000002F0(s32);
extern "C" s32 sub_DllSangoZukan_00000408(s32, s32, int, s32, int);
extern "C" s32 sub_DllSangoZukan_00000490(...);
extern "C" s32 sub_DllSangoZukan_00000530(...);
extern "C" u8 *sub_DllSangoZukan_00000538(u8 *);
extern "C" s32 sub_DllSangoZukan_00000540(u8 *, u8 **, s32, s32, s32, s32);
extern "C" s32 sub_DllSangoZukan_00000548(...);
extern "C" s32 sub_DllSangoZukan_000005E0(s32, int);
extern "C" s32 sub_DllSangoZukan_000005E8(u8 *, int, int);
extern "C" s32 sub_DllSangoZukan_000005F0(u8 *);
extern "C" s32 sub_DllSangoZukan_00000990(...);
extern "C" u8 *sub_DllSangoZukan_000009B0(s32, int);
extern "C" s32 sub_DllSangoZukan_00000B20(...);
extern "C" s32 sub_DllSangoZukan_00000B68(u8 *, int, s32);
extern "C" s32 sub_DllSangoZukan_00014594(u8 *, int);
extern "C" s32 sub_DllSangoZukan_00019D00(u8 *, s32, int, s32);
extern "C" s32 sub_DllSangoZukan_0001CDB0(u8 *, u8 *);
extern "C" s32 sub_DllSangoZukan_0001DCC8(u8 *);
extern "C" s32 sub_DllSangoZukan_0001DF90(u8 *);
extern "C" s32 sub_DllSangoZukan_0001E7A8(u8 *);
extern "C" s32 sub_DllSangoZukan_00021D50(u8 *);






























extern s32 data_DllSangoZukan_0002FDA8;
extern s32 data_DllSangoZukan_00037E9C;
extern s32 data_DllSangoZukan_00037EC0;

extern s32 data_DllSangoZukan_00037E68;
extern s32 data_DllSangoZukan_00037E84;
extern s32 data_DllSangoZukan_00037E88;
extern s32 data_DllSangoZukan_00038328;
extern s32 data_DllSangoZukan_0003836C;

extern "C" void sub_DllSangoZukan_0001CF20(u8 *arg0) {
    s32 temp_r0;
    s32 temp_r0_13;
    s32 temp_r0_15;
    s32 temp_r0_15_c;
    void *temp_r0_2;
    void *temp_r0_3;
    void *temp_r0_5;
    s32 temp_r1_6;
    u8 **temp_r0_10;
    u8 *temp_r0_11;
    u8 *temp_r0_12;
    u8 *temp_r0_14;
    u8 *temp_r0_16;
    u8 *temp_r0_17;
    u8 *temp_r0_18;
    u8 *temp_r0_19;
    u8 *temp_r0_20;
    u8 *temp_r0_20_c;
    u8 *temp_r0_21;
    u8 *temp_r0_22;
    u8 *temp_r0_23;
    u8 *temp_r0_6;
    u8 *temp_r0_7;
    u8 *temp_r0_8;
    u8 *temp_r0_9;
    s32 *temp_r1;
    s32 *temp_r1_2;
    s32 *temp_r1_3;
    s32 *temp_r1_4;
    u8 *temp_r1_5;
    u8 *temp_r5_2;
    u8 *var_r0;
    u8 *var_r0_2;
    u8 *var_r0_3;
    u8 *var_r0_4;
    u8 *var_r5;
    u8 *var_r5_2;
    u8 *var_r5_3;
    M2C_FIELD(arg0, s32 *, 0x2C) = sub_DllSangoZukan_00000250(M2C_FIELD(arg0, s32 *, 0xC), sub_DllSangoZukan_00000248(M2C_FIELD(arg0, s32 *, 0x1C)), 0x80);
    sub_DllSangoZukan_00000258(M2C_FIELD(arg0, s32 *, 0x1C), M2C_FIELD(arg0, s32 *, 0x20), M2C_FIELD(arg0, s32 *, 0x2C), M2C_FIELD(*M2C_FIELD(arg0, u8 ***, 8), s32 (**)(...), 0x34)(M2C_FIELD(arg0, u8 ***, 8)));
    u8 *ptr0 = M2C_FIELD(M2C_FIELD(arg0, u8 **, 0x18), u8 **, 0x1C);
    temp_r0 = sub_DllSangoZukan_000002C0(M2C_FIELD(ptr0, s32 *, 0x50), M2C_FIELD(arg0, s32 *, 0x14), M2C_FIELD(arg0, s32 *, 0x2C), 1, 0);
    M2C_FIELD(arg0, s32 *, 0x30) = temp_r0;
    u8 * v_1C = M2C_FIELD(M2C_FIELD(arg0, u8 **, 0x18), u8 **, 0x1C);
    temp_r0_2 = sub_DllSangoZukan_000002D8(M2C_FIELD(v_1C, s32 *, 0x50), temp_r0, 0x2E, &data_DllSangoZukan_0002FDA8, 5, 5, &data_DllSangoZukan_00037E9C, 1, 0, 0);
    var_r5 = 0;
    M2C_FIELD(arg0, s32 *, 0x34) = (s32) (temp_r0_2);
    const s32 &k = 0x138;
    var_r0 = sub_DllSangoZukan_000002E0(temp_r0_2, k);
    if (!(var_r0 == 0)) {
        do {
            var_r5 = var_r0;
            var_r0 = M2C_FIELD(var_r0, u8 **, 0xC);
        } while (var_r0 != 0);
    }
    M2C_FIELD(arg0, u8 **, 0x40) = var_r5;
    sub_DllSangoZukan_000005E0(M2C_FIELD(arg0, s32 *, 0x34), 0);
    if (!(M2C_FIELD(&data_DllSangoZukan_00037E68, s32 *, 0x20) & 1)) {
        if (sub_DllSangoZukan_000002C8(&data_DllSangoZukan_00037E88) != 0) {
            M2C_FIELD(&data_DllSangoZukan_00038328, s32 *, 0x14) = 0xD;
            temp_r1 = (s32 *)((u8 *)(&data_DllSangoZukan_00038328) + 0x18);
            M2C_FIELD(&data_DllSangoZukan_00038328, s32 *, 0x18) = 0xB;
            M2C_FIELD(temp_r1, s32 *, 4) = 2;
            M2C_FIELD(temp_r1, s32 *, 8) = 5;
            temp_r1_2 = (s32 *)((u8 *)(&data_DllSangoZukan_00038328) + 0x2C);
            M2C_FIELD(&data_DllSangoZukan_00038328, s32 *, 0x2C) = 0xE;
            M2C_FIELD(temp_r1_2, s32 *, 4) = 0xC;
            M2C_FIELD(temp_r1_2, s32 *, 8) = 3;
            M2C_FIELD(temp_r1_2, s32 *, 0xC) = 6;
            M2C_FIELD(&data_DllSangoZukan_00038328, s32 *, 0x24) = 0;
            M2C_FIELD(((s32 *)((u8 *)(&data_DllSangoZukan_00038328) + 0x24)), s32 *, 4) = 0xF;
            M2C_FIELD(&data_DllSangoZukan_00038328, s32 *, 0x3C) = 1;
            M2C_FIELD(((s32 *)((u8 *)(&data_DllSangoZukan_00038328) + 0x3C)), s32 *, 4) = 0x10;
            sub_DllSangoZukan_000002D0(&data_DllSangoZukan_00037E88);
        }
    }
    {
        u8 * c78_0 = M2C_FIELD(arg0, u8 **, 0x18);
        u8 * c78_1 = M2C_FIELD(c78_0, u8 **, 0x1C);
        temp_r0_3 = sub_DllSangoZukan_000002D8(M2C_FIELD(c78_1, s32 *, 0x50), M2C_FIELD(arg0, s32 *, 0x30), 0x2C, &data_DllSangoZukan_00038328, 0x11, 0x35, &data_DllSangoZukan_00037EC0, 1, 0, 0);
    }
    var_r5_2 = 0;
    M2C_FIELD(arg0, s32 *, 0x38) = (s32) (temp_r0_3);
    void * temp_r0_3_in = temp_r0_3;
    const s32 &k_2 = 0x47;
    var_r0_2 = sub_DllSangoZukan_000002E0(temp_r0_3_in, k_2);
    if (!(var_r0_2 == 0)) {
        do {
            var_r5_2 = var_r0_2;
            var_r0_2 = M2C_FIELD(var_r0_2, u8 **, 0xC);
        } while (var_r0_2 != 0);
    }
    M2C_FIELD(arg0, u8 **, 0x44) = var_r5_2;
    if (!(M2C_FIELD(&data_DllSangoZukan_00037E68, s32 *, 0x1C) & 1)) {
        s32 *temp_r0_4;
        if (sub_DllSangoZukan_000002C8(&data_DllSangoZukan_00037E84) != 0) {
            M2C_FIELD(&data_DllSangoZukan_0003836C, s32 *, 0xC) = 0x20;
            M2C_FIELD(&data_DllSangoZukan_0003836C, s32 *, 0x10) = 0x1D;
            M2C_FIELD(&data_DllSangoZukan_0003836C, s32 *, 0x14) = 0x19;
            M2C_FIELD(&data_DllSangoZukan_0003836C, s32 *, 0x18) = 0x1B;
            M2C_FIELD(&data_DllSangoZukan_0003836C, s32 *, 0x1C) = 0x11;
            M2C_FIELD(&data_DllSangoZukan_0003836C, s32 *, 0x20) = 0x22;
            M2C_FIELD(&data_DllSangoZukan_0003836C, s32 *, 0x24) = 0x13;
            M2C_FIELD(&data_DllSangoZukan_0003836C, s32 *, 0x38) = 0x18;
            temp_r1_3 = (s32 *)((u8 *)(&data_DllSangoZukan_0003836C) + 0x3C);
            M2C_FIELD(&data_DllSangoZukan_0003836C, s32 *, 0x28) = 0x14;
            s32 * temp_r1_3_in = temp_r1_3;
            M2C_FIELD(&data_DllSangoZukan_0003836C, s32 *, 0x3C) = 0x21;
            M2C_FIELD(temp_r1_3_in, s32 *, 4) = 0x1E;
            M2C_FIELD(temp_r1_3_in, s32 *, 8) = 0x1A;
            temp_r1_4 = (s32 *)((u8 *)(&data_DllSangoZukan_0003836C) + 0x2C);
            temp_r0_4 = (s32 *)((u8 *)(&data_DllSangoZukan_0003836C) + 0x48);
            M2C_FIELD(&data_DllSangoZukan_0003836C, s32 *, 0x2C) = 0x15;
            M2C_FIELD(temp_r1_4, s32 *, 4) = 0x16;
            M2C_FIELD(temp_r1_4, s32 *, 8) = 0x17;
            M2C_FIELD(&data_DllSangoZukan_0003836C, s32 *, 0x48) = 0x1C;
            M2C_FIELD(temp_r0_4, s32 *, 4) = 0x12;
            M2C_FIELD(temp_r0_4, s32 *, 8) = 0x23;
            sub_DllSangoZukan_000002D0(&data_DllSangoZukan_00037E84);
        }
    }
    {
        u8 * c80_0 = M2C_FIELD(arg0, u8 **, 0x18);
        u8 * c80_1 = M2C_FIELD(c80_0, u8 **, 0x1C);
        s32 val_2 = M2C_FIELD(arg0, s32 *, 0x30);
        temp_r0_5 = sub_DllSangoZukan_000002D8(M2C_FIELD(c80_1, s32 *, 0x50), val_2, 0x2D, &data_DllSangoZukan_0003836C, 0x15, 0x8A, &data_DllSangoZukan_00037EC0, 1, 0, 0);
    }
    var_r5_3 = 0;
    M2C_FIELD(arg0, s32 *, 0x3C) = (s32) (temp_r0_5);
    const s32 &k_3 = 0x9A;
    var_r0_3 = sub_DllSangoZukan_000002E0(temp_r0_5, k_3);
    if (!(var_r0_3 == 0)) {
        do {
            var_r5_3 = var_r0_3;
            var_r0_3 = M2C_FIELD(var_r0_3, u8 **, 0xC);
        } while (var_r0_3 != 0);
    }
    M2C_FIELD(arg0, u8 **, 0x48) = var_r5_3;
    sub_DllSangoZukan_000005E0(M2C_FIELD(arg0, s32 *, 0x3C), 0);
    temp_r0_6 = M2C_FIELD(arg0, u8 **, 0x48);
    M2C_FIELD(temp_r0_6, u8 *, 0xB7) = (u8) (M2C_FIELD(temp_r0_6, u8 *, 0xB7) & 0xFE);
    M2C_FIELD(arg0, u8 **, 0x624) = sub_DllSangoZukan_000009B0(M2C_FIELD(arg0, s32 *, 0x38), 0);
    M2C_FIELD(arg0, u8 **, 0x628) = sub_DllSangoZukan_000009B0(M2C_FIELD(arg0, s32 *, 0x38), 0x57);
    temp_r0_7 = M2C_FIELD((arg0 + 0x400), u8 **, 0x224);
    M2C_FIELD(temp_r0_7, u8 *, 0xB7) = (u8) (M2C_FIELD(temp_r0_7, u8 *, 0xB7) & 0xFE);
    temp_r0_8 = M2C_FIELD(arg0, u8 **, 0x628);
    M2C_FIELD(temp_r0_8, u8 *, 0xB7) = (u8) (M2C_FIELD(temp_r0_8, u8 *, 0xB7) & 0xFE);
    M2C_FIELD(arg0, u8 **, 0x638) = sub_DllSangoZukan_000002E0(M2C_FIELD(arg0, void **, 0x3C), 0x104);
    u8 * r_ = sub_DllSangoZukan_000002E0(M2C_FIELD(arg0, void **, 0x3C), 0x130);
    M2C_FIELD(arg0, u8 **, 0x63C) = r_;
    temp_r0_9 = sub_DllSangoZukan_000002E0(M2C_FIELD(arg0, void **, 0x38), 0x27);
    M2C_FIELD(temp_r0_9, u8 *, 0xB7) = (u8) (M2C_FIELD(temp_r0_9, u8 *, 0xB7) & 0xFE);
    sub_DllSangoZukan_0001CDB0(r_, arg0);
    sub_DllSangoZukan_0001DF90(arg0);
    sub_DllSangoZukan_000002F0(M2C_FIELD(arg0, s32 *, 0x34));
    sub_DllSangoZukan_000002F0(M2C_FIELD(arg0, s32 *, 0x38));
    sub_DllSangoZukan_000002F0(M2C_FIELD(arg0, s32 *, 0x3C));
    sub_DllSangoZukan_0001E7A8(arg0);
    sub_DllSangoZukan_00021D50(arg0);
    {
        u8 *list = (u8 *)sub_DllSangoZukan_00000210(0x74, M2C_FIELD(arg0, Unk_main_Heap **, 8));
        u8 *made = list != 0 ? sub_DllSangoZukan_00000538(list) : 0;
        M2C_FIELD(arg0, u8 **, 0x698) = made;
        u8 *work = M2C_FIELD(arg0, u8 **, 0x18);
        sub_DllSangoZukan_00000540(made, M2C_FIELD(arg0, u8 ***, 8), M2C_FIELD(arg0, s32 *, 0x14), M2C_FIELD(work, s32 *, 8), M2C_FIELD(M2C_FIELD(work, u8 **, 0x1C), s32 *, 0x50), M2C_FIELD(work, s32 *, 0));
    }
    sub_DllSangoZukan_00000548(M2C_FIELD(((u8 *) (arg0 + 0x400)), u8 ***, 0x298), M2C_FIELD(arg0, s32 *, 0xC), 1, &data_DllSangoZukan_00037E9C);
    temp_r0_10 = M2C_FIELD(((u8 *) (arg0 + 0x400)), u8 ***, 0x298);
    M2C_FIELD(*temp_r0_10, s32 (**)(u8 **, s32), 0x10)(temp_r0_10, 0);
    temp_r0_11 = M2C_FIELD(arg0, u8 **, 0x18);
    if (!(M2C_FIELD(temp_r0_11, s32 *, 0x4C) != 0)) {
        M2C_FIELD(arg0, u8 *, 0x6AA) = 1U;
    } else {
        M2C_FIELD(arg0, u8 *, 0x6AA) = 0U;
    }
    bool single = false;
    if (!(M2C_FIELD(temp_r0_11, s32 *, 0x4C) == 1)) {
        sub_DllSangoZukan_00019D00(M2C_FIELD(temp_r0_11, u8 **, 0x2C), M2C_FIELD(M2C_FIELD(temp_r0_11, u8 **, 0x1C), s32 *, 0x50), 2, *(u32 *)((u8 *)arg0 + 0x38));
        temp_r0_13 = sub_DllSangoZukan_00000990(M2C_FIELD(M2C_FIELD(M2C_FIELD(arg0, u8 **, 0x18), u8 **, 0x1C), s32 *, 0x54), 0);
        temp_r0_14 = M2C_FIELD(M2C_FIELD(arg0, u8 **, 0x18), u8 **, 0x34);
        sub_DllSangoZukan_00000530(M2C_FIELD((temp_r0_14 + (M2C_FIELD(temp_r0_14, u8 *, 0xE0) * 4)), s32 *, 0xC), 0x5E, temp_r0_13);
        sub_DllSangoZukan_00000B68(M2C_FIELD(M2C_FIELD(arg0, u8 **, 0x18), u8 **, 0x2C), 0x25, temp_r0_13);
        temp_r0_15 = sub_DllSangoZukan_00000990(M2C_FIELD(M2C_FIELD(M2C_FIELD(arg0, u8 **, 0x18), u8 **, 0x1C), s32 *, 0x54), 0);
        temp_r0_15_c = temp_r0_15;
        temp_r0_16 = M2C_FIELD(M2C_FIELD(arg0, u8 **, 0x18), u8 **, 0x34);
        sub_DllSangoZukan_00000530(M2C_FIELD((temp_r0_16 + (M2C_FIELD(temp_r0_16, u8 *, 0xE0) * 4)), s32 *, 0xC), 0x5F, temp_r0_15_c);
        sub_DllSangoZukan_00000B68(M2C_FIELD(M2C_FIELD(arg0, u8 **, 0x18), u8 **, 0x2C), 0x26, temp_r0_15_c);
        temp_r0_17 = M2C_FIELD(arg0, u8 **, 0x18);
        if (!((s32) M2C_FIELD(temp_r0_17, s16 *, 0x66) > 1)) {
            sub_DllSangoZukan_000005E8(M2C_FIELD(temp_r0_17, u8 **, 0x2C), 0x18, 0);
            sub_DllSangoZukan_00000490(M2C_FIELD(M2C_FIELD(arg0, u8 **, 0x18), u8 **, 0x2C), 0x18, 0);
            sub_DllSangoZukan_000005E8(M2C_FIELD(M2C_FIELD(arg0, u8 **, 0x18), u8 **, 0x2C), 0x19, 0);
            sub_DllSangoZukan_00000490(M2C_FIELD(M2C_FIELD(arg0, u8 **, 0x18), u8 **, 0x2C), 0x19, 0);
            sub_DllSangoZukan_000005F0(M2C_FIELD(M2C_FIELD(arg0, u8 **, 0x18), u8 **, 0x2C));
        }
    } else {
        sub_DllSangoZukan_00019D00(M2C_FIELD(temp_r0_11, u8 **, 0x2C), M2C_FIELD(M2C_FIELD(temp_r0_11, u8 **, 0x1C), s32 *, 0x50), 7, *(u32 *)((u8 *)arg0 + 0x38));
        temp_r0_18 = sub_DllSangoZukan_000002E0(M2C_FIELD(arg0, void **, 0x38), 0x72);
        M2C_FIELD(temp_r0_18, u8 *, 0xB7) = (u8) (M2C_FIELD(temp_r0_18, u8 *, 0xB7) & 0xFE);
        temp_r0_19 = M2C_FIELD(arg0, u8 **, 0x18);
        if (M2C_FIELD(temp_r0_19, u8 *, 0x55) == 0 && M2C_FIELD(temp_r0_19, u8 *, 0x54) == 0) {
            {
                u8 *work = M2C_FIELD(arg0, u8 **, 0x18);
                s32 anim = 0x51;
                u8 *input = M2C_FIELD(work, u8 **, 0x34);
                u8 *lyt = M2C_FIELD(work, u8 **, 0x1C);
                s32 speed = M2C_FIELD(input, s32 *, 0xD4);
                sub_DllSangoZukan_00000408(M2C_FIELD(lyt, s32 *, 0x54), M2C_FIELD(arg0, s32 *, 0x38), anim, speed, 0);
            }
            {
                u8 *work = M2C_FIELD(arg0, u8 **, 0x18);
                s32 anim = 0x55;
                u8 *input = M2C_FIELD(work, u8 **, 0x34);
                u8 *lyt = M2C_FIELD(work, u8 **, 0x1C);
                s32 speed = M2C_FIELD(input, s32 *, 0xD4);
                sub_DllSangoZukan_00000408(M2C_FIELD(lyt, s32 *, 0x54), M2C_FIELD(arg0, s32 *, 0x38), anim, speed, 1);
            }
        }
        temp_r0_21 = sub_DllSangoZukan_000002E0(M2C_FIELD(arg0, void **, 0x38), 0x4B);
        M2C_FIELD(temp_r0_21, u8 *, 0xB7) = (u8) (M2C_FIELD(temp_r0_21, u8 *, 0xB7) & 0xFE);
        temp_r0_22 = sub_DllSangoZukan_000002E0(M2C_FIELD(arg0, void **, 0x38), 0x4D);
        M2C_FIELD(temp_r0_22, u8 *, 0xB7) = (u8) (M2C_FIELD(temp_r0_22, u8 *, 0xB7) & 0xFE);
        single = true;
    }
    if (!single) {
        if (M2C_FIELD(arg0, u8 *, 0x6AA) == 0) {
            temp_r5_2 = M2C_FIELD(M2C_FIELD(arg0, u8 **, 0x18), u8 **, 0x2C);
            sub_DllSangoZukan_00000B20(temp_r5_2, 0x18, 0);
            sub_DllSangoZukan_00000490(temp_r5_2, 0x18, 0);
            sub_DllSangoZukan_00000B20(temp_r5_2, 0x19, 0);
            sub_DllSangoZukan_00000490(temp_r5_2, 0x19, 0);
            sub_DllSangoZukan_00000B20(temp_r5_2, 0, 0);
            sub_DllSangoZukan_00000490(temp_r5_2, 0, 0);
            sub_DllSangoZukan_00014594(arg0, 2);
            sub_DllSangoZukan_00014594(arg0, 3);
            sub_DllSangoZukan_00014594(arg0, 6);
            sub_DllSangoZukan_00014594(arg0, 7);
        }
        sub_DllSangoZukan_0001DCC8(arg0);
    }
    Unk_DllSangoZukan_vtable_00030E54 *keys = new (M2C_FIELD(arg0, Unk_main_Heap **, 8)) Unk_DllSangoZukan_vtable_00030E54;
    M2C_FIELD(arg0, Unk_DllSangoZukan_vtable_00030E54 **, 0x694) = keys;
    keys->m_4 = M2C_FIELD(arg0, Unk_DllSangoZukan_Link **, 0x18);
    keys->m_8 = (u32 *)(arg0 + 0x684);
    keys->m_c = (u32 *)(arg0 + 0x688);
    keys->m_10 = (u32 *)(arg0 + 0x68C);
    {
        u8 *work = M2C_FIELD(arg0, u8 **, 0x18);
        u8 *shown = M2C_FIELD(arg0, u8 **, 0x694);
        M2C_FIELD(M2C_FIELD(work, u8 **, 0x2C), u8 **, 0xE0) = shown;
    }
}
