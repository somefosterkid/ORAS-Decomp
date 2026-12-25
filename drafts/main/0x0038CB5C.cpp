//@flags: fpreg
//! 0x0038CB5C sub_main_0038CB5C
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
#include "Unk_main_vtable_005DBC74.h"
extern "C" void sub_main_0054D4AC(u32 a, u32 b, u32 c, u8 *model, s32 kind, s32 f, s32 g, u32 h, s32 device, u8 *params);

static inline s32 CallSlot(u8 *obj, s32 offset)
{
    return M2C_FIELD(M2C_FIELD(obj, u8 **, 0), s32 (**)(u8 *), offset)(obj);
}

static inline u8 *AsModel(u8 *obj)
{
    if (obj != 0) {
        const nw::ut::RuntimeTypeInfo *info = M2C_FIELD(M2C_FIELD(obj, u8 **, 0), const nw::ut::RuntimeTypeInfo *(**)(u8 *), 8)(obj);
        do {
            if (info == &data_006172DC) {
                return obj;
            }
            info = info->m_Parent;
        } while (info != 0);
    }
    return 0;
}

static inline bool TestBit(u8 *set, u32 i)
{
    if (i < M2C_FIELD(set, u32 *, 0)) {
        return ((M2C_FIELD(set, u8 **, 4)[i >> 3] >> (i & 7)) & 1) != 0;
    }
    return false;
}

static inline void DrawEntry(u8 *self, u8 *entry, u8 *model)
{
    u8 *state = M2C_FIELD(self, u8 **, 0x40);
    s32 kind = CallSlot(M2C_FIELD(entry, u8 **, 4), 0x54);
    u8 *context = M2C_FIELD(self, u8 **, 0x3C);
    u8 *desc = M2C_FIELD(entry, u8 **, 0);
    u32 mesh = M2C_FIELD(desc, u32 *, 4);
    u8 * desc_in = desc;
    M2C_FIELD(M2C_FIELD(state, u8 **, 0x28), u32 *, 4) = M2C_FIELD(desc_in, u32 *, 8);
    u8 *device = M2C_FIELD(context, u8 **, 0x14);
    u8 * device_in = device;
    M2C_FIELD(M2C_FIELD(device_in, u8 **, 0), void (**)(u8 *, u8), 0x10)(device_in, M2C_FIELD(state, u8 *, 0x2D));
    device = M2C_FIELD(context, u8 **, 0x14);
    s32 handle = device != 0 ? CallSlot(device, 0xC) : 0;
    sub_main_0054D4AC(M2C_FIELD(context, u32 *, 0xC), M2C_FIELD(context, u32 *, 0x10), mesh, model, kind, 0, 1, M2C_FIELD(state, u8 *, 0x2C), handle, M2C_FIELD(state, u8 **, 0x28));
}

extern "C" void sub_main_0038CB5C(u8 *self, u8 **arg1)
{
    u8 *head = *arg1 + 0xC;
    for (u8 *node = M2C_FIELD(head, u8 **, 0x14); node != head; node = M2C_FIELD(node, u8 **, 0x14)) {
        if ((M2C_FIELD(node, u32 *, 4) & 2) != 0) {
            if (CallSlot(M2C_FIELD(node, u8 **, 0), 0x18) == 0) {
                continue;
            }
            if (CallSlot(M2C_FIELD(node, u8 **, 0), 0x20) == 0) {
                continue;
            }
            u8 *obj = M2C_FIELD(node, u8 **, 0);
            u8 *model = AsModel(M2C_FIELD(M2C_FIELD(obj, u8 **, 0), u8 *(**)(u8 *), 0x24)(obj));
            s32 index = M2C_FIELD(node, s16 *, 8);
            if (index >= 0) {
                u8 *entry = M2C_FIELD(self, u8 **, 0x30) + index * 12;
                if (M2C_FIELD(entry, u32 *, 8) & 1) {
                    DrawEntry(self, entry, model);
                }
            } else if (index == -2) {
                for (s16 i = 0; i < M2C_FIELD(self, s16 *, 0x20); i++) {
                    u8 *entry = M2C_FIELD(self, u8 **, 0x30) + i * 12;
                    if (TestBit(M2C_FIELD(node, u8 **, 0xC), i) && (M2C_FIELD(entry, u32 *, 8) & 1)) {
                        DrawEntry(self, entry, model);
                    }
                }
            }
        }
    }
}
