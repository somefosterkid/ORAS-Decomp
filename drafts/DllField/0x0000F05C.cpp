//@flags: fpreg
//! DllField:0x0000F05C sub_DllField_0000F05C
#include "types.h"
#include "DllField/Unk_DllField_vtable_00106CE0.h"
#include "DllField/Unk_DllField_Zone7.h"
#include "DllField/Unk_DllField_ZoneBuild.h"
#include "Unk_Key16_0016BD7C.h"
#include "nw_ut_LinkIter.h"

class Unk_main_Heap;
class Unk_main_vtable_005D66D0;

extern u16 data_DllField_000FD074[];
extern Unk_DllField_ZoneRec data_DllField_000FD0D0[][10];
extern Unk_DllField_PanelDescs data_DllField_000FD46C;
extern "C" u32 data_DllField_000FD738[];
extern Unk_DllField_Tail7 data_DllField_0014244C;

extern "C" void *sub_DllField_000001F8(u32 size, Unk_main_Heap *heap);
extern "C" __softfp Unk_DllField_Zone7 *sub_DllField_0000D2EC(void *mem, Unk_DllField_ZoneHolder *holder, f32 a, f32 b, void *c, Unk_main_vtable_005D66D0 *d, s32 i, void *e, s8 f);
extern "C" void *sub_DllField_00000228(Unk_DllField_vtable_00106CE0 *self);
extern "C" __softfp void *sub_DllField_000007B0(void *mem, Unk_main_Heap *heap, void *a2, void *owner, Unk_DllField_Bounds bounds);
extern "C" void *sub_DllField_000002A8();
extern "C" void *sub_DllField_00000360(void *a0);
extern "C" void *sub_DllField_000007B8(void *mem, Unk_main_Heap *heap, void *a2, void *a3, const Unk_DllField_PanelDesc *desc, s32 a5, s32 a6, s32 a7);
extern "C" void sub_DllField_000007C0(void *o, s32 v);
extern "C" void sub_DllField_00000498(void *a0, u32 a1, u32 a2, s32 a3);
extern "C" s32 sub_DllField_000007C8(Unk_main_vtable_005D66D0 *a0, u8 a1);
extern "C" Unk_DllField_List7 *sub_DllField_000007D0(Unk_main_vtable_005D66D0 *a0, u8 a1);
extern "C" Unk_DllField_Box sub_DllField_000005A0(Unk_DllField_ActorD4 &a0);
extern "C" u32 sub_DllField_000005B0(Unk_DllField_ActorD4 &a0);
extern "C" u32 sub_DllField_000005F0(Unk_DllField_ActorD4 &a0);
extern "C" void sub_DllField_0000A0A4(Unk_DllField_Zone7 *zone, Unk_DllField_Box *box, u32 a2, u32 a3, s32 a4, s32 a5);

static __forceinline void StartZone(Unk_DllField_Zone7 *zone, Unk_DllField_vtable_00106CE0 *self, u16 kind, u8 index) {
    zone->m_owner = self;
    zone->m_08 = sub_DllField_00000228(self);
    zone->m_28 = 0;
    zone->m_391a = kind;
    zone->m_391c = index;
}

static __forceinline void WalkActors(Unk_DllField_Zone7 *zz, Unk_main_vtable_005D66D0 *mgr, u8 idx) {
    if (!sub_DllField_000007C8(mgr, idx)) {
        Unk_DllField_List7 *list = sub_DllField_000007D0(mgr, idx);
        if (list) {
            for (Unk_DllField_Link7 *node = list->m_head.m_next; nw::ut::LinkIter<Unk_DllField_Link7>(node) != nw::ut::LinkIter<Unk_DllField_Link7>(&list->m_head); node = node->m_next) {
                Unk_DllField_ActorD4 &actor = static_cast<Unk_DllField_ActorD4 &>(*node);
                Unk_DllField_Box box;
                box = sub_DllField_000005A0(actor);
                u32 flags = sub_DllField_000005B0(actor);
                sub_DllField_0000A0A4(zz, &box, sub_DllField_000005F0(actor), flags, 0, 1);
            }
        }
    }
}

static __forceinline void MakePanel(Unk_DllField_Zone7 *zone) {
    Unk_DllField_ZoneHolder *holder = zone->m_holder;
    Unk_DllField_PanelDesc desc;
    if (zone->m_state.m_38ea) {
        desc = data_DllField_000FD46C.m_2d8;
    } else {
        u16 y = zone->m_391a + 0x1e;
        desc = data_DllField_000FD46C.m_2ec;
        desc.m_4.m_a = y;
    }
    void *sys = sub_DllField_000002A8();
    void *panel = sub_DllField_000001F8(0x30, holder->m_4);
    if (panel) {
        panel = sub_DllField_000007B8(panel, holder->m_4, sub_DllField_00000360(sys), zone->m_24, &desc, 0, 0, 0);
    }
    zone->m_20 = (Unk_WazaOmoidashiList *) panel;
    sub_DllField_000007C0(panel, 1);
}

static __forceinline u32 Step1(u32 j, Unk_DllField_Zone7 *zone_in) {
    for (j = 0; j < 10; j++) {
        if (zone_in->m_38f0[j] == 0) {
            const Unk_DllField_ZoneRec &rec = data_DllField_000FD0D0[zone_in->m_391c][j];
            void *p = sub_DllField_000001F8(0x34, zone_in->m_holder->m_4);
            if (p) {
                p = sub_DllField_000007B0(p, zone_in->m_holder->m_4, zone_in->m_holder->m_8, zone_in->m_owner, Unk_DllField_Bounds(zone_in->m_14, zone_in->m_28, rec.m_0, rec.m_c));
            }
            zone_in->m_38f0[j] = p;
        }
    }
    return j;
}
extern "C" void sub_DllField_0000F05C(Unk_DllField_vtable_00106CE0 *self, Unk_main_vtable_005D66D0 *arg1, Unk_DllField_ZoneHolder *arg2) {
    u32 i;
    u32 j;
    u32 k;
    u32 n;
    for (i = 0; i < 3; i++) {
        if (self->m_78 && self->m_79 != i) {
            continue;
        }
        Unk_DllField_Zone7 *zone = 0;
        void *mem = sub_DllField_000001F8(0x3948, arg2->m_4);
        if (mem) {
            zone = sub_DllField_0000D2EC(mem, arg2, self->m_7c, self->m_98, self->m_10, arg1, i, self->m_80, self->m_78);
        }
        Unk_DllField_Zone7 *zone_in = zone;
        Unk_DllField_Zone7 * zone_in_self = zone_in;
        self->m_zones[i] = zone_in_self;
        u16 kind = data_DllField_000FD074[i];
        StartZone(zone_in_self, self, kind, i);
        j = Step1(j, zone_in);
        MakePanel(zone_in_self);
        Unk_DllField_Zone7 *z = self->m_zones[i];
        for (k = 0; k < 100; k++) {
            Unk_DllField_Slot7 &slot = z->m_slots[k];
            slot.m_2c = 0;
            slot.m_38 &= ~0x30000000;
        }
        for (n = 0; n < 3; n++) {
            sub_DllField_00000498(z->m_08, z->m_28, data_DllField_000FD738[n], 0);
        }
        u8 idx = i;
        data_DllField_0014244C.m_00 = 0;
        data_DllField_0014244C.m_02 = 0;
        {
            Unk_DllField_Zone7 *zz = self->m_zones[i];
    if (!sub_DllField_000007C8(arg1, idx)) {
        Unk_DllField_List7 *list = sub_DllField_000007D0(arg1, idx);
        if (list) {
            for (Unk_DllField_Link7 *node = list->m_head.m_next; nw::ut::LinkIter<Unk_DllField_Link7>(node) != nw::ut::LinkIter<Unk_DllField_Link7>(&list->m_head); node = node->m_next) {
                Unk_DllField_ActorD4 &actor = static_cast<Unk_DllField_ActorD4 &>(*node);
                Unk_DllField_Box box;
                box = sub_DllField_000005A0(actor);
                u32 flags = sub_DllField_000005B0(actor);
                sub_DllField_0000A0A4(zz, &box, sub_DllField_000005F0(actor), flags, 0, 1);
            }
        }
    }
        }
    }
    self->m_90 = 0;
}
