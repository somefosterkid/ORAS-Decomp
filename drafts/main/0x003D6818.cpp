//@flags: fpreg
//! 0x003D6818 sub_main_003D6818
#include "types.h"
#include "HeapNew.h"
#include "Unk_Vec3Frame.h"
#include "Unk_main_vtable_005DF38C.h"
#include "main/Unk_sub_main_003D612C_Arg0.h"
#include "main/Unk_sub_main_003D612C_Arg1.h"
#include "main/Unk_sub_main_003D6818.h"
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

extern "C" s32 sub_00126174(...);
extern "C" s32 sub_main_003CAC80(s32 id);
extern "C" void sub_main_00462C14(Unk_sub_main_003D6818_Ref *ref, u32 *src);
extern "C" u8 sub_main_004E9EEC(Unk_sub_main_003D6818_Ref *ref);
extern "C" Unk_sub_main_003D6818_Info *sub_main_003CC010(s32 id);
extern "C" u32 sub_main_003CC0AC(u32 kind, u16 *out);
extern "C" void sub_main_0011F074(u32 a, u32 b, u32 c);
extern "C" void sub_main_001E7B60(Unk_sub_main_003D6818_Work *work, s32 v);
extern "C" void sub_main_001E7B24(Unk_sub_main_003D6818_Work *work, s32 v);
extern "C" void sub_main_0045B1CC(u32 *table, s32 id);
extern "C" s32 sub_main_004E84C8(u32 *table);
extern "C" s32 sub_main_004E8790(u32 *table);
extern "C" void sub_main_0045B164(Unk_sub_main_003D6818_Ref *ref, u32 *table, s32 id);
extern "C" s32 sub_main_004E9E04(Unk_sub_main_003D6818_Ref *ref);
extern "C" s32 sub_main_004E9A68(Unk_sub_main_003D6818_Ref *ref, s32 v);
extern "C" void sub_main_0045AD6C(u32 *table, s32 v);
extern "C" void sub_main_00460F08(void);
extern "C" void sub_main_0011FB38(u32 *p, u32 v);
extern "C" void sub_main_0045AD28(Unk_sub_main_003D6818_Ref *ref, u32 *table, s32 id, s32 v);
extern "C" s32 sub_main_004E9624(Unk_sub_main_003D6818_Ref *ref);
extern "C" u8 sub_main_004E902C(Unk_sub_main_003D6818_Ref *ref);
extern "C" void sub_main_00406E94(u32 *p, s32 v);
extern "C" void *sub_main_0019BF60(s32 a0);
extern "C" void *sub_main_004E3870(void *a0, s32 a1);
extern "C" void sub_main_003FB578(void *p);
extern "C" void sub_main_003F931C(void *p);
extern "C" Unk_main_Heap *sub_main_0012BC9C(void *mgr);
extern "C" void sub_main_00108D40(void *mgr, void *event);
extern "C" void sub_main_003D612C(Unk_sub_main_003D612C_Arg0 *arg0, Unk_sub_main_003D612C_Arg1 *arg1);
extern "C" s32 sub_main_0044FC88(s32 a0, s32 a1, s32 a2, s32 a3);
extern "C" s32 sub_main_0012BCA4(s32 a0);
extern "C" void sub_main_004040E4(void *p, u16 item, s32 v);
extern "C" u32 sub_main_00403FB4(s32 a0);
extern "C" void sub_main_003CC610(s32 id, Vec3 *out);
extern "C" void sub_main_00113548(Unk_sub_main_003D6818_Frame *frame);
extern "C" void sub_main_00404254(Unk_sub_main_003D6818_Frame *frame, u16 a, s32 b, const Unk_sub_main_003D6818_Record *rec);
extern "C" u16 data_00587410[];

extern "C" Unk_main_vtable_005DF38C *sub_main_003D6818(Unk_sub_main_003D6818_Arg0 *self, s32 id, s32 flag) {
    Unk_sub_main_003D612C_Arg0 *part;
    Vec3 pos;
    Unk_sub_main_003D6818_Work *work = self->m_1c;
    u16 item = 0;
    u32 *save = &work->m_0->m_3418;
    u32 *table = &work->m_0->m_20400;
    u32 kind;
    if (sub_main_003CAC80(id) != 0) {
        Unk_sub_main_003D6818_Ref ref;
        sub_main_00462C14(&ref, save);
        kind = sub_main_004E9EEC(&ref);
        sub_00126174(&ref);
    } else {
        kind = sub_main_003CC010(id)->m_3;
    }
    if (sub_main_003CC0AC(kind, &item) == 0) {
        sub_main_0011F074(0, 0, 0);
    }
    sub_main_001E7B60(work, 1);
    sub_main_001E7B24(work, 0);
    sub_main_0045B1CC(table, id);
    if (!sub_main_004E84C8(table) && sub_main_004E8790(table)) {
        Unk_sub_main_003D6818_Ref ref;
        sub_main_0045B164(&ref, table, id);
        if (sub_main_004E9E04(&ref)) {
            sub_00126174(0, 0, 0);
            sub_main_0045AD6C(table, 0);
        } else {
            sub_main_0045AD6C(table, sub_main_004E9A68(&ref, 3) ? 0 : 1);
        }
        sub_main_00460F08();
        sub_00126174(&ref);
    } else {
        sub_main_0045AD6C(table, 0);
    }
    u32 *list = &work->m_0->m_13140;
    for (u32 i = 1; i < 8; i++) {
        sub_main_0011FB38(list, data_00587410[i]);
    }
    if (sub_main_004E84C8(table) || sub_main_004E8790(table)) {
        Unk_sub_main_003D6818_Ref ref;
        sub_main_0045AD28(&ref, table, id, 0);
        if (!sub_main_004E9624(&ref)) {
            sub_main_00406E94(list, data_00587410[sub_main_004E902C(&ref)]);
        }
        sub_00126174(&ref);
    }
    void *res = sub_main_004E3870(sub_main_0019BF60(self->m_48), 0xFF);
    sub_main_003FB578(res);
    sub_main_003F931C(res);
    void *mgr = self->m_18;
    void * mgr_in = mgr;
    Unk_main_vtable_005DF38C *made = new (sub_main_0012BC9C(mgr_in)) Unk_main_vtable_005DF38C(sub_main_0012BC9C(mgr_in));
    sub_main_00108D40(mgr_in, made);
    part = (Unk_sub_main_003D612C_Arg0 *)&M2C_FIELD(made, u8 *, 0x20);
    sub_main_003D612C(part, (Unk_sub_main_003D612C_Arg1 *)self);
    M2C_FIELD(made, u8 *, 0x1C) = 1;
    part->m_40 = 0;
    if (flag != 0) {
        part->m_3c = 7;
    } else {
        sub_main_0044FC88(0xA001D, 0, -1, 0);
        part->m_3c = 1;
    }
    sub_main_004040E4(&part->m_4, item, sub_main_0012BCA4(8));
    M2C_FIELD(part, u8 *, 0xA) = sub_main_00403FB4(0);
    u16 model = sub_main_003CC010(id)->m_10;
    pos = Vec3Init(0.0f, 0.0f, 0.0f);
    pos.y = 0.0f;
    pos.z = 0.0f;
    sub_main_003CC610(id, &pos);
    pos.z += 18.0f;
    Unk_sub_main_003D6818_Record rec;
    rec.m_0 = 0;
    rec.m_4.x = pos.x;
    rec.m_4.y = pos.y;
    rec.m_4.z = pos.z;
    rec.m_10 = Vec3Init(0.0f, 0.0f, 1.0f);
    rec.m_1c = Vec3Init(0.0f, 1.0f, 0.0f);
    Unk_sub_main_003D6818_Frame frame;
    sub_main_00113548(&frame);
    sub_main_00404254(&frame, model, 1, &rec);
    work->m_78 = frame;
    return made;
}
