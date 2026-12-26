//@flags: fpreg
//! DllField:0x00023C74 sub_DllField_00023C74
#include "types.h"
#include "HeapNew.h"
#include "DllField/FieldMoveProbe.h"
#include "DllField/Unk_DllField_00023C74.h"

extern "C" Unk_main_Heap *data_005F46DC;
extern "C" void *sub_DllField_000001F8(u32 size, Unk_main_Heap *heap);
extern "C" u32 sub_DllField_00000BB8(u32 dir, s32 step);
extern "C" void *sub_DllField_00000C10(Unk_main_Heap *heap, s32 a1);
extern "C" Unk_main_Heap *sub_DllField_00000C18(void *ctx);
extern "C" s32 sub_DllField_00000C28(void *ctx, void *task);
extern "C" int sub_DllField_00000CA8(FieldMoveActor *actor, u32 dir, FieldMoveQuery *query, s32 n);
extern "C" void sub_DllField_00000D60(FieldMoveActor *actor, FieldMoveQuery *query, u32 *out);
extern "C" s32 sub_DllField_00000DF0(void *a0);
extern "C" void sub_DllField_00001590(Unk_23C74_Task *task, Unk_23C74_Field *field);
extern "C" s32 sub_DllField_00001648(u32 v);
extern "C" s32 sub_DllField_00001650(u32 v);
extern "C" s32 sub_DllField_00001658(u32 v);
extern "C" Unk_23C74_Task *sub_DllField_00001660(void *mem, Unk_main_Heap *heap);
extern "C" void sub_DllField_00001668(Unk_23C74_Task *task, u32 dir);
extern "C" Unk_23C74_Task *sub_DllField_00001670(void *mem, Unk_main_Heap *heap);
extern "C" void sub_DllField_00001678(Unk_23C74_Task *task, u32 dir);
extern "C" s32 sub_DllField_00023AF4(Unk_23C74_Field *field, FieldMoveActor *actor, u32 dir);
extern "C" s32 sub_DllField_00024C18(Unk_23C74_Field *field, FieldMoveActor *actor, u32 dir);
extern "C" s32 sub_DllField_00089C3C(Unk_23C74_Self *self, u32 dir);
extern "C" s32 sub_DllField_0008B6DC(FieldMoveQuery *query);
extern "C" s32 sub_DllField_0008F630(FieldMoveQuery *a, FieldMoveQuery *b);
extern "C" void sub_DllField_00090314(FieldMoveQuery *query, FieldMoveGrid *grid, FieldMoveMapData *map);

static __forceinline void GetQuery(FieldMoveQuery *query, Unk_23C74_Map *map)
{
    sub_DllField_0008F6EC(query, map->m_7c, reinterpret_cast<FieldMoveMapData *>(map));
}

static __forceinline void GetBaseQuery(FieldMoveQuery *query, Unk_23C74_Map *map)
{
    sub_DllField_00090314(query, map->m_7c, reinterpret_cast<FieldMoveMapData *>(map));
}

static __forceinline u32 FindFirst(Unk_23C74_Self *self, FieldMoveActor *actor)
{
    if (self->m_34 >= 4) {
        for (s32 step = -1; step < 2; step += 2) {
            Unk_23C74_Field *field = self->m_10;
            u32 dir = sub_DllField_00000BB8((u8)self->m_34, step);
            Unk_23C74_Cell *cell = field->m_164;
            FieldMoveQuery base;
            GetBaseQuery(&base, field->m_10c);
            if (!(cell->m_24 == 2 && (cell->m_14 == 0xe || cell->m_14 == 0xf || cell->m_14 == 0x10 || cell->m_14 == 0x11) && sub_DllField_00000DF0(cell->m_c))) {
                continue;
            }
            {
                FieldMoveQuery here;
                GetQuery(&here, field->m_10c);
                sub_DllField_00000DC0(actor, &here);
                sub_DllField_0008F630(&here, &base);
            }
            if (sub_DllField_0008B6DC(&base) != 1) {
                FieldMoveQuery next;
                GetQuery(&next, field->m_10c);
                sub_DllField_00000CA8(actor, dir, &next, 1);
                sub_DllField_0008F630(&next, &base);
                if (sub_DllField_0008B6DC(&base) != 1) {
                    u32 out;
                    sub_DllField_00000D60(actor, &next, &out);
                    if (sub_DllField_00001658(out)) {
                        return sub_DllField_00000BB8((u8)self->m_34, step);
                    }
                }
            }
        }
    } else {
        if (sub_DllField_00024C18(self->m_10, actor, (u8)self->m_34)) {
            return (u8)self->m_34;
        }
    }
    return 9;
}

static __forceinline u32 FindSecond(Unk_23C74_Self *self, FieldMoveActor *actor)
{
    if (self->m_34 >= 4) {
        for (s32 step = -1; step < 2; step += 2) {
            Unk_23C74_Field *field = self->m_10;
            u32 dir = sub_DllField_00000BB8((u8)self->m_34, step);
            Unk_23C74_Cell *cell = field->m_164;
            FieldMoveQuery base;
            GetBaseQuery(&base, field->m_10c);
            if (cell->m_24 == 0 || cell->m_24 == 3 || cell->m_24 == 0xc || cell->m_24 == 0xb) {
                FieldMoveQuery next;
                GetQuery(&next, field->m_10c);
                sub_DllField_00000DC0(actor, &next);
                sub_DllField_0008F630(&next, &base);
                if (sub_DllField_0008B6DC(&base) != 1) {
                    FieldMoveQuery one;
                    GetQuery(&one, field->m_10c);
                    sub_DllField_00000CA8(actor, dir, &one, 1);
                    FieldMoveQuery two;
                    GetQuery(&two, field->m_10c);
                    sub_DllField_00000CA8(actor, dir, &two, 2);
                    sub_DllField_0008F630(&two, &base);
                    if (sub_DllField_0008B6DC(&base) != 1) {
                        u32 outA;
                        sub_DllField_00000D60(actor, &next, &outA);
                        if (sub_DllField_00001648(outA)) {
                            u32 outB;
                            sub_DllField_00000D60(actor, &two, &outB);
                            if (sub_DllField_00001648(outB)) {
                                if (!sub_DllField_00001650(outA) || !sub_DllField_00001650(outB)) {
                                    return sub_DllField_00000BB8((u8)self->m_34, step);
                                }
                            }
                        }
                    }
                }
            }
        }
    } else {
        if (sub_DllField_00023AF4(self->m_10, actor, (u8)self->m_34)) {
            return (u8)self->m_34;
        }
    }
    return 9;
}

extern "C" s32 sub_DllField_00023C74(Unk_23C74_Self *self)
{
    Unk_23C74_Self * self_in = self;
    Unk_23C74_Owner * h0 = self_in->m_14;
    FieldMoveActor *actor = h0->m_c;
    if (self->m_34 >= 4) {
        for (s32 step = -1; step < 2; step += 2) {
            if (sub_DllField_00089C3C(self, sub_DllField_00000BB8((u8)self->m_34, step))) {
                return 1;
            }
        }
    } else {
        if (sub_DllField_00089C3C(self, (u8)self->m_34)) {
            return 1;
        }
    }
    u32 dir = FindFirst(self, actor);
    if (dir != 9) {
        void *ctx = self->m_c;
        void *owner = sub_DllField_00000C10(data_005F46DC, 0);
        void * h0_0 = ctx;
        Unk_23C74_Task *task = static_cast<Unk_23C74_Task *>( sub_DllField_000001F8(sizeof(Unk_23C74_Task), sub_DllField_00000C18(h0_0)));
        if (task != 0) {
            task = sub_DllField_00001660(task, sub_DllField_00000C18(ctx));
        }
        task->m_14 = owner;
        sub_DllField_00000C28(ctx, task);
        sub_DllField_00001590(task, self->m_10);
        sub_DllField_00001668(task, dir);
        return 1;
    }
    dir = FindSecond(self, actor);
    if (dir == 9) {
        return 0;
    }
    void *ctx = self->m_c;
    void *owner = sub_DllField_00000C10(data_005F46DC, 0);
    void * h0_1 = ctx;
    Unk_23C74_Task *task = static_cast<Unk_23C74_Task *>( sub_DllField_000001F8(sizeof(Unk_23C74_Task), sub_DllField_00000C18(h0_1)));
    if (task != 0) {
        task = sub_DllField_00001670(task, sub_DllField_00000C18(ctx));
    }
    task->m_14 = owner;
    sub_DllField_00000C28(ctx, task);
    sub_DllField_00001590(task, self->m_10);
    sub_DllField_00001678(task, dir);
    return 1;
}
