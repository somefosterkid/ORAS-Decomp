//@flags: fpreg
//! DllKawaigari:0x000438B0 sub_DllKawaigari_000438B0
#include "types.h"
#include "DllKawaigari/KgHost.h"
#include "Unk_main_vtable_005DD6F8.h"
#include "DllKawaigari/KgResKey.h"
struct Tex;
struct Obj3C; struct Obj44; struct Obj7C;
extern "C" KgObj *sub_DllKawaigari_00000248(void *a, s32 id);
extern "C" void *sub_DllKawaigari_00000290(u32 size, Unk_main_Heap *heap);
extern "C" Unk_main_vtable_005DD6F8 *sub_DllKawaigari_000002E8(void *p, Unk_main_Heap *heap, s32 id, s32 n);
extern "C" void *sub_DllKawaigari_00000D48(u32 size, Unk_main_Heap *heap, s32 n);
extern "C" void *sub_DllKawaigari_00000D60(s32 n);
extern "C" Obj3C *sub_DllKawaigari_00000D68(void *p, void *a, s32 n, Unk_main_Heap *heap, s32 b, s32 c);
extern "C" Obj44 *sub_DllKawaigari_00000D70(void *p, Unk_main_Heap *heap);
extern "C" app::util::LytUtil *sub_DllKawaigari_00000D78(void *p, Unk_main_Heap *heap);
extern "C" Unk_DllField_LytSys *sub_DllKawaigari_00000D80(void *p, const KgResKey &key, void *lyt, Unk_DllBattle_vtable_000E5E8C_Part *font);
extern "C" Obj7C *sub_DllKawaigari_00000D88(void *p, Unk_main_Heap *heap, Unk_main_Heap *heap2, s32 size, s32 n, s32 b);
extern "C" void sub_DllKawaigari_00000D90(Obj7C *p, Unk_main_Heap *heap, u32 i, Unk_main_vtable_005DD6F8 *w, u32 j, s32 b);
extern "C" void sub_DllKawaigari_0001D7C8(KgHost *self, s32 on, s32 id, s32 slot);
extern "C" void sub_DllKawaigari_00041A18(KgHost *self);
extern "C" void sub_DllKawaigari_00042138(KgHost *self);
extern "C" void sub_DllKawaigari_000429EC(KgHost *self);
extern "C" void sub_DllKawaigari_00042F30(KgHost *self);
extern u32 data_DllKawaigari_000E0958;
static inline Unk_DllField_LytSys *NewObj24(Unk_main_Heap *const &heap, void *const &lyt, Unk_DllBattle_vtable_000E5E8C_Part *const &font)
{
    KgResKey key;
    key.m_value = data_DllKawaigari_000E0958;
    void *p = sub_DllKawaigari_00000290(4, heap);
    return p ? sub_DllKawaigari_00000D80(p, key, lyt, font) : (Unk_DllField_LytSys *)p;
}
extern "C" KgHost *sub_DllKawaigari_000438B0(KgHost *self, void *a, Unk_main_Heap *heap, Unk_main_Heap *heap2, void *lyt, Unk_DllBattle_vtable_000E5E8C_Part *font, Unk_main_vtable_005E0DA8 *p0, void *p8, Unk_main_00409098_Counts *p4)
{
    self->m_0 = p0;
    self->m_4 = p4;
    self->m_8 = p8;
    self->m_4c = 0;
    self->m_8d = 0;
    self->m_9c = 0;
    self->m_a0 = 0.0f;
    self->m_a4 = 0;
    KgSetup s;
    s.m_0 = a;
    s.m_heap = heap;
    s.m_heap2 = heap2;
    s.m_lyt = lyt;
    s.m_part = font;
    self->m_setup = s;
    for (s32 i = 0; i < 4; i++) { self->m_state[i] = 0; }
    self->m_5c = 0;
    void *p = sub_DllKawaigari_00000290(0x28, self->m_setup.m_heap);
    self->m_3c = p ? sub_DllKawaigari_00000D68(p, sub_DllKawaigari_00000D60(8), 0x7C, self->m_setup.m_heap, 0, 5) : (Obj3C *)p;
    p = sub_DllKawaigari_00000290(0x28, self->m_setup.m_heap);
    self->m_40 = p ? sub_DllKawaigari_00000D68(p, sub_DllKawaigari_00000D60(8), 0x68, self->m_setup.m_heap, 0, 5) : (Obj3C *)p;
    p = sub_DllKawaigari_00000290(0x28, self->m_setup.m_heap);
    self->m_44 = p ? sub_DllKawaigari_00000D70(p, self->m_setup.m_heap) : (Obj44 *)p;
    p = sub_DllKawaigari_00000290(8, self->m_setup.m_heap);
    self->m_obj20 = p ? sub_DllKawaigari_00000D78(p, self->m_setup.m_heap) : (app::util::LytUtil *)p;
    self->m_24 = NewObj24(self->m_setup.m_heap, self->m_setup.m_lyt, self->m_setup.m_part);
    sub_DllKawaigari_00042138(self);
    sub_DllKawaigari_000429EC(self);
    sub_DllKawaigari_00041A18(self);
    p = sub_DllKawaigari_00000290(0xC, self->m_setup.m_heap);
    self->m_7c = p ? sub_DllKawaigari_00000D88(p, self->m_setup.m_heap, self->m_setup.m_heap2, 0x2028, 0x1A, 0) : (Obj7C *)p;
    p = sub_DllKawaigari_00000D48(0x78, self->m_setup.m_heap, 1);
    Unk_main_vtable_005DD6F8 *work = p ? sub_DllKawaigari_000002E8(p, self->m_setup.m_heap, 0x92, 1) : 0;
    for (u32 i = 0; i < 0x1A; i++) {
        sub_DllKawaigari_00000D90(self->m_7c, self->m_setup.m_heap2, i, work, i, 1);
    }
    delete work;
    sub_DllKawaigari_00042F30(self);
    sub_DllKawaigari_0001D7C8(self, 1, 0x39, 0);
    sub_DllKawaigari_0001D7C8(self, 1, 0x3B, 1);
    sub_DllKawaigari_0001D7C8(self, 1, 0x3D, 2);
    sub_DllKawaigari_0001D7C8(self, 1, 0x41, 3);
    sub_DllKawaigari_0001D7C8(self, 1, 0x43, 4);
    sub_DllKawaigari_0001D7C8(self, 1, 0x45, 5);
    sub_DllKawaigari_0001D7C8(self, 1, 0x47, 6);
    for (s32 i = 0; i < 0x16; i++) {
        void *layout = self->m_slots[0].m_handle;
        KgObj *item = sub_DllKawaigari_00000248(layout, data_DllKawaigari_000E0F40[i].m_id);
        item->m_flags = (u8)(item->m_flags & 0xFE);
    }
    return self;
}
