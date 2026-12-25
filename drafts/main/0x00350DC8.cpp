//@flags: fpreg
//! 0x00350DC8 sub_main_00350DC8
#include "types.h"
#include "Unk_main_vtable_005DD24C.h"
#include "main/Unk_main_0048D65C.h"

extern const u32 data_0057B464;
extern "C" void sub_main_00112090(void *allocator, void *res);
extern "C" Unk_main_005DD064_Owned *sub_main_0011CA2C(void *mem, void *heap, s32 file, s32 flag);
extern "C" void *sub_main_0013FA78(u32 size, void *heap, u32 flag);
extern "C" u32 sub_main_001390E4(Unk_DllField_vtable_00107604 *layout, void *allocator, Unk_main_005DD064_Owned *data, s32 a3, s32 a4, s32 a5);
extern "C" void sub_main_0012AAA0(Unk_DllField_vtable_00107604 *layout, u32 id, u32 size);
extern "C" Unk_0014D580 *sub_main_0011DB6C(Unk_DllField_vtable_00107604 *layout, u32 id, s32 a2, const u32 *anims, s32 a4, s32 a5, s32 a6, s32 a7, s32 a8, s32 a9);
extern "C" s32 sub_main_004C8A0C(Unk_0014D580 *view);
extern "C" u16 sub_main_004C8ABC(Unk_0014D580 *view);
extern "C" void sub_main_00371E90(Unk_0014D580 *view, s32 mode);
extern "C" void sub_main_003471BC(Unk_main_CursorFrame *cursor, s32 shown);
extern "C" void sub_main_0013899C(Unk_0014D580 *view, u16 priority);
extern "C" void sub_main_00111B68(Unk_0014D580 *view, u32 anim, f32 step);
extern "C" void sub_main_0011DA70(Unk_0014D580 *view, u32 anim, s32 on);
extern "C" void sub_main_00111AF4(Unk_0014D580 *view, u32 anim, f32 frame);

static __forceinline void Load(Unk_main_CursorFrame *cursor, void *heap, void *allocator)
{
    void *mem = sub_main_0013FA78(0x78, heap, 1);
    Unk_main_005DD064_Owned *data = mem != 0 ? sub_main_0011CA2C(mem, heap, 0x62, 1) : 0;
    cursor->m_14 = sub_main_001390E4(cursor->m_c, allocator, data, 0, 1, 0);
    if (data != 0) {
        delete data;
    }
    sub_main_0012AAA0(cursor->m_c, cursor->m_14, 0x10000);
}

static __forceinline void MakeView(Unk_main_CursorFrame *cursor, Unk_0014D580 *view, s32 count)
{
    s32 mode = sub_main_004C8A0C(view);
    u32 id = cursor->m_14;
    cursor->m_10 = sub_main_0011DB6C(cursor->m_c, id, 1, &data_0057B464, 1, 1, count, 1, 0, 0);
    sub_main_00371E90(cursor->m_10, mode);
    sub_main_003471BC(cursor, 0);
}

static __forceinline void SetPriority(Unk_main_CursorFrame *cursor, s32 priority)
{
    if (cursor->m_10 != 0) {
        sub_main_0013899C(cursor->m_10, priority);
    }
}

static __forceinline void Play(Unk_main_CursorFrame *cursor, u8 fast)
{
    if (fast == 0) {
        sub_main_00111B68(cursor->m_10, 0, 1.0f);
    } else {
        sub_main_00111B68(cursor->m_10, 0, 2.0f);
    }
    sub_main_0011DA70(cursor->m_10, 0, 1);
    sub_main_00111AF4(cursor->m_10, 0, 0.0f);
}

extern "C" void sub_main_00350DC8(Unk_main_vtable_005DD24C *self, void *heap, void *res, Unk_DllField_vtable_00107604 *layout)
{
    if (self->m_1a0 != 0) {
        return;
    }
    Unk_0014D580 *view = self->GetView();
    Unk_main_0048D65C_Holder allocator;
    sub_main_00112090(&allocator, res);
    self->m_1a0 = new (heap) Unk_main_CursorFrame(layout);
    Load(self->m_1a0, heap, &allocator);
    MakeView(self->m_1a0, view, self->m_198);
    SetPriority(self->m_1a0, sub_main_004C8ABC(view) + 1);
    Play(self->m_1a0, self->m_19c);
}
