//@flags: fpreg
//! DllTownmap:0x00004724 sub_DllTownmap_00004724
#include "types.h"
#include "DllTownmap/Unk_DllTownmap_vtable_0000F340.h"
#include "DllTownmap/Unk_DllTownmap_vtable_0000F2E0.h"
#include "DllTownmap/TownmapViewCalls.h"
#include "DllTownmap/sub_DllTownmap_00000198.h"

extern "C" bool sub_DllTownmap_00000630(void *input, s32 key, s32 b);
extern "C" Unk_DllTownmap_NaviEntry *sub_DllTownmap_000044F8(Unk_DllTownmap_vtable_0000F340 *self, s32 step);
extern "C" u32 sub_DllTownmap_00000258(void *list, u32 id);
extern "C" void sub_DllTownmap_000056C4(Unk_DllTownmap_vtable_0000F340 *self, u32 a, s32 b);
extern "C" void sub_DllTownmap_00000480(Unk_main_sub_0035C558 *obj, s32 on);

static __forceinline void Show(Unk_main_sub_0035C558 *obj, s32 on) {
    if (obj) sub_DllTownmap_00000480(obj, on);
}
static __forceinline void SetFlags(Unk_DllTownmap_vtable_0000F2E0_Poly *flags, s32 on) {
    if (flags) sub_DllTownmap_000001F8(flags, on);
}
static __forceinline void Decide(Unk_DllTownmap_vtable_0000F340 *self, Unk_DllTownmap_NaviEntry *e, s32 on) {
    Show(self->m_98, on);
    SetFlags(self->m_84, on);
    sub_DllTownmap_00000198(self, on);
    sub_DllTownmap_000001C8(0x60006, 0, -1, 0);
}
static __forceinline void Select(Unk_DllTownmap_vtable_0000F340 *self, Unk_DllTownmap_NaviEntry *e) {
    u16 id = e->m_0;
    sub_DllTownmap_000056C4(self, sub_DllTownmap_00000258(self->m_80, id), e->m_10);
    self->m_5a8->vf0(e->m_4);
    Decide(self, e, 0);
}
extern "C" s32 sub_DllTownmap_00004724(Unk_DllTownmap_vtable_0000F340 *self, void *input) {
    if (self->m_84 && self->m_84->vf7()) {
        return 1;
    }
    if (sub_DllTownmap_00000630(input, 2, 0)) {
        Unk_DllTownmap_NaviEntry *e = sub_DllTownmap_000044F8(self, 1);
        if (e) {
            Select(self, e);
            return 0;
        }
    } else if (sub_DllTownmap_00000630(input, 1, 0)) {
        Unk_DllTownmap_NaviEntry *e = sub_DllTownmap_000044F8(self, -1);
        if (e) {
            Select(self, e);
            return 0;
        }
    }
    return 1;
}
