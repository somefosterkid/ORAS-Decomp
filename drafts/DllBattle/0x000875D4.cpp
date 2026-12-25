//@flags: fpreg
//! DllBattle:0x000875D4 sub_DllBattle_000875D4
#include "types.h"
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
#include "InlineCopy.h"
extern "C" u8 *sub_DllBattle_000001E8(u32 size, void *heap);
extern "C" void sub_DllBattle_000003A8(u32 a, u32 b, u32 c);
extern "C" void sub_DllBattle_00000578(void *cursor, void *out, s32 advance);
extern "C" void sub_DllBattle_000012D8(void *block);
extern "C" void sub_DllBattle_00001860(u8 *list, u8 *tail, u8 *node);
extern "C" u8 **sub_DllBattle_00001C70(u32 size, s32 heap);
extern "C" s32 sub_DllBattle_0005BA64(u8 *self, s32 kind);
extern "C" s32 sub_DllBattle_0005D248(s32 res, s32 kind, s32 id, s32 flag);
extern "C" u8 *sub_DllBattle_0005EC48(u8 *mem, s32 *desc, u8 *owner, s32 flag);
extern s32 data_DllBattle_000E354C[];

static inline void SetOwner(u8 *object, u8 **slot) {
    if (M2C_FIELD(object, u8 ***, 0x158) == 0) {
        M2C_FIELD(object, u8 ***, 0x158) = slot;
    }
}

//! DllBattle:0x000875D4 sub_DllBattle_000875D4
static __forceinline u8 * Step1(s32 *desc, s32 &loop, s32 &flag, u8 **group_in) {
    flag = (loop != 0) ? 1 : 0;
            u8 *mem = sub_DllBattle_000001E8(0x15C, M2C_FIELD(*group_in, void **, 0x1C));
            u8 *object;
            if (mem == 0) {
                object = 0;
            } else {
                object = sub_DllBattle_0005EC48(mem, desc, *group_in, flag);
            }
            u8 * val = (u8 *) &group_in[1];
            u8 * val_2 = (u8 *) &group_in[2];
            sub_DllBattle_00001860(val, val_2, object + 0xB0);
    return object;
}
extern "C" void sub_DllBattle_000875D4(void *cursor, u8 *self, u8 *args) {
    s32 id;
    s32 desc[5];
    s32 loop;
    u32 slot = M2C_FIELD(args, u32 *, 0xC);
    const s32 *range = &M2C_FIELD(args, s32 *, 4);
    s32 length = range[1] - range[0];
    s32* a_78 = &id;
    sub_DllBattle_00000578(cursor, a_78, 1);
    s32 multi;
    sub_DllBattle_00000578(cursor, &multi, 1);
    sub_DllBattle_00000578(cursor, &loop, 1);
    s32 newId = id;
    u16 ball = M2C_FIELD(self, u16 *, 0x6E8);
    if ((u32) (ball - 1) >= 0x19) {
        ball = 4;
    }
    if ((u32) (newId - 0x52) <= 0x18) {
        newId = ball + 0x51;
    } else if ((u32) (newId - 0x6B) <= 0x18) {
        newId = ball + 0x6A;
    }
    id = newId;
    u8 ***oldObjects = M2C_FIELD((self + slot * 4), u8 ****, 0x300);
    if (oldObjects != 0) {
        s32 oldCount = M2C_FIELD((self + slot * 4), s32 *, 0x2D8);
        for (s32 i = 0; i < oldCount; i++) {
            if (oldObjects[i] != 0) {
                sub_DllBattle_000003A8(0, 0, 0);
                u8 **object = oldObjects[i];
                if (object != 0) {
                    M2C_FIELD(*object, void (**)(u8 **), 4)(object);
                }
            }
        }
        sub_DllBattle_000012D8(oldObjects);
    }
    if (slot < 0xA) {
        s32 heap = M2C_FIELD(self, s32 *, 0x1C);
        s32 count;
        if (multi == 0) {
            count = 1;
        } else {
            count = sub_DllBattle_0005BA64(self, M2C_FIELD(args, s32 *, 0x10));
        }
        M2C_FIELD((self + slot * 4), u8 ***, 0x300) = sub_DllBattle_00001C70(count * 4, heap);
        M2C_FIELD((self + slot * 4), s32 *, 0x2D8) = count;
        u8 **group = M2C_FIELD(self, u8 ***, 0x2D4);
        CopyBlockTo<s32, 4>(&desc[1], data_DllBattle_000E354C);
        desc[0] = M2C_FIELD(self, s32 *, 0xD4);
        desc[1] = id;
        desc[3] = sub_DllBattle_0005D248(M2C_FIELD(self, s32 *, 0x1A0), 0x1F, id, 0);
        for (s32 i = 0; i < count; i++) {
            s32 flag;
            u8 *object = Step1(desc, loop, flag, group);
            if (length != 0) {
                M2C_FIELD(object, s32 *, 0xBC) = length;
            }
            SetOwner(object, &M2C_FIELD((self + slot * 4), u8 ***, 0x300)[i]);
            M2C_FIELD((self + slot * 4), u8 ***, 0x300)[i] = object;
        }
        return;
    }
    sub_DllBattle_000003A8(0, 0, 0);
}
