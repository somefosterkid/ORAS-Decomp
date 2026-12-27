//@flags: fpreg
//! DllField:0x0008E26C sub_DllField_0008E26C
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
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
#include "Vec3.h"
class Unk_DllField_Seq0008E26C;
typedef int (Unk_DllField_Seq0008E26C::*Unk_DllField_SeqStep)();
extern const Unk_DllField_SeqStep data_DllField_00141FFC[];
extern "C" u8 *sub_DllField_00000BD0(u8 *);
extern "C" void sub_DllField_00001A00(s32, u8 *, u8);
extern "C" void sub_DllField_00001A08(s32, u8 *, int, u8);
extern "C" void sub_DllField_00001AA8(u8 *, const Vec3 &);
extern "C" void sub_DllField_00001D30(u8 *, u32);
extern "C" void sub_DllField_00001F88(u8 *, u8 *);
extern "C" void sub_DllField_00003F98(u8 *, int);
extern "C" void sub_DllField_000046A8(u8 *, u32);
extern "C" void sub_DllField_000046B0(u8 *, u32);
extern "C" void sub_DllField_000776D4(u8 *, int);
extern "C" u8 *sub_DllField_0008AED4(u8 *, u8);
extern "C" void sub_DllField_0008DBE4(u8 *);
extern "C" void sub_DllField_0008DC1C(s32, u32);
extern "C" void sub_DllField_0009018C(u8 *, int);

static inline bool IsKept(u32 kind) {
    if (kind == 0x11 || kind == 0x15) {
        return true;
    }
    if (kind == 0x17 || kind == 0x12) {
        return true;
    }
    return kind == 0x16 || kind == 0x18 || kind == 1;
}
static inline bool IsSpecial(u32 state) {
    if (state == 4 || state == 0xD) {
        return true;
    }
    return state == 0xE || state == 0xF;
}
static inline bool IsFinished(const u8 *self) {
    if (M2C_FIELD(self, const u8 *, 0x94) == 0) {
        return M2C_FIELD(self, const u8 *, 0x24) == M2C_FIELD(self, const u8 *, 0x25);
    }
    return M2C_FIELD(self, const u8 *, 0x26) == M2C_FIELD(self, const u8 *, 0x25);
}
static inline void EnterState(u8 *self) {
    for (u32 i = 0; i < 2; i++) {
        if (IsSpecial(M2C_FIELD(self, u8 *, 0x25))) {
            u8 *unit = sub_DllField_0008AED4(sub_DllField_00000BD0(M2C_FIELD(self, u8 **, 0xC)), i);
            if (unit != 0 && IsKept(M2C_FIELD(unit, u8 *, 0x1AC))) {
                continue;
            }
        }
        sub_DllField_00001A00(M2C_FIELD(self, s32 *, 8), M2C_FIELD(self, u8 **, 0xC), i);
        sub_DllField_00001A08(M2C_FIELD(self, s32 *, 8), M2C_FIELD(self, u8 **, 0xC), 1, i);
    }
    sub_DllField_000046A8(M2C_FIELD(self, u8 **, 0xC), M2C_FIELD(M2C_FIELD(self, u8 **, 0xC), u8 *, 0x88E));
    sub_DllField_000046B0(M2C_FIELD(self, u8 **, 0xC), M2C_FIELD(M2C_FIELD(self, u8 **, 0xC), u8 *, 0x88F));
    sub_DllField_00001AA8(M2C_FIELD(self, u8 **, 0xC), Vec3Init(0.0f, 0.0f, 0.0f));
    sub_DllField_00001D30(M2C_FIELD(self, u8 **, 0xC), 0x800000);
    if ((M2C_FIELD(self, u32 *, 0x28) >> 16) != 0) {
        sub_DllField_00003F98(M2C_FIELD(self, u8 **, 0xC), 0);
    }
    u8 *look = self + 0x490;
    if (M2C_FIELD(look, u8 *, 0) != 0) {
        M2C_FIELD(look, u8 *, 0) = 0;
        if (sub_DllField_00000BD0(M2C_FIELD(self, u8 **, 0xC)) != 0) {
            sub_DllField_0009018C(sub_DllField_00000BD0(M2C_FIELD(self, u8 **, 0xC)), 0);
        }
    }
    M2C_FIELD(look, u8 *, 0) = 0;
    M2C_FIELD(look, Vec3 *, 4) = Vec3Init(0.0f, 0.0f, 0.0f);
    u8 *unit = sub_DllField_00000BD0(M2C_FIELD(self, u8 **, 0xC));
    if (unit != 0) {
        sub_DllField_000776D4(unit, 0);
    }
    if (sub_DllField_00000BD0(M2C_FIELD(self, u8 **, 0xC)) != 0) {
        sub_DllField_00001D30(M2C_FIELD(self, u8 **, 0xC), 0x2000000);
    }
    if (M2C_FIELD(self, u32 *, 0x2C) != 0xFFFF) {
        sub_DllField_0008DC1C(M2C_FIELD(M2C_FIELD(self, u8 **, 8), s32 *, 0x36C0), M2C_FIELD(self, u32 *, 0x2C));
        M2C_FIELD(self, u32 *, 0x2C) = 0xFFFF;
    }
    sub_DllField_0008DBE4(self);
    if (M2C_FIELD(self, u8 *, 0x96) != 9) {
        if ((M2C_FIELD(self, u8 *, 0xAC) & 0xF) == 0) {
            sub_DllField_00001F88(M2C_FIELD(self, u8 **, 0xC), self + 0xA0);
        }
        M2C_FIELD(self, u8 *, 0x96) = 9;
        M2C_FIELD(self, u8 *, 0x97) = 9;
    }
    sub_DllField_00001D30(M2C_FIELD(self, u8 **, 0xC), 0x1000000);
    sub_DllField_00001D30(M2C_FIELD(self, u8 **, 0xC), 0x10000000);
    sub_DllField_00001D30(M2C_FIELD(self, u8 **, 0xC), 0x200000);
    sub_DllField_00001D30(M2C_FIELD(self, u8 **, 0xC), 0x400000);
    M2C_FIELD(self, u16 *, 0x28) = 0;
}

static __forceinline void Step1(u8 *self) {
    if (M2C_FIELD(self, u32 *, 0x2C) != 0xFFFF) {
                    sub_DllField_0008DC1C(M2C_FIELD(M2C_FIELD(self, u8 **, 8), s32 *, 0x36C0), M2C_FIELD(self, u32 *, 0x2C));
                    M2C_FIELD(self, u32 *, 0x2C) = 0xFFFF;
                }
                sub_DllField_0008DBE4(self);
                if (M2C_FIELD(self, u8 *, 0x96) != 9) {
                    if ((M2C_FIELD(self, u8 *, 0xAC) & 0xF) == 0) {
                        sub_DllField_00001F88(M2C_FIELD(self, u8 **, 0xC), self + 0xA0);
                    }
                    M2C_FIELD(self, u8 *, 0x96) = 9;
                    M2C_FIELD(self, u8 *, 0x97) = 9;
                }
}
static __forceinline void Piece1(u8 *self, s32 val1) { if ( sub_DllField_00000BD0 ( M2C_FIELD ( self , u8 * * , 0xC ) ) != 0 ) { u8 * self_c = self ; u32 zero = val1 ; sub_DllField_0009018C ( sub_DllField_00000BD0 ( M2C_FIELD ( self_c , u8 * * , 0xC ) ) , zero ) ; } }
extern "C" void sub_DllField_0008E26C(u8 *self) {
    u8 * h0 = self;
    if (sub_DllField_00000BD0(M2C_FIELD(self, u8 **, 0xC)) == 0) {
        return;
    }
    u8 *self_600 = self + 0x600;
    u32 idle = 0x14;
    if (M2C_FIELD(self, u8 *, 0x25) != idle && (M2C_FIELD(self, u8 *, 0x24) != M2C_FIELD(self, u8 *, 0x25) || M2C_FIELD(self_600, u8 *, 0x94) != 0)) {
        if ((s16)M2C_FIELD(self, u32 *, 0x28) == -1) {
            {
                for (u32 i = 0; i < 2; i++) {
                    if (IsSpecial(M2C_FIELD(self, u8 *, 0x25))) {
                        u8 *unit = sub_DllField_0008AED4(sub_DllField_00000BD0(M2C_FIELD(self, u8 **, 0xC)), i);
                        if (unit != 0 && IsKept(M2C_FIELD(unit, u8 *, 0x1AC))) {
                            continue;
                        }
                    }
                    sub_DllField_00001A00(M2C_FIELD(self, s32 *, 8), M2C_FIELD(self, u8 **, 0xC), i);
                    sub_DllField_00001A08(M2C_FIELD(self, s32 *, 8), M2C_FIELD(self, u8 **, 0xC), 1, i);
                }
                sub_DllField_000046A8(M2C_FIELD(self, u8 **, 0xC), M2C_FIELD(M2C_FIELD(self, u8 **, 0xC), u8 *, 0x88E));
                sub_DllField_000046B0(M2C_FIELD(self, u8 **, 0xC), M2C_FIELD(M2C_FIELD(self, u8 **, 0xC), u8 *, 0x88F));
                sub_DllField_00001AA8(M2C_FIELD(self, u8 **, 0xC), Vec3Init(0.0f, 0.0f, 0.0f));
                sub_DllField_00001D30(M2C_FIELD(self, u8 **, 0xC), 0x800000);
                if ((M2C_FIELD(self, u32 *, 0x28) >> 16) != 0) {
                    sub_DllField_00003F98(M2C_FIELD(h0, u8 **, 0xC), 0);
                }
                u8 *look = self + 0x490;
                if (M2C_FIELD(look, u8 *, 0) != 0) {
                    M2C_FIELD(look, u8 *, 0) = 0;
                    Piece1(self, 0);
                }
                M2C_FIELD(look, u8 *, 0) = 0;
                M2C_FIELD(look, Vec3 *, 4) = Vec3Init(0.0f, 0.0f, 0.0f);
                u8 *unit = sub_DllField_00000BD0(M2C_FIELD(self, u8 **, 0xC));
                if (unit != 0) {
                    sub_DllField_000776D4(unit, 0);
                }
                if (sub_DllField_00000BD0(M2C_FIELD(self, u8 **, 0xC)) != 0) {
                    sub_DllField_00001D30(M2C_FIELD(self, u8 **, 0xC), 0x2000000);
                }
                Step1(self);
                sub_DllField_00001D30(M2C_FIELD(self, u8 **, 0xC), 0x1000000);
                sub_DllField_00001D30(M2C_FIELD(self, u8 **, 0xC), 0x10000000);
                sub_DllField_00001D30(M2C_FIELD(self, u8 **, 0xC), 0x200000);
                sub_DllField_00001D30(M2C_FIELD(self, u8 **, 0xC), 0x400000);
                M2C_FIELD(self, u16 *, 0x28) = 0;
            }
        }
        if ((((Unk_DllField_Seq0008E26C *)self)->*data_DllField_00141FFC[M2C_FIELD(self, u8 *, 0x25)])() != 0) {
            if (M2C_FIELD(self_600, u8 *, 0x94) != 0) {
                M2C_FIELD(self, u8 *, 0x26) = M2C_FIELD(self, u8 *, 0x25);
                if (M2C_FIELD(self, u8 *, 0x25) == M2C_FIELD(self, u8 *, 0x24)) {
                    M2C_FIELD(self, u8 *, 0x694) = 0;
                }
            } else {
                M2C_FIELD(self, u8 *, 0x24) = M2C_FIELD(self, u8 *, 0x25);
            }
        }
    }
    if (IsFinished(self)) {
        M2C_FIELD(self, u8 *, 0x25) = idle;
    }
}
