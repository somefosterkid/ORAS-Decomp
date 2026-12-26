//@flags: fpreg
//! 0x003EB5D4 sub_main_003EB5D4
#include "types.h"
#include "main/Unk_main_EventRequest.h"
#include "main/Unk_Quad32.h"
#include "main/Unk_sub_main_003EB5D4.h"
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

extern "C" void *sub_main_00123574(u32 size, void *heap);
extern "C" s32 sub_main_0012BCA4(s32 a0);
extern "C" void sub_main_003E875C();
extern "C" void sub_main_003EF898();
extern "C" void *sub_main_003AA200(u32 heap, u32 size);
extern "C" u32 *sub_main_0015EBE0(void *a0, u32 a1);
extern "C" s32 sub_main_004D8554(void *obj);
extern "C" u32 sub_main_004D8584(void *obj, u16 index);
extern "C" u32 sub_main_004D8580(void *obj, u32 a);
extern "C" s32 sub_main_004D858C(void *obj, u32 id);
extern "C" u16 sub_main_004D8564(void *obj, u16 id);
extern "C" u32 sub_main_004D855C(void *obj, u16 id);
extern "C" u16 sub_main_004D8560(void *obj, u16 id, u32 n);
extern "C" bool sub_main_004E8194(Unk_QuadTable100 *p, u32 idx, Unk_sub_main_003EB5D4_Record *out);
extern "C" s32 sub_main_0019C500(u16 index, u32 *out);

static __forceinline void Clear(Unk_sub_main_003EB5D4_Data *d) {
    Unk_sub_main_003EB5D4_Data *d_s = d;
    d->m_0.m_word = 0;
    d_s->m_4.m_word[0] = 0;
    d_s->m_4.m_word[1] = 0;
    d_s->m_4.m_word[2] = 0;
    d_s->m_4.m_word[3] = 0;
    d_s->m_14 = 0;
    d_s->m_18 = 0;
    d_s->m_1C.m_word = 0;
    d_s->m_20 = 0;
    d_s->m_24 = 0;
    d_s->m_0.m_byte[0] = 0;
}

static __forceinline void Start(Unk_main_vtable_005DEE24 *event, u8 state, Unk_sub_main_003EB5D4_Data *data,
                                Unk_sub_main_003EB5D4_Callback callback) {
    if (M2C_FIELD(event, Unk_sub_main_003EB5D4_Data **, 0x20) == 0) {
        M2C_FIELD(event, Unk_sub_main_003EB5D4_Data **, 0x20) = data;
    }
    M2C_FIELD(event, u8 *, 0x1c) = state;
    M2C_FIELD(event, u8 *, 0x49) = 1;
    *&M2C_FIELD(event, Unk_sub_main_003EB5D4_Callback *, 0x2c) = callback;
}

extern "C" void sub_main_003EB5D4(Unk_main_vtable_005DEE24 *event, Unk_main_EventContext *ctx, u32 a) {
    Unk_sub_main_003EB5D4_Data *data = static_cast<Unk_sub_main_003EB5D4_Data *>(sub_main_003AA200(8, sizeof(Unk_sub_main_003EB5D4_Data)));
    Clear(data);
    data->m_0.m_byte[1] = a;
    u16 *itemCount = &data->m_1C.m_count[0];
    void *obj = M2C_FIELD(ctx->m_1c, void **, 0x190);
    Unk_sub_main_003EB5D4_Item *items = static_cast<Unk_sub_main_003EB5D4_Item *>( sub_main_00123574(0x50 * sizeof(Unk_sub_main_003EB5D4_Item), (void *)(sub_main_0012BCA4(8))));
    sub_main_003016E0(items, 0x50 * sizeof(Unk_sub_main_003EB5D4_Item));
    *itemCount = 0;
    for (s32 i = 0; i < sub_main_004D8554(obj); i++) {
        u32 id = sub_main_004D8580(obj, sub_main_004D8584(obj, i));
        if (sub_main_004D858C(obj, id) != 0) {
            u16 kind = id;
            items[*itemCount].m_0 = kind;
            items[*itemCount].m_8 = sub_main_004D8564(obj, kind);
            items[*itemCount].m_4 = sub_main_004D855C(obj, kind);
            items[*itemCount].m_A = sub_main_004D8560(obj, kind, 0);
            items[*itemCount].m_C = sub_main_004D8560(obj, kind, 1);
            items[*itemCount].m_E = sub_main_004D8560(obj, kind, 2);
            (*itemCount)++;
        }
    }
    data->m_14 = items;
    u16 *slotCount = &data->m_1C.m_count[1];
    Unk_QuadTable100 *table = &M2C_FIELD(ctx->m_1c->m_00, Unk_QuadTable100 *, 0x19ddc);
    Unk_sub_main_003EB5D4_Slot *slots = static_cast<Unk_sub_main_003EB5D4_Slot *>( sub_main_00123574(0x5a * sizeof(Unk_sub_main_003EB5D4_Slot), (void *)(sub_main_0012BCA4(8))));
    sub_main_0015EBE0(slots, 0x5a * sizeof(Unk_sub_main_003EB5D4_Slot));
    *slotCount = 0;
    for (s32 j = 0; j < 0x5a; j++) {
        Unk_sub_main_003EB5D4_Record record;
        u32 out;
        if (sub_main_004E8194(table, (u16)j, &record) && record.m_0 != 0 && record.m_C != 1) {
            if (record.m_0 == 5) {
                slots[*slotCount].m_6 = 1;
            } else {
                slots[*slotCount].m_6 = 0;
            }
            slots[*slotCount].m_0 = record.m_6;
            slots[*slotCount].m_4 = record.m_2;
            if (sub_main_0019C500(j, &out) != 0) {
                slots[*slotCount].m_2 = record.m_2;
                (*slotCount)++;
            }
        }
    }
    data->m_18 = slots;
    sub_main_003D34CC(ctx->m_48, data->m_4.m_byte, 9);
    Unk_sub_main_003EB5D4_Callback callback;
    callback.m_0 = sub_main_003E875C;
    callback.m_4 = sub_main_003EF898;
    callback.m_8 = event;
    callback.m_C = data;
    Start(event, 0xf, data, callback);
}
