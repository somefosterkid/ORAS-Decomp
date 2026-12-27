//@flags: fpreg
//! 0x0033C128 sub_main_0033C128
#include "types.h"
#include "Unk_main_vtable_005DCC68.h"
#include "Unk_main_0047CF00.h"
#include "main/Unk_004E722C.h"
#include "main/Unk_main_vtable_005DCC80.h"
#include "main/Unk_NamedDataList.h"
#include "DllField/Unk_DllField_PmnGameData.h"
extern "C" Unk_DllField_GameManager_000B06B4 *sub_main_0014E380();
extern "C" void sub_main_00300CDC(Unk_main_vtable_005D66D0 *texture, u8 *data, u32 size);
extern "C" Unk_main_vtable_005D66D0 *sub_main_00362D1C(Unk_main_vtable_005DCC80_Target *view, u32 pane, u32 material);
extern "C" void *sub_main_0043D6EC(Unk_004E722C *player);
extern "C" u8 *sub_main_00441FF0(Unk_NamedDataList *self, const Unk_004E722C_Part *key, u32 *size);
extern "C" s32 sub_main_0047D270(Unk_47CF00_Set *self, Unk_47CF00_Heap *heap, void *a, Unk_main_vtable_005D66D0 *texture, void *image);
extern "C" void sub_main_0047D5DC(Unk_47CF00_Set *self, s32 idx);
extern "C" u8 sub_main_004E71B8(Unk_004E722C *player);

static __forceinline Unk_main_vtable_005D66D0 *GetTexture(Unk_main_vtable_005DCC68 *self) {
    Unk_main_vtable_005DCC80_Target * arg1_0 = static_cast<Unk_main_vtable_005DCC80_Head *>(self->m_4)->m_target5C;
    return sub_main_00362D1C(arg1_0, self->m_30 & ~0xC0000000, self->m_28);
}
// app::ui::UIPlayerIcon: shows a player's picture (0xf0: the own picture data if the player has some)
extern "C" s32 sub_main_0033C128(Unk_main_vtable_005DCC68 *self, u8 id, Unk_004E722C *player, s32 useImage, s32 setTexture)
{
    if (self->m_30 & 0x80000000) {
        return 0;
    }
    Unk_main_vtable_005D66D0 *texture = GetTexture(self);
    if (self->m_2c != -1) {
        sub_main_0047D5DC(self->m_14, self->m_2c);
    }
    self->m_10 = 0;
    self->m_30 &= ~0x40000000;
    self->m_2c = -1;
    u32 kind = id;
    if (kind == 0xF0) {
        if (useImage != 0) {
            void *image = sub_main_0043D6EC(player);
            if (image != 0) {
                self->m_2c = sub_main_0047D270(self->m_14, self->m_8, self->m_c, texture, image);
                if (self->m_2c == -1) {
                    return 0;
                }
                return 1;
            }
        }
        kind = sub_main_004E71B8(player);
    }
    if (kind == 1 || kind == 0) {
        const Unk_004E722C_Part *key = player->sub_004E722C();
        u8 *data = sub_main_00441FF0(sub_main_0014E380()->m_1c->m_1a8, key, 0);
        if (!(data != 0)) {
            self->m_18 = *player->sub_004E722C();
            self->m_10 = setTexture != 0 ? texture : 0;
            self->m_2c = sub_main_0047D36C(self->m_14, self->m_8, self->m_c, texture, &self->m_18, self->m_8->v34());
        } else {
            sub_main_00300CDC(texture, data, 0x2000);
            self->m_2c = -1;
            return 1;
        }
    } else if (kind == 0x80 || kind == 0x81) {
        self->m_2c = sub_main_0047CF00(self->m_14, self->m_8, self->m_c, texture, (u8)kind, self->m_8->v34());
    } else {
        self->m_2c = sub_main_0047D044(self->m_14, self->m_8, self->m_c, texture, (u8)kind, self->m_8->v34());
    }
    if (self->m_2c == -1) {
        return 0;
    }
    return 1;
}
