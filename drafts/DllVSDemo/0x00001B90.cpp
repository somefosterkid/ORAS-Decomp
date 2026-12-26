//@flags: fpreg
//! DllVSDemo:0x00001B90 sub_DllVSDemo_00001B90
#include "types.h"
#include "DllVSDemo/Unk_DllVSDemo_vtable_0000343C.h"
#include "DllVSDemo/Unk_DllVSDemo_ListViewData.h"

extern "C" void *sub_DllVSDemo_00000230(Unk_DllGts_vtable_00020780 *);
extern "C" void *sub_DllVSDemo_00000240(void *, u32);
extern "C" void sub_DllVSDemo_00000258(Unk_DllGts_vtable_00020780 *, s32, u32, s32);
extern "C" void sub_DllVSDemo_000002B8(void *, s32, s32, s32);
extern "C" void sub_DllVSDemo_000002C0(void *, s32, s32, s32, s32);
extern "C" void sub_DllVSDemo_000002C8(void *, s32, u32, s32);
extern "C" u32 sub_DllVSDemo_000002D0(Unk_DllVSDemo_Party *);
extern "C" void sub_DllVSDemo_000002E0(s32);
extern "C" void *sub_DllVSDemo_000002F8(Unk_DllGts_vtable_00020780 *, s32);
extern "C" void *sub_DllVSDemo_00000338(Unk_DllVSDemo_Party *, u32);
extern "C" void sub_DllVSDemo_00000340(void *, s32, void *);
extern "C" u32 sub_DllVSDemo_00000348(void *);
extern "C" void sub_DllVSDemo_00000350(void *, s32, u32, s32, s32, s32);
extern "C" s32 sub_DllVSDemo_00000358(void *);
extern "C" void sub_DllVSDemo_00000360(Unk_DllGts_vtable_00020780 *, s32, u32, const void *);
extern "C" u32 sub_DllVSDemo_00000368(void *);
extern "C" void sub_DllVSDemo_00000370(Unk_Deletable *, u32, void *, s32, void *, s32, s32, s32);
extern "C" const u16 data_DllVSDemo_000030FC[2][3][7];
extern "C" const u8 data_DllVSDemo_00003208[];

static __forceinline void SetupSide(Unk_DllVSDemo_vtable_0000343C *self, s32 side, s32 zero)
{
    sub_DllVSDemo_000002B8(sub_DllVSDemo_00000230(self->m_4), side, zero, 0);
    sub_DllVSDemo_000002C0(sub_DllVSDemo_00000230(self->m_4), side, zero, 1, 1);
}

static __forceinline u32 ClampCount(u32 count)
{
    return count >= 3 ? 3 : count;
}

static __forceinline void Call1(Unk_DllVSDemo_vtable_0000343C * const &a0, const s32 &a1, const s32 &a2) { SetupSide(a0, a1, a2); }
static __forceinline void Call2(Unk_DllVSDemo_vtable_0000343C * const &a0, const s32 &a1, const s32 &a2) { SetupSide(a0, a1, a2); }
extern "C" void sub_DllVSDemo_00001B90(Unk_DllVSDemo_vtable_0000343C *self)
{
    u32 count;
    self->m_10 = 1;
    Call1(self, 0, 0);
    Call2(self, 1, 0);
    u32 index = 0;
    void *win = sub_DllVSDemo_00000230(self->m_4);
    for (u32 i = 0; i < 2; i++) {
        for (u32 j = 0; j < 3; j++) {
            sub_DllVSDemo_000002C8(win, 0, data_DllVSDemo_000030FC[i][j][0], 0);
        }
    }
    Unk_DllVSDemo_ListViewData *data = static_cast<Unk_DllVSDemo_ListViewData *>(self->m_14);
    Unk_DllVSDemo_Party *party[2];
    if (data->m_28 == 0) {
        party[0] = data->m_18;
        party[1] = data->m_20;
    } else {
        party[1] = data->m_18;
        party[0] = static_cast<Unk_DllVSDemo_ListViewData *>(self->m_14)->m_20;
    }
    for (u32 i = 0; i < 2; i++) {
        count = ClampCount(sub_DllVSDemo_000002D0(party[i]));
        count = ClampCount(count);
        for (u32 j = 0; j < count; j++) {
            const u16 *ids = data_DllVSDemo_000030FC[i][j];
    const u16 *ids_s = ids;
            void *poke = sub_DllVSDemo_00000338(party[i], j);
            void *text = sub_DllVSDemo_00000230(self->m_4);
            sub_DllVSDemo_000002C8(text, 0, ids[0], 1);
            sub_DllVSDemo_00000340(text, 0, poke);
            sub_DllVSDemo_00000258(self->m_4, 0, ids[2], 1);
            sub_DllVSDemo_00000258(self->m_4, 0, ids[3], 2);
            sub_DllVSDemo_00000350(text, 0, sub_DllVSDemo_00000348(poke), 3, 0, 1);
            sub_DllVSDemo_00000258(self->m_4, 0, ids[4], 3);
            switch (sub_DllVSDemo_00000358(poke)) {
            case 0:
                sub_DllVSDemo_00000258(self->m_4, 0, ids_s[5], 4);
                break;
            case 1:
                sub_DllVSDemo_00000258(self->m_4, 0, ids_s[5], 5);
                break;
            default:
                sub_DllVSDemo_00000360(self->m_4, 0, ids_s[5], data_DllVSDemo_00003208);
                break;
            }
            sub_DllVSDemo_000002C8(text, 0, ids_s[6], sub_DllVSDemo_00000368(poke) != 0);
            if (self->m_1c != 0) {
                void *icon = sub_DllVSDemo_00000240(sub_DllVSDemo_000002F8(self->m_4, 0), ids_s[1]);
                sub_DllVSDemo_00000370(self->m_1c, index, poke, 0, icon, 0, 0, 0);
            }
            index++;
        }
    }
    sub_DllVSDemo_000002E0(2);
}
