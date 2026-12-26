//! DllBattle:0x000A1070 sub_DllBattle_000A1070
#include "types.h"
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


extern "C" s32 sub_DllBattle_00000190(void);
extern "C" void *sub_DllBattle_00000200(void);
extern "C" void *sub_DllBattle_00000208(void* dev, u32 i);
extern "C" s32 sub_DllBattle_00000240(u32 a, u32 b, s32 c, u32 d);
extern "C" s32 sub_DllBattle_00000248(void *src, s32 button, s32 mode);
extern "C" s32 sub_DllBattle_00001610(...);
extern "C" s32 sub_DllBattle_000016D0(s32, int);
extern "C" s32 sub_DllBattle_00001708(s32, u8);
extern "C" s32 sub_DllBattle_00001B80(void* p);
extern "C" s32 sub_DllBattle_00001B98(s32);
extern "C" s32 sub_DllBattle_00001BA0(s32);
extern "C" s32 sub_DllBattle_00001BA8(s32);
extern "C" s32 sub_DllBattle_00001BB0(void* p);
extern "C" s32 sub_DllBattle_00001BB8(void *);
extern "C" s32 sub_DllBattle_00001BC8(void *manager, s32 id);
extern "C" s32 sub_DllBattle_00001BD0(s32);
extern "C" s32 sub_DllBattle_00001D68(s32);
extern "C" s32 sub_DllBattle_000535EC(u8 *, int);
extern "C" s32 sub_DllBattle_000584D4(...);



















extern s32 data_DllBattle_000D83B0;

static __forceinline void Piece1(u8 **var_r0, s32 kept) { if ( var_r0 == 0 ) { s32 arg1_0 = kept ; sub_DllBattle_00000240 ( arg1_0 , 0 , - 1 , 0 ) ; } }
extern "C" void sub_DllBattle_000A1070(u8 *arg0) {
    s32 temp_r0;
    void *temp_r0_3;
    void *temp_r5;
    u8 temp_r0_2;
    u8 temp_r0_4;
    u8 temp_r0_6;
    u8 temp_r2;
    u8 **var_r0;
    s32 *temp_r0_5;
    sub_DllBattle_00000190();
    temp_r5 = sub_DllBattle_00000208(sub_DllBattle_00000200(), 1);
    s32 kept = 0x6000F;
    temp_r0 = M2C_FIELD(arg0, s32 *, 0xF0);
    if (sub_DllBattle_00001B98(M2C_FIELD(arg0, s32 *, 0xF0)) != 0) {
        temp_r0_2 = sub_DllBattle_00001BA0(M2C_FIELD(arg0, s32 *, 0xF0));
        sub_DllBattle_00001708(M2C_FIELD(arg0, s32 *, 0xF4), temp_r0_2);
        sub_DllBattle_000584D4(M2C_FIELD(arg0, s32 *, 0xE8), M2C_FIELD(((s32 *)((u8 *)(&data_DllBattle_000D83B0) + (temp_r0_2 * 0x18))), s32 *, 8));
        return;
    }
    temp_r0_3 = M2C_FIELD(arg0, void **, 0xF0);
    if (sub_DllBattle_00001BA8(M2C_FIELD(arg0, s32 *, 0xF0)) == 0) {
        if (sub_DllBattle_00001BB8(M2C_FIELD(arg0, void **, 0xF0)) == 0) {
            if (sub_DllBattle_00000248(temp_r5, 0x20, 0) != 0) {
                if (sub_DllBattle_000016D0(M2C_FIELD(arg0, s32 *, 0xF0), 1U) != 0) {
                    sub_DllBattle_00001BC8(M2C_FIELD(arg0, void **, 0xF0), 1U);
                }
            } else if (sub_DllBattle_00000248(temp_r5, 0x10, 0) != 0) {
                temp_r0_6 = sub_DllBattle_00001D68(M2C_FIELD(arg0, s32 *, 0xF4));
                if (sub_DllBattle_000016D0(M2C_FIELD(arg0, s32 *, 0xF0), temp_r0_6) != 0) {
                    sub_DllBattle_00001BC8(M2C_FIELD(arg0, void **, 0xF0), temp_r0_6);
                }
            } else if ((sub_DllBattle_00001B80(M2C_FIELD(arg0, void **, 0xF0)) == 0) && (sub_DllBattle_00001BD0(M2C_FIELD(arg0, s32 *, 0xF4)) == -3)) {
                {
                    u8 idx = sub_DllBattle_00001D68(M2C_FIELD(arg0, s32 *, 0xF4));
                    s32 val = M2C_FIELD(arg0, s32 *, 0xE8);
                    s32 val_2 = M2C_FIELD(((s32 *)((u8 *)(&data_DllBattle_000D83B0) + (idx * 0x18))), s32 *, 8);
                    sub_DllBattle_000584D4(val, val_2);
                }
                var_r0 = M2C_FIELD(arg0, u8 ***, 0x20);
                if (var_r0 != 0) {
                    var_r0 = M2C_FIELD(*var_r0, u8 **(**)(u8 **), 0x34)(var_r0);
                }
                Piece1(var_r0, kept);
            }
        }
        return;
    }
    temp_r0_4 = sub_DllBattle_00001BB0(M2C_FIELD(arg0, void **, 0xF0));
    if (temp_r0_4 == 3) {
        return;
    }
    if (temp_r0_4 == 1) {
        u8 *arg0_18 = arg0 + 0x18;
        M2C_FIELD(arg0_18, u8 *, 0xCC) = (u8) M2C_FIELD(&data_DllBattle_000D83B0, u8 *, 0x18);
        M2C_FIELD(arg0_18, u8 *, 0xE6) = (u8) M2C_FIELD(((s32 *)((u8 *)(&data_DllBattle_000D83B0) + 0x0)), u8 *, 0xE);
    } else {
        temp_r2 = M2C_FIELD(arg0, u8 *, 0xD8);
        switch (temp_r2) {
        case 3:
            M2C_FIELD(arg0, u8 *, 0xE4) = 2U;
            M2C_FIELD(arg0, u8 *, 0xFE) = (u8) M2C_FIELD(((s32 *)((u8 *)(&data_DllBattle_000D83B0) + (temp_r0_4 * 0x18))), u8 *, 0xE);
            sub_DllBattle_00001610(M2C_FIELD(arg0, s32 *, 0xF0));
            M2C_FIELD(arg0, s8 *, 0xFC) = 2;
            M2C_FIELD(arg0, s8 *, 0xFD) = 2;
            sub_DllBattle_000535EC(arg0, 0x32);
            return;
        case 2:
            M2C_FIELD(arg0, u8 *, 0xE4) = 2U;
            M2C_FIELD(arg0, u8 *, 0xFE) = (u8) M2C_FIELD(((s32 *)((u8 *)(&data_DllBattle_000D83B0) + (temp_r0_4 * 0x18))), u8 *, 0xE);
            sub_DllBattle_00001610(M2C_FIELD(arg0, s32 *, 0xF0));
            M2C_FIELD(arg0, s8 *, 0xFC) = 2;
            M2C_FIELD(arg0, s8 *, 0xFD) = 2;
            sub_DllBattle_000535EC(arg0, 0x33);
            return;
        case 1:
            M2C_FIELD(arg0, u8 *, 0xE4) = 2U;
            M2C_FIELD(arg0, u8 *, 0xFE) = (u8) M2C_FIELD(((s32 *)((u8 *)(&data_DllBattle_000D83B0) + (temp_r0_4 * 0x18))), u8 *, 0xE);
            sub_DllBattle_00001610(M2C_FIELD(arg0, s32 *, 0xF0));
            M2C_FIELD(arg0, s8 *, 0xFC) = 2;
            M2C_FIELD(arg0, s8 *, 0xFD) = 2;
            sub_DllBattle_000535EC(arg0, 0x35);
            return;
        case 4:
            M2C_FIELD(arg0, u8 *, 0xE4) = 2U;
            M2C_FIELD(arg0, u8 *, 0xFE) = (u8) M2C_FIELD(((s32 *)((u8 *)(&data_DllBattle_000D83B0) + (temp_r0_4 * 0x18))), u8 *, 0xE);
            sub_DllBattle_00001610(M2C_FIELD(arg0, s32 *, 0xF0));
            M2C_FIELD(arg0, s8 *, 0xFC) = 2;
            M2C_FIELD(arg0, s8 *, 0xFD) = 2;
            sub_DllBattle_000535EC(arg0, 0x34);
            return;
        case 5:
            M2C_FIELD(arg0, u8 *, 0xE4) = 2U;
            M2C_FIELD(arg0, u8 *, 0xFE) = (u8) M2C_FIELD(((s32 *)((u8 *)(&data_DllBattle_000D83B0) + (temp_r0_4 * 0x18))), u8 *, 0xE);
            sub_DllBattle_00001610(M2C_FIELD(arg0, s32 *, 0xF0));
            M2C_FIELD(arg0, s8 *, 0xFC) = 2;
            M2C_FIELD(arg0, s8 *, 0xFD) = 2;
            sub_DllBattle_000535EC(arg0, 0x54);
            return;
        case 0:
        default:
            if (M2C_FIELD(arg0, u8 *, 0xE0) != 0) {
                M2C_FIELD(arg0, u8 *, 0xE4) = 2U;
                M2C_FIELD(arg0, u8 *, 0xFE) = (u8) M2C_FIELD(((s32 *)((u8 *)(&data_DllBattle_000D83B0) + (temp_r0_4 * 0x18))), u8 *, 0xE);
                sub_DllBattle_00001610(M2C_FIELD(arg0, s32 *, 0xF0));
                {
                    s8 *at_4 = &M2C_FIELD(arg0, s8 *, 0xFC);
                    *at_4 = 2;
                }
                M2C_FIELD(arg0, s8 *, 0xFD) = 2;
                sub_DllBattle_000535EC(arg0, 0x36);
                return;
            }
            temp_r0_5 = (s32 *)((u8 *)(&data_DllBattle_000D83B0) + (temp_r0_4 * 0x18));
            M2C_FIELD(arg0, u8 *, 0xE4) = (u8) M2C_FIELD(temp_r0_5, u8 *, 0);
            M2C_FIELD(arg0, u8 *, 0xFE) = (u8) M2C_FIELD(temp_r0_5, u8 *, 0xE);
            break;
        }
    }
    sub_DllBattle_00001610(M2C_FIELD(arg0, s32 *, 0xF0));
    M2C_FIELD(arg0, s8 *, 0xFC) = 3;
    M2C_FIELD(arg0, s8 *, 0xFD) = 3;
    return;
}
