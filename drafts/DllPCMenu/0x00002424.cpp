//@flags: fpreg
//! DllPCMenu:0x00002424 sub_DllPCMenu_00002424
#include "types.h"
struct Unk_main_Heap;
#include "DllPCMenu/Unk_DllPCMenu_GridTable.h"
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


extern "C" s32 sub_DllPCMenu_00000218(s32, int, int, int, int);
extern "C" s32 sub_DllPCMenu_00000260(void* a, u32 b, u32 c, u32 d);
extern "C" s32 sub_DllPCMenu_000002F8(u32 size, Unk_main_Heap* heap);
extern "C" s32 sub_DllPCMenu_000003F0(s32, u8 *);
extern "C" s32 sub_DllPCMenu_000003F8(s32, u8 *, int, int);
extern "C" s32 sub_DllPCMenu_00000400(s32, u8 *, int, int, int);
extern "C" s32 sub_DllPCMenu_00000408(s32, int, u8 *);
extern "C" s32 sub_DllPCMenu_00000410(s32, int, u8 *);
extern "C" s32 sub_DllPCMenu_00000418(...);
extern "C" s32 sub_DllPCMenu_00000420(s32, int);
extern "C" s32 sub_DllPCMenu_00000428(s32, int, int);
extern "C" s32 sub_DllPCMenu_00000430(...);
extern "C" s32 sub_DllPCMenu_00000438(s32, int, int, u8 *, int);
extern "C" void *sub_DllPCMenu_00000440(int, s32, int);
extern "C" s32 sub_DllPCMenu_00000448(s32, int, void *, int);
extern "C" s32 sub_DllPCMenu_00000450(void* p);
extern "C" s32 sub_DllPCMenu_00001410(u8 *, int);
extern "C" s32 sub_DllPCMenu_00001AE0(u8 *, int);
extern "C" s32 sub_DllPCMenu_000022F8(u8 *, u8 *);



















extern const Unk_DllPCMenu_GridTable data_DllPCMenu_000030C8;
extern s32 data_DllPCMenu_000031A8;
extern s32 data_DllPCMenu_000031D0;

//! DllPCMenu:0x00002424 sub_DllPCMenu_00002424
extern "C" void sub_DllPCMenu_00002424(u8 *arg0, u8 *arg1) {
    s32 var_r0;
    var_r0 = sub_DllPCMenu_000002F8(0x40, M2C_FIELD(arg1, Unk_main_Heap **, 4));
    if (var_r0 != 0) {
        var_r0 = sub_DllPCMenu_000003F0(var_r0, arg1);
    }
    M2C_FIELD(arg0, s32 *, 8) = var_r0;
    sub_DllPCMenu_000003F8(var_r0, arg1, 0x80, 0xA);
    sub_DllPCMenu_00000400(M2C_FIELD(arg0, s32 *, 8), arg1, 0, 0, 0);
    sub_DllPCMenu_00000408(M2C_FIELD(arg0, s32 *, 8), 2, arg1);
    sub_DllPCMenu_00000410(M2C_FIELD(arg0, s32 *, 8), 2, arg1);
    sub_DllPCMenu_00000418(M2C_FIELD(arg0, s32 *, 8), 0, &data_DllPCMenu_000031A8, 2, arg1, 1);
    sub_DllPCMenu_00000420(M2C_FIELD(arg0, s32 *, 8), 0x10000);
    sub_DllPCMenu_00000428(M2C_FIELD(arg0, s32 *, 8), 1, 0);
    sub_DllPCMenu_00000430(M2C_FIELD(arg0, s32 *, 8), &data_DllPCMenu_000031D0, 0, 2, 1, 0);
    sub_DllPCMenu_00000438(M2C_FIELD(arg0, s32 *, 8), 0x5C, 1, arg1, 8);
    sub_DllPCMenu_00000218(M2C_FIELD(arg0, s32 *, 8), 1, 8, 1, 1);
    sub_DllPCMenu_00000218(M2C_FIELD(arg0, s32 *, 8), 0, 0, 1, 1);
    Unk_DllPCMenu_GridItem *items = static_cast<Unk_DllPCMenu_GridItem *>(sub_DllPCMenu_00000440(sizeof(Unk_DllPCMenu_GridItem) * 36, M2C_FIELD(arg1, s32 *, 4), 1));
    for (s32 y = 0; y < 6; y++) {
        const u32 *rows = data_DllPCMenu_000030C8.m_3C;
        for (s32 x = 0; x < 6; x++) {
            s32 i = y * 6 + x;
            Unk_DllPCMenu_GridItem &item = items[i];
            item.m_0 = i + 15;
            item.m_4 = 1;
            item.m_8 = data_DllPCMenu_000030C8.m_24[x];
            item.m_C = 0x62;
            item.m_10 = rows[y];
        }
    }
    sub_DllPCMenu_00000448(M2C_FIELD(arg0, s32 *, 8), 1, items, 0x24);
    sub_DllPCMenu_00000450(items);
    sub_DllPCMenu_000022F8(arg0, arg1);
    sub_DllPCMenu_00001AE0(arg0, 0);
    sub_DllPCMenu_00001410(arg0, 0);
    sub_DllPCMenu_00000260(M2C_FIELD(arg0, void **, 8), 0, 0x67, 0);
}
