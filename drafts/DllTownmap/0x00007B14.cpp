//! DllTownmap:0x00007B14 sub_DllTownmap_00007B14
#include "types.h"
#include "DllTownmap/Unk_DllTownmap_vtable_0000F340.h"
#include "DllTownmap/TownmapViewCalls.h"
#include "DllTownmap/sub_DllTownmap_00000198.h"
#include "DllTownmap/sub_DllTownmap_000004C0.h"
#include "DllTownmap/sub_DllTownmap_00000378.h"

extern "C" s32 sub_DllTownmap_00000480(Unk_main_sub_0035C558 *obj, s32 on);
extern "C" void sub_DllTownmap_000005F0(Unk_DllTownmap_vtable_0000F52C_View94 *view, s32 on);
extern "C" s32 sub_DllTownmap_000006A8(Unk_main_vtable_005DCC80_Target *a, s32 b, s32 c);
extern "C" void sub_DllTownmap_000006B0(Unk_main_sub_0035C558 *obj);
extern "C" void sub_DllTownmap_000006B8(gfl::grp::RenderTargetController *a);
extern "C" s32 sub_DllTownmap_000006C0(Unk_main_sub_0035C558 *obj);
extern "C" void sub_DllTownmap_00005314(Unk_DllTownmap_vtable_0000F518 *navi, s32 on);

static __forceinline void SetOn(Unk_DllTownmap_vtable_0000F52C_View94 *view, s32 on) {
    if (view) sub_DllTownmap_000005F0(view, on);
}
static __forceinline void SetOn(Unk_main_sub_0035C558 *obj, s32 on) {
    if (obj) sub_DllTownmap_00000480(obj, on);
}
static __forceinline void SetOn(Unk_DllTownmap_vtable_0000F2E0_Poly *flags, s32 on) {
    if (flags) sub_DllTownmap_000001F8(flags, on);
}
static __forceinline void Show(Unk_DllTownmap_vtable_0000F340 *self, const s32 &on) {
    SetOn(self->m_98, on);
    SetOn(self->m_84, on);
    sub_DllTownmap_00000198(self, on);
}

static __forceinline void Call1(Unk_DllTownmap_vtable_0000F340 * a0, bool a1) { Show(a0, a1); }
extern "C" void sub_DllTownmap_00007B14(Unk_DllTownmap_vtable_0000F340 *self) {
    if (self->m_b4) {
        if (self->m_b5 == 1 && sub_DllTownmap_000006A8(self->m_5c, 0, 0)) {
            sub_DllTownmap_000006B0(self->m_98);
            SetOn(self->m_94, 1);
            Call1(self, 1);
            self->m_b5 = 0;
        }
        if (!self->m_594) {
            sub_DllTownmap_000004C0(self);
        } else {
            sub_DllTownmap_000006B8(sub_DllTownmap_00000378(self->m_5c, 0));
        }
        Unk_DllTownmap_vtable_0000F518 &navi = *self;
        const s32 &k = 1;
        sub_DllTownmap_00005314(&navi, k);
        self->m_594 = sub_DllTownmap_000006C0(self->m_98) != 0;
    }
}
