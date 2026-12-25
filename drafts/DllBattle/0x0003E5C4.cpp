//@flags: O2
//! DllBattle:0x0003E5C4 sub_DllBattle_0003E5C4
#include "types.h"
#include "Vec3.h"
#include "DllBattle/BtlPlaceArg.h"
struct Unk_DllBattle_Obj8;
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


extern "C" void *sub_DllBattle_000003E8(void *dst, const void *src, u32 size);
extern "C" s32 sub_DllBattle_000004D0(Unk_DllBattle_Obj8*, u32, u32);
extern "C" s32 sub_DllBattle_000004D8(Unk_DllBattle_Obj8* pane, u32 id, f32 v);
extern "C" s32 sub_DllBattle_000004E0(void* set, u32 id);
extern "C" s32 sub_DllBattle_00000500(Unk_DllBattle_Obj8* pane, u32 id, u32 on);
extern "C" void sub_DllBattle_00064990(u8 *dst, u32 a, BtlPlaceArg *arg, u8 *b, u32 c);






extern "C" const BtlPlaceResult8 data_DllBattle_000E0CD8;
extern "C" const BtlPlaceArg data_DllBattle_000E326C;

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
//! DllBattle:0x0003E5C4 sub_DllBattle_0003E5C4
extern "C" void sub_DllBattle_0003E5C4(u8 *arg0) {
    u8 *temp_r0_2;
    int k9 = 0x898;
    BtlPlaceResult8 result;
    BtlPlaceArg arg;

    if (M2C_FIELD(arg0, s32 *, 0x888) != 0) {
        result = data_DllBattle_000E0CD8;
        sub_DllBattle_000003E8(&arg, &data_DllBattle_000E326C, sizeof(arg));
        arg.place.pos.Set(0.0f, 0.0f, 0.0f);
        arg.place.scaleX = 1.0f;
        arg.place.scaleY = 1.0f;
        arg.place.rot.Set(0.0f, 0.0f, 0.0f);
        arg.result = &result;
        u8 *ptr0 = M2C_FIELD(arg0, u8 **, 0x190);
        sub_DllBattle_00064990(arg0 + 0x890, M2C_FIELD(ptr0, u32 *, 0xC), &arg, arg0, 0);
        sub_DllBattle_000004E0(M2C_FIELD(arg0, void **, 0x898), 0);
        sub_DllBattle_000004E0(M2C_FIELD((arg0 + 0x800), void **, 0x98), 1);
        s32 zero = 0;
        if (M2C_FIELD(arg0, s32 *, 0x93C) != -1) {
            sub_DllBattle_000004E0(M2C_FIELD(arg0, void **, 0x898), M2C_FIELD(arg0, s32 *, 0x93C));
        }
        sub_DllBattle_00000500(M2C_FIELD(arg0, Unk_DllBattle_Obj8 **, 0x898), zero, 0);
        u8* a_32 = arg0;
        sub_DllBattle_000004D0(M2C_FIELD(a_32, Unk_DllBattle_Obj8 **, 0x898), zero, 1);
        sub_DllBattle_000004D8(M2C_FIELD(arg0, Unk_DllBattle_Obj8 **, k9), zero, 0.0f);
        temp_r0_2 = arg0 + 0x800;
        M2C_FIELD(temp_r0_2, s32 *, 0x13C) = zero;
        M2C_FIELD((temp_r0_2 + 0x13C), s32 *, 4) = 0;
        M2C_FIELD(arg0, s32 *, 0x944) = 0;
    }
}
