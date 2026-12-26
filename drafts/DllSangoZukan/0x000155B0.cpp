//@flags: fpreg
//! DllSangoZukan:0x000155B0 sub_DllSangoZukan_000155B0
#include "types.h"
#include "DllSangoZukan/Unk_DllSangoZukan_vtable_00030F04.h"
#include "DllSangoZukan/Unk_DllSangoZukan_SceneParams.h"

extern "C" s32 sub_DllSangoZukan_00000318(Unk_DllBattle_Obj8 *layout, u32 id);
extern "C" s32 sub_DllSangoZukan_00000320(Unk_DllBattle_Obj8 *layout, u32 id, u32 on);
extern "C" s32 sub_DllSangoZukan_00000340(Unk_main_struct_0046D9B8_A1 *zukan);
extern "C" u32 sub_DllSangoZukan_00000B28(void *zones, u32 group);
extern "C" u32 *sub_DllSangoZukan_00000B30(void *zones, u32 group, u32 n);
extern "C" s32 sub_DllSangoZukan_00000B38(Unk_main_vtable_005DE89C *word, u32 slot, u32 name);
extern "C" s32 sub_DllSangoZukan_00000B40(void *writer, Unk_DllBattle_Obj8 *layout, Unk_ZukanLinkMsg *msg, Unk_main_vtable_005DE89C *word, u32 pane, u32 id);
extern "C" u32 sub_DllSangoZukan_00000B48(void *zones, u32 group, u32 n);
// the panes of the three encounter kinds, off and on
extern "C" const u32 data_DllSangoZukan_0002CAF0[3][2];

static __forceinline void Part1(Unk_ZukanLink *obj1, Unk_ZukanLinkList *list_1, Unk_DllSangoZukan_vtable_00030F04 *obj2) { Unk_ZukanLinkTarget * target = obj1 -> m_target ; Unk_ZukanLinkMsg * msg = list_1 -> Msg ( ) ; sub_DllSangoZukan_00000B40 ( target -> m_54 , obj2 -> m_2c , msg , list_1 -> m_dc , 0xc , 0x18 ) ; }
extern "C" void sub_DllSangoZukan_000155B0(Unk_DllSangoZukan_vtable_00030F04 *self) {
    u32 count = 0;
    if (self->m_141) {
        count = sub_DllSangoZukan_00000B28(self->m_134, self->m_144);
    }
    u32 name = 0;
    if (self->m_141) {
        for (u32 i = 0; i < count; i++) {
            u32 *zone = sub_DllSangoZukan_00000B30(self->m_134, self->m_144, i);
            if (i == 0) {
                name = *zone;
            } else if (*zone != name) {
                sub_DllSangoZukan_000002B0(0, 0, 0);
            }
        }
    }
    sub_DllSangoZukan_00000B38(self->m_18->m_34->m_dc, 0, name);
    {
        Unk_ZukanLinkList *list = self->m_18->m_34;
        Part1(self->m_18, list, self);
    }
    for (s32 i = 0; i < 3; i++) {
        sub_DllSangoZukan_00000318(self->m_2c, data_DllSangoZukan_0002CAF0[i][self->m_150[i]]);
    }
    self->m_150[0] = 0;
    self->m_150[1] = 0;
    self->m_150[2] = 0;
    if (sub_DllSangoZukan_00000340(&self->m_18->m_3c->m_game->m_blocks->m_zukan) != 0 || self->m_info.m_e != 0) {
        if (self->m_info.m_33 && self->m_141) {
            for (u32 i = 0; i < count; i++) {
                u32 zoneNo = sub_DllSangoZukan_00000B48(self->m_134, self->m_144, i);
                u8 area = self->m_info.GetArea(zoneNo);
                if (self->m_150[0] == 0) {
                    self->m_150[0] = area & 1;
                }
                if (self->m_150[1] == 0) {
                    self->m_150[1] = (area & 2) >> 1;
                }
                if (self->m_150[2] == 0) {
                    self->m_150[2] = (area & 4) >> 2;
                }
            }
        }
    }
    for (s32 i = 0; i < 3; i++) {
        sub_DllSangoZukan_00000320(self->m_2c, data_DllSangoZukan_0002CAF0[i][self->m_150[i]], 0);
    }
}
