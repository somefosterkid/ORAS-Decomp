//@flags: fpreg
#include "types.h"
#include "DllTrainerCase/Unk_DllTrainerCase_vtable_00004698.h"
#include "DllTrainerCase/Unk_DllTrainerCase_PlayTime.h"
#include "HeapNewDefault.h"

typedef Unk_DllTrainerCase_vtable_00004698 Screen;

extern "C" void sub_DllTrainerCase_00000260(void *layout, s32 row, u32 pane, s32 on);
extern "C" void sub_DllTrainerCase_00000310(void *layout, s32 row, u32 pane, u32 text, Unk_DllTrainerCase_Heaps *heaps);
extern "C" void *sub_DllTrainerCase_00000318(void *layout);
extern "C" void sub_DllTrainerCase_00000320(void *words, s32 slot, Unk_main_UnitOwnData *owner);
extern "C" u32 sub_DllTrainerCase_00000328(Unk_main_UnitOwnData *owner);
extern "C" void sub_DllTrainerCase_00000330(void *words, s32 slot, u32 value, s32 digits, s32 fill, s32 kind);
extern "C" s32 sub_DllTrainerCase_00000338(u8 *flags, s32 id);
extern "C" void sub_DllTrainerCase_00000340(void *layout, s32 row, u32 pane, u32 text, Unk_DllTrainerCase_Heaps *heaps);
extern "C" s32 sub_DllTrainerCase_00000348(u8 *dex);
extern "C" u32 sub_DllTrainerCase_00000350(u8 *dex);
extern "C" u32 sub_DllTrainerCase_00000358(u8 *dex, void *owner, s32 kind);
extern "C" u32 sub_DllTrainerCase_00000360(u8 *money);
extern "C" u32 sub_DllTrainerCase_00000368(Unk_main_Obj_0016A720 *records, s32 id);
extern "C" u32 sub_DllTrainerCase_00000370(u8 *money);
extern "C" u64 sub_DllTrainerCase_00000380(u8 *times);
extern "C" s32 sub_DllTrainerCase_00000390(const Unk_Time64 *time);
extern "C" s8 sub_DllTrainerCase_00000398(const Unk_Time64 *time);
extern "C" s8 sub_DllTrainerCase_000003A0(const Unk_Time64 *time);
extern "C" u64 sub_DllTrainerCase_000003B0(u8 *times);
extern "C" void *sub_DllTrainerCase_000003B8(void *layout);
extern "C" void *sub_DllTrainerCase_000003C0(void *drawer, s32 index);
extern "C" void sub_DllTrainerCase_000003C8(void *layout, void *pane, s32 kind);
extern "C" void sub_DllTrainerCase_000003D0(void *buttons, s32 id, void *pane);
extern "C" void sub_DllTrainerCase_00002670(Screen *self, s32 on);
// ten rows: layout row, pane, text
extern "C" u32 data_DllTrainerCase_000041B8[10][3];

//! DllTrainerCase:0x00001460 sub_DllTrainerCase_00001460
extern "C" void sub_DllTrainerCase_00001460(Screen *self, Unk_DllTrainerCase_Param *param)
{
    u8 *money = param->m_0->m_3418;
    self->m_164 = param->m_18;
    Unk_main_UnitOwnData *owner = &param->m_0->m_129a0;
    u8 *dex = param->m_0->m_13648;
    u8 *times = param->m_0->m_eb0;
    u8 *flags = param->m_0->m_13140;
    Unk_main_Obj_0016A720 *records = &(*static_cast<Unk_main_FieldHolder *>(sub_0014E380())->m_1c.m_00)->m_1c8d4;
    for (u32 i = 0; i < 10; i++) {
        sub_DllTrainerCase_00000310(self->m_5c, data_DllTrainerCase_000041B8[i][0], data_DllTrainerCase_000041B8[i][1], data_DllTrainerCase_000041B8[i][2], self->m_74);
    }
    sub_DllTrainerCase_00000320(sub_DllTrainerCase_00000318(self->m_5c), 0, owner);
    sub_DllTrainerCase_00000310(self->m_5c, 2, 0x1ea, 1, self->m_74);
    sub_DllTrainerCase_00000330(sub_DllTrainerCase_00000318(self->m_5c), 0, sub_DllTrainerCase_00000328(owner), 5, 2, 1);
    sub_DllTrainerCase_00000310(self->m_5c, 2, 0x1ee, 3, self->m_74);
    if (sub_DllTrainerCase_00000338(flags, 0xaa2) != 0) {
        sub_DllTrainerCase_00000340(self->m_5c, 2, 0x1f4, 6, self->m_74);
        u32 count;
        if (sub_DllTrainerCase_00000348(dex) != 0) {
            sub_DllTrainerCase_00000340(self->m_5c, 2, 0x1f0, 0x2d, self->m_74);
            sub_DllTrainerCase_00000260(self->m_5c, 2, 0x255, 0);
            count = sub_DllTrainerCase_00000350(dex);
        } else {
            sub_DllTrainerCase_00000340(self->m_5c, 2, 0x1f0, 4, self->m_74);
            sub_DllTrainerCase_00000260(self->m_5c, 2, 0x255, 0);
            count = sub_DllTrainerCase_00000358(dex, self->m_160, 1);
        }
        sub_DllTrainerCase_00000330(sub_DllTrainerCase_00000318(self->m_5c), 0, count, 3, 1, 1);
        sub_DllTrainerCase_00000310(self->m_5c, 2, 0x1f2, 5, self->m_74);
    } else {
        sub_DllTrainerCase_00000260(self->m_5c, 2, 0x255, 0);
        sub_DllTrainerCase_00000260(self->m_5c, 2, 0x1f0, 0);
        sub_DllTrainerCase_00000260(self->m_5c, 2, 0x1f4, 0);
        sub_DllTrainerCase_00000260(self->m_5c, 2, 0x1f2, 0);
    }
    sub_DllTrainerCase_00000330(sub_DllTrainerCase_00000318(self->m_5c), 0, sub_DllTrainerCase_00000360(money), 7, 1, 1);
    sub_DllTrainerCase_00000310(self->m_5c, 2, 0x1f8, 8, self->m_74);
    sub_DllTrainerCase_00000330(sub_DllTrainerCase_00000318(self->m_5c), 0, sub_DllTrainerCase_00000368(records, 0x3f), 7, 1, 1);
    sub_DllTrainerCase_00000310(self->m_5c, 2, 0x1fe, 0x19, self->m_74);
    sub_DllTrainerCase_00000330(sub_DllTrainerCase_00000318(self->m_5c), 0, sub_DllTrainerCase_00000370(money), 7, 1, 1);
    sub_DllTrainerCase_00000310(self->m_5c, 2, 0x25d, 0x1b, self->m_74);
    sub_DllTrainerCase_00002670(self, 1);
    Unk_DllTrainerCase_PlayTime *played = new (self->m_74->m_4, true) Unk_DllTrainerCase_PlayTime(sub_DllTrainerCase_00000380(times));
    sub_DllTrainerCase_00000330(sub_DllTrainerCase_00000318(self->m_5c), 0, sub_DllTrainerCase_00000390(played), 4, 0, 1);
    sub_DllTrainerCase_00000330(sub_DllTrainerCase_00000318(self->m_5c), 1, sub_DllTrainerCase_00000398(played), 2, 0, 1);
    sub_DllTrainerCase_00000330(sub_DllTrainerCase_00000318(self->m_5c), 2, sub_DllTrainerCase_000003A0(played), 2, 0, 1);
    sub_DllTrainerCase_00000310(self->m_5c, 2, 0x243, 0xf, self->m_74);
    delete played;
    if (sub_DllTrainerCase_00000338(flags, 0xaa0) != 0) {
        sub_DllTrainerCase_00000260(self->m_5c, 2, 0x20a, 1);
        sub_DllTrainerCase_00000260(self->m_5c, 2, 0x20c, 1);
        sub_DllTrainerCase_00000260(self->m_5c, 2, 0x292, 1);
        sub_DllTrainerCase_00000260(self->m_5c, 2, 0x26c, 1);
        sub_DllTrainerCase_00000260(self->m_5c, 2, 0x27a, 1);
        sub_DllTrainerCase_00000260(self->m_5c, 0, 0x18c, 1);
        sub_DllTrainerCase_00000260(self->m_5c, 0, 0x142, 1);
        sub_DllTrainerCase_00000260(self->m_5c, 0, 0x150, 1);
        Unk_DllTrainerCase_PlayTime *cleared = new (self->m_74->m_4, true) Unk_DllTrainerCase_PlayTime(sub_DllTrainerCase_000003B0(times));
        sub_DllTrainerCase_00000330(sub_DllTrainerCase_00000318(self->m_5c), 0, sub_DllTrainerCase_00000390(cleared), 4, 0, 1);
        sub_DllTrainerCase_00000330(sub_DllTrainerCase_00000318(self->m_5c), 1, sub_DllTrainerCase_00000398(cleared), 2, 0, 1);
        sub_DllTrainerCase_00000330(sub_DllTrainerCase_00000318(self->m_5c), 2, sub_DllTrainerCase_000003A0(cleared), 2, 0, 1);
        sub_DllTrainerCase_00000310(self->m_5c, 2, 0x20c, 0xf, self->m_74);
        delete cleared;
    } else {
        sub_DllTrainerCase_00000260(self->m_5c, 2, 0x20a, 0);
        sub_DllTrainerCase_00000260(self->m_5c, 2, 0x20c, 0);
        sub_DllTrainerCase_00000260(self->m_5c, 2, 0x292, 0);
        sub_DllTrainerCase_00000260(self->m_5c, 2, 0x26c, 0);
        sub_DllTrainerCase_00000260(self->m_5c, 2, 0x27a, 0);
        sub_DllTrainerCase_00000260(self->m_5c, 0, 0x18c, 0);
        sub_DllTrainerCase_00000260(self->m_5c, 0, 0x142, 0);
        sub_DllTrainerCase_00000260(self->m_5c, 0, 0x150, 0);
    }
    void *pane = sub_DllTrainerCase_000003C0(sub_DllTrainerCase_000003B8(self->m_5c), 0);
    sub_DllTrainerCase_000003C8(self->m_5c, pane, 0x1c);
    sub_DllTrainerCase_000003D0(self->m_84, 0x21, pane);
}
