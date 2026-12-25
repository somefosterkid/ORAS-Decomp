//@flags: fpreg
//! DllSangoZukan:0x00002534 sub_DllSangoZukan_00002534
#include "types.h"
#include <new>
#include "DllSangoZukan/Unk_DllSangoZukan_00002534.h"
#include "DllSangoZukan/Unk_DllSangoZukan_vtable_00030E68.h"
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
extern "C" s32 sub_DllSangoZukan_000002E8(...);
extern "C" s32 sub_DllSangoZukan_0001A040(s32, s32, int, int, int);














extern s32 data_DllSangoZukan_0002C064;
extern s32 data_DllSangoZukan_00030E68;
extern s32 data_DllSangoZukan_00037E68;
extern s32 data_DllSangoZukan_00037EC0;
extern s32 data_DllSangoZukan_000382D4;
extern "C" void *sub_DllSangoZukan_00000210(u32 size, Unk_main_Heap *heap);
extern "C" void sub_DllSangoZukan_000002F0(void *a0);
extern "C" void sub_DllSangoZukan_00002D6C(Unk_DllSangoZukan_2534_Screen *self);
extern "C" void sub_DllSangoZukan_00019D00(Unk_DllSangoZukan_2534_Mode *a0, void *a1, u8 a2, void *a3);
static __forceinline void SetRefs(Unk_DllSangoZukan_vtable_00030E68 *o, void *a, void *b, void *c) {
    o->m_4 = a;
    o->m_8 = b;
    o->m_c = c;
}
extern "C" void sub_DllSangoZukan_00002534(u8 *arg0) {
    Unk_DllSangoZukan_2534_Screen *arg0_t;
    s32 sp10;
    s32 sp14;
    void *temp_r0;
    s32 temp_r0_2;
    s32 temp_r4;
    s32 var_r4_2;
    s32 var_r5;
    s32 var_r8;
    void *temp_r0_4;
    u8 *var_r0;
    u8 *var_r4;
    u8 *ptr0;
    u8 *ptr1;
    Unk_DllSangoZukan_vtable_00030E68 *listener;
    arg0_t = (Unk_DllSangoZukan_2534_Screen *)arg0;
    s32 sp8[2];
    temp_r4 = sub_DllSangoZukan_00000248(M2C_FIELD(arg0, s32 *, 0x1C));
    M2C_FIELD(arg0, s32 *, 0x24) = sub_DllSangoZukan_00000250(M2C_FIELD(*M2C_FIELD(arg0, u8 ***, 0xC), s32 (**)(...), 0x34)(M2C_FIELD(arg0, u8 ***, 0xC)), temp_r4, 0x80);
    sub_DllSangoZukan_00000258(M2C_FIELD(arg0, s32 *, 0x1C), M2C_FIELD(arg0, s32 *, 0x20), M2C_FIELD((arg0 + 0x20), s32 *, 4), M2C_FIELD(*M2C_FIELD(arg0, u8 ***, 8), s32 (**)(...), 0x34)(M2C_FIELD(arg0, u8 ***, 8)));
    ptr0 = M2C_FIELD(M2C_FIELD(arg0, u8 **, 0x18), u8 **, 0x1C);
    M2C_FIELD(arg0, s32 *, 0x28) = sub_DllSangoZukan_000002C0(M2C_FIELD(ptr0, s32 *, 0x50), M2C_FIELD(arg0, s32 *, 0x14), M2C_FIELD(arg0, s32 *, 0x24), 1, 0);
    if (!(data_DllSangoZukan_00037E68 & 1) && (sub_DllSangoZukan_000002C8(&data_DllSangoZukan_00037E68) != 0)) {
        s32 const &c1 = 5;
        M2C_FIELD(&data_DllSangoZukan_000382D4, s32 *, 0x18) = c1;
        M2C_FIELD(&data_DllSangoZukan_000382D4, s32 *, 4) = 4;
        s32 const &c0 = 2;
        M2C_FIELD(&data_DllSangoZukan_000382D4, s32 *, 0x10) = c0;
        M2C_FIELD(((u8 *)&data_DllSangoZukan_000382D4 + 0x10), s32 *, 4) = 0;
        M2C_FIELD(&data_DllSangoZukan_000382D4, s32 *, 8) = 3;
        M2C_FIELD(((u8 *)&data_DllSangoZukan_000382D4 + 8), s32 *, 4) = 1;
        sub_DllSangoZukan_000002D0(&data_DllSangoZukan_00037E68);
    }
    sp10 = 0;
    sp14 = 0;
    M2C_FIELD(sp8, s32 **, 0) = &data_DllSangoZukan_00037EC0;
    M2C_FIELD(sp8, s32 *, 4) = 1;
    ptr1 = M2C_FIELD(M2C_FIELD(arg0, u8 **, 0x18), u8 **, 0x1C);
    temp_r0 = sub_DllSangoZukan_000002D8(M2C_FIELD(ptr1, u8 **, 0x50), M2C_FIELD(arg0, s32 *, 0x28), 7, &data_DllSangoZukan_000382D4, 7, 0x13, &data_DllSangoZukan_00037EC0, 1, 0, 0);
    var_r4 = 0;
    M2C_FIELD(arg0, s32 *, 0x2C) = (s32) (temp_r0);
    var_r0 = sub_DllSangoZukan_000002E0(temp_r0, M2C_FIELD(sp8, s32 *, 4));
    if (var_r0 != 0) {
        do {
            var_r4 = var_r0;
            var_r0 = M2C_FIELD(var_r0, u8 **, 0xC);
        } while (var_r0 != 0);
    }
    M2C_FIELD(arg0, u8 **, 0x30) = var_r4;
    sub_DllSangoZukan_0001A040(M2C_FIELD(M2C_FIELD(arg0, u8 **, 0x18), s32 *, 0x38), M2C_FIELD(arg0, s32 *, 0x2C), 0x25, 0, 0);
    sub_DllSangoZukan_0001A040(M2C_FIELD(M2C_FIELD(arg0, u8 **, 0x18), s32 *, 0x38), M2C_FIELD(arg0, s32 *, 0x2C), 0x27, 0, 1);
    sub_DllSangoZukan_0001A040(M2C_FIELD(M2C_FIELD(arg0, u8 **, 0x18), s32 *, 0x38), M2C_FIELD(arg0, s32 *, 0x2C), 0x29, 0, 0);
    sub_DllSangoZukan_0001A040(M2C_FIELD(M2C_FIELD(arg0, u8 **, 0x18), s32 *, 0x38), M2C_FIELD(arg0, s32 *, 0x2C), 0x2B, 0, 1);
    var_r5 = 7;
    var_r8 = 0;
    do {
        var_r4_2 = 0;
        do {
            temp_r0_2 = sub_DllSangoZukan_000002E8(M2C_FIELD(arg0, s32 *, 0x2C), var_r5, *((u8 *)&data_DllSangoZukan_0002C064 + 0x70 + (var_r4_2 * 4)), 1, 0x5A, M2C_FIELD(((u8 *)&data_DllSangoZukan_0002C064 + (var_r8 * 0x38)), s32 *, 4));
            var_r4_2 += 1;
            var_r5 += temp_r0_2;
        } while (var_r4_2 < 6);
        var_r8 += 1;
    } while (var_r8 < 2);
    sub_DllSangoZukan_000002F0(arg0_t->m_2c);
    sub_DllSangoZukan_00002D6C(arg0_t);
    sub_DllSangoZukan_00019D00(arg0_t->m_18->m_2c, arg0_t->m_18->m_1c->m_50, 0, arg0_t->m_2c);
    temp_r0_4 = sub_DllSangoZukan_00000210(sizeof(Unk_DllSangoZukan_vtable_00030E68), arg0_t->m_08->GetHeap());
    listener = new (temp_r0_4) Unk_DllSangoZukan_vtable_00030E68;
    arg0_t->m_50 = listener;
    SetRefs(listener, arg0_t->m_18, &arg0_t->m_44, &arg0_t->m_48);
    arg0_t->m_18->m_2c->m_e0 = arg0_t->m_50;
}
