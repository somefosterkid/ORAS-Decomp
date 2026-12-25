//@flags: fpreg
//! DllTownmap:0x00001D68 sub_DllTownmap_00001D68
#include "types.h"
#include "DllTownmap/Unk_DllTownmap_vtable_0000F1A4.h"
#include "DllTownmap/Unk_DllTownmap_vtable_0000F2E0.h"
#include "DllTownmap/TownmapButtonCalls.h"

extern "C" void sub_DllTownmap_000003C0(Unk_DllTownmap_vtable_0000F2E0_Poly *flags, s32 id, s32 on);
extern "C" void sub_DllTownmap_000003C8(Unk_Tiny65_E *buttons, u8 id, s32 on);
extern "C" s32 sub_DllTownmap_00006EA0(Unk_DllTownmap_vtable_0000F1A4 *self);
extern "C" s32 sub_DllTownmap_00006F68(Unk_DllTownmap_vtable_0000F1A4 *self);
extern "C" s32 sub_DllTownmap_0000705C(Unk_DllTownmap_vtable_0000F1A4 *self);
extern "C" s32 sub_DllTownmap_00007130(Unk_DllTownmap_vtable_0000F1A4 *self);
extern "C" const s32 data_DllTownmap_0000EA48[4];

static __forceinline void EnableButtons(Unk_DllTownmap_vtable_0000F2E0 *menu, const u8 *on) {
    for (s32 i = 0; i < 4; i++) {
        sub_DllTownmap_000003C8(menu->m_84, i + 1, on[i] ? 1 : 0);
    }
}

static __forceinline void SetA(Unk_DllTownmap_vtable_0000F2E0 *menu, bool on) { menu->m_7c = on ? 1 : 0; }
static __forceinline void SetB(Unk_DllTownmap_vtable_0000F2E0 *menu, bool on) { menu->m_7d = on ? 1 : 0; }

static __forceinline void Select(Unk_DllTownmap_vtable_0000F1A4 *self, s32 page) {
    switch (page) {
    case 0: {
        Unk_DllTownmap_vtable_0000F2E0 *menu = self->m_c8;
        bool on = true;
        SetA(menu, on);
        SetB(menu, on);
        break;
    }
    case 2:
        sub_DllTownmap_0000661C(self, 0x28);
        break;
    case 3:
        sub_DllTownmap_0000661C(self, 0x29);
        break;
    case 4:
        sub_DllTownmap_0000661C(self, 0x2A);
        break;
    case 5:
        sub_DllTownmap_0000661C(self, 0x2B);
        break;
    }
}

extern "C" void sub_DllTownmap_00001D68(Unk_DllTownmap_vtable_0000F1A4 *self, s32 page) {
    Select(self, page);
    u8 on[4];
    on[0] = sub_DllTownmap_00007130(self);
    on[1] = sub_DllTownmap_0000705C(self);
    on[2] = sub_DllTownmap_00006F68(self);
    on[3] = sub_DllTownmap_00006EA0(self);
    for (s32 i = 0; i < 4; i++) {
        sub_DllTownmap_000003C0(self->m_a0, data_DllTownmap_0000EA48[i], on[i] ? 1 : 0);
    }
    EnableButtons(self->m_c8, on);
}
