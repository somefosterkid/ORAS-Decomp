//! DllContest:0x00011418 sub_DllContest_00011418
#include <new>
#include "types.h"
#include "Vec3.h"
#include "DllContest/Unk_DllContest_00011418.h"

typedef Unk_DllContest_11418_Self Self;
typedef Unk_DllContest_11418_List List;
typedef Unk_DllContest_11418_Msg Msg;
typedef Unk_DllContest_11418_Holder Holder;
typedef Unk_DllContest_11418_Desc Desc;
typedef Unk_DllContest_11418_Heap Heap;

extern "C" void *sub_DllContest_000001C0(u32 size, void *heap);
extern "C" void sub_DllContest_00000238(void *a0, s32 a1, s32 a2);
extern "C" Msg *sub_DllContest_00000380(void *mem, void *heap, s32 id, s32 a3);
extern "C" void sub_DllContest_00000398(void *obj);
extern "C" void *sub_DllContest_000003B0(void *a0, s32 a1);
extern "C" void *sub_DllContest_000003B8(s32 a0);
extern "C" void sub_DllContest_000003C0(void *a0, void *a1, s32 a2);
extern "C" void sub_DllContest_000003C8(Holder *a0, s32 a1, s32 a2);
extern "C" void sub_DllContest_000004B0(void *a0, u32 a1, s32 a2);
extern "C" void *sub_DllContest_00000580(s32 a0);
extern "C" void *sub_DllContest_00000588(void *mem, void *a1, s32 a2, void *heap, s32 a4, s32 a5);
extern "C" s32 sub_DllContest_00000698(void *a0, void *a1, Msg *a2, s32 a3, s32 a4, s32 a5);
extern "C" Holder *sub_DllContest_000006A0(void *mem);
extern "C" void sub_DllContest_000006B0(Holder *a0, Msg *a1, Desc *a2, Unk_DllContest_11418_App *a3, s32 a4);
extern "C" void sub_DllContest_000006B8(void *a0, void *a1, void *a2, s32 a3);
extern "C" void sub_DllContest_000006C0(void *a0, void *a1, s32 a2);
extern "C" void sub_DllContest_000006C8(Holder *a0, void *a1, Desc *a2, Unk_DllContest_11418_App *a3, s32 a4);
extern "C" void sub_DllContest_000006D0(Holder *a0, s32 a1, s32 a2, s32 a3, s32 a4);
extern "C" void sub_DllContest_000006D8(void *a0);
extern "C" void *sub_DllContest_000006E0(void *mem, void *heap, void *a2, s32 a3, s32 a4);
extern "C" void *sub_DllContest_000006E8(void *mem, const u8 *a1, s32 a2, s32 a3, s32 a4);
extern "C" void *sub_DllContest_000006F0(void *mem, void *heap, void *a2, s32 a3, s32 a4, s32 a5);
extern "C" void sub_DllContest_00009B78(Self *self, s32 a1, u32 a2);
extern "C" void sub_DllContest_00009CF8(Self *self, s32 a1);
extern "C" void sub_DllContest_0000AC0C(Self *self);
extern "C" void sub_DllContest_0000F054(Self *self);
extern "C" void sub_DllContest_00010C88(Self *self);

extern "C" const s32 data_DllContest_000149D8[];
extern "C" const Desc data_DllContest_000149F8;
extern "C" const Desc data_DllContest_00014A3C;
extern "C" const Desc data_DllContest_00014A80;
extern "C" const s32 data_DllContest_000140D4[];
extern "C" const Unk_DllContest_11418_Entry data_DllContest_0001414C[];
extern "C" const u8 data_DllContest_0001459C[];

static __forceinline Holder *NewHolder(void *heap) {
    void *mem = sub_DllContest_000001C0(sizeof(Holder), heap);
    Holder *holder = static_cast<Holder *>(mem);
    if (mem != 0) {
        holder = sub_DllContest_000006A0(mem);
    }
    return holder;
}

static __forceinline void SetLabel(Self *self, s32 msg, s32 pane) {
    List *list = self->m_010;
    sub_DllContest_00000238(list->m_08[1], msg, list->m_18);
    s32 id = list->m_18;
    void *target = sub_DllContest_000003B0(self->m_030, pane);
    sub_DllContest_000003C0(target, sub_DllContest_000003B8(id), -1);
}

extern "C" void sub_DllContest_00011418(Self *self) {
    void *data;
    Self * h3 = self;
    void *arg = h3->m_004->m_20;
    Heap *heap = self->m_004->m_1C;
    void *listMem = sub_DllContest_000001C0(sizeof(List), heap);
    List *list;
    list = (listMem == 0) ? static_cast<List *>(listMem) : new (listMem) List(self->m_004);
    self->m_010 = list;
    for (u32 i = 0; i < 3; i++) {
        void *mem = sub_DllContest_000001C0(0x28, heap);
        void *part = mem;
        if (mem != 0) {
            part = sub_DllContest_00000588(mem, sub_DllContest_00000580(8), data_DllContest_000149D8[i], heap, 0, 5);
        }
        list->m_08[i] = part;
    }
    Unk_DllContest_11418_Inner *inner = self->m_00C->m_1C;
    void *src = inner->m_6C;
    void *scene = inner->m_80;
    {
        Msg text;
        sub_DllContest_00000380(&text, heap->vf34(), 0x117, 1);
        self->m_2C8 = sub_DllContest_00000698(scene, src, &text, 0, 1, 0);
        sub_DllContest_00000398(&text);
    }
    void *msgMem = sub_DllContest_000001C0(sizeof(Msg), heap);
    Msg *msg = static_cast<Msg *>(msgMem);
    if (msgMem != 0) {
        msg = sub_DllContest_00000380(msgMem, heap->vf34(), 0xFA, 1);
    }
    self->m_014 = NewHolder(heap);
    {
        Desc desc = data_DllContest_000149F8;
        desc.m_08.Set(0.0f, -1000.0f, 0.0f);
        f32 h1 = 0.0f;
        desc.m_14 = 1.0f;
        desc.m_18 = 1.0f;
        desc.m_1C.Set(h1, 0.0f, 0.0f);
        desc.m_3C = self->m_2C8;
        sub_DllContest_000006B0(self->m_014, msg, &desc, self->m_004, 1);
    }
    self->m_02C = self->m_014->m_08;
    void *layout = self->m_014->m_04;
    sub_DllContest_000006B8(scene, inner->m_190->m_9B8, layout, 0x10000);
    sub_DllContest_000006C0(scene, layout, 0x10000);
    Heap * h0 = heap;
    self->m_018 = NewHolder(h0);
    {
        Desc desc = data_DllContest_00014A3C;
        desc.m_08.Set(0.0f, -1000.0f, 0.0f);
        desc.m_14 = 1.0f;
        desc.m_18 = 1.0f;
        desc.m_1C.Set(0.0f, 0.0f, 0.0f);
        sub_DllContest_000006C8(self->m_018, layout, &desc, self->m_004, 1);
    }
    self->m_030 = self->m_018->m_08;
    self->m_01C = NewHolder(heap);
    {
        Desc desc = data_DllContest_00014A80;
        f32 h2 = 1.0f;
        desc.m_08.Set(0.0f, 0.0f, 0.0f);
        desc.m_14 = h2;
        desc.m_18 = h2;
        desc.m_1C.Set(0.0f, 0.0f, 0.0f);
        sub_DllContest_000006C8(self->m_01C, layout, &desc, self->m_004, 1);
    }
    self->m_034 = self->m_01C->m_08;
    if (msg != 0) {
        msg->vf04();
    }
    self->m_028 = 1;
    for (u32 i = 0; i < 0x15; i++) {
        sub_DllContest_000006D0(self->m_018, ((const Unk_DllContest_11418_Entry &) data_DllContest_0001414C[i]).m_00, data_DllContest_000140D4[((const Unk_DllContest_11418_Entry &) data_DllContest_0001414C[i]).m_04], ((const Unk_DllContest_11418_Entry &) data_DllContest_0001414C[i]).m_08, ((const Unk_DllContest_11418_Entry &) data_DllContest_0001414C[i]).m_0C);
    }
    sub_DllContest_000006D8(self->m_034);
    sub_DllContest_000006D8(self->m_030);
    sub_DllContest_000006D8(self->m_02C);
    sub_DllContest_0000F054(self);
    Self *self_s = self;
    Heap *heap2 = (self_s->m_004)->m_1C;
    data = (self_s->m_004)->m_2B8;
    void *mem20 = sub_DllContest_000001C0(0x30, heap2);
    void *obj20 = mem20;
    if (mem20 != 0) {
        obj20 = sub_DllContest_000006E0(mem20, heap2, data, 0x13, -1);
    }
    self_s->m_020 = obj20;
    sub_DllContest_00010C88(self_s);
    void *mem24 = sub_DllContest_000001C0(0x38, self_s->m_004->m_1C);
    void *obj24 = mem24;
    if (mem24 != 0) {
        obj24 = sub_DllContest_000006E8(mem24, data_DllContest_0001459C, 0x13, 0, 1);
    }
    self_s->m_024 = obj24;
    sub_DllContest_00009CF8(self_s, 0);
    {
        List *list = self_s->m_010;
        sub_DllContest_00000238(list->m_08[1], 0x8F, list->m_18);
        s32 id = list->m_18;
        void *target = sub_DllContest_000003B0(self_s->m_030, 0x40);
        sub_DllContest_000003C0(target, sub_DllContest_000003B8(id), -1);
    }
    {
        List *list = self_s->m_010;
        sub_DllContest_00000238(list->m_08[1], 0x90, list->m_18);
        s32 id = list->m_18;
        void *target = sub_DllContest_000003B0(self_s->m_030, 0x42);
        sub_DllContest_000003C0(target, sub_DllContest_000003B8(id), -1);
    }
    sub_DllContest_0000AC0C(self_s);
    self_s->m_230 = 0;
    for (u32 i = 0; i < 5; i++) {
        sub_DllContest_000003C8(self_s->m_01C, self_s->m_234[i], 0);
    }
    self_s->m_248 = 0;
    sub_DllContest_00009B78(self_s, 1, (u8)self_s->m_250);
    void *mem2B4 = sub_DllContest_000001C0(0x24, heap);
    void *obj2B4 = mem2B4;
    if (mem2B4 != 0) {
        s32 val_2 = 5;
        obj2B4 = sub_DllContest_000006F0(mem2B4, heap, arg, 4, 0, 0);
    }
    self_s->m_2B4 = obj2B4;
    for (u32 i = 0; i < 0x13; i++) {
        sub_DllContest_000004B0(self_s->m_020, i, 0);
    }
}
