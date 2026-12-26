//@flags: fpreg
//! DllField:0x000BD6E0 sub_DllField_000BD6E0
#include "types.h"
#include "InlineCopy.h"
#include "proto/f_DllField_000708C4.h"
#include "DllField/Unk_DllField_000BD6E0.h"

extern "C" s32 sub_DllField_00005248(Unk_BD6E0_Task *task, s32 arg);
extern "C" Unk_BD6E0_Place sub_DllField_000005A0(void *unit);
extern "C" bool sub_DllField_000005B0(void *unit);
extern "C" u32 sub_DllField_000005C0(void *unit);
extern "C" void *sub_DllField_000005C8(void *map);
extern "C" s32 sub_DllField_00000600(void *p);
extern "C" bool sub_DllField_00000768(void *unit, const Unk_BD6E0_Place *key);
extern "C" void *sub_DllField_000007E8(void);
extern "C" void *sub_DllField_00000878(void *map, const Unk_BD6E0_Place *place);
extern "C" Unk_BD6E0_Task *sub_DllField_00003C78(void *src, Unk_BD6E0_Work *mem);
extern "C" const Unk_BD6E0_Part *sub_DllField_00003CF0(void *unit);
extern "C" void *sub_DllField_00003D60(void *player);
extern "C" s32 sub_DllField_00003D68(void *p);
extern "C" const Unk_BD6E0_Part *sub_DllField_00005278(void *unit);
extern "C" s32 sub_DllField_00005280(Unk_BD6E0_Area *area);
extern "C" s32 sub_DllField_00070460(Unk_BD6E0_Self *self, u32 time);

static __forceinline void SetPlace(Unk_BD6E0_Place &d, s32 z, s32 x, s32 y) {
    d.v[0] = x;
    d.v[2] = y;
    d.v[3] = z;
}

static __forceinline bool IsBlocked(Unk_BD6E0_Self *self) {
    if (!sub_DllField_000005B0(self->m_64)) {
        return true;
    }
    {
        const Unk_BD6E0_Part *zone = sub_DllField_00003CF0(self->m_64);
        Unk_BD6E0_Area *area = self->m_48;
        Unk_BD6E0_Place place;
        place = sub_DllField_000005A0(self->m_64);
        if (!area->vf8(&place, zone->m_0)) {
            return true;
        }
    }
    Unk_BD6E0_Place next;
    if (sub_DllField_000005C0(self->m_64) != 0x2F) {
        void *map = self->m_60;
        Unk_BD6E0_Place now;
        void * map_in = map;
        Unk_BD6E0_Place tmp2 = self->m_48->vf0();
        now = tmp2;
        const Unk_BD6E0_Part *cell = sub_DllField_00003CF0(sub_DllField_00000878(map_in, &now));
        SetPlace(next, cell->m_C, cell->m_4, cell->m_8);
        if (sub_DllField_00000768(sub_DllField_000005C8(map_in), &next)) {
            return false;
        }
        void *object = sub_DllField_00000878(map_in, &next);
        if (object != 0 && sub_DllField_000005B0(object) && sub_DllField_000005C0(object) == 0x32) {
            const Unk_BD6E0_Part *event = sub_DllField_00005278(object);
            Unk_BD6E0_Place goal;
            SetPlace(goal, event->m_C, event->m_4, event->m_8);
            if (self->m_48->vf8(&goal, event->m_0) && sub_DllField_00005280(self->m_48) != 0) {
                return true;
            }
        }
        return false;
    }
    return true;
}

static __forceinline void SetupWork(Unk_BD6E0_Work *work, const Unk_BD6E0_Self *self) {
    work->m_words[0] = 0;
    work->m_words[1] = 0;
    work->m_words[2] = 0;
    work->m_words[3] = 0;
    work->m_words[4] = 0;
    work->m_words[5] = 0;
    work->m_words[6] = 0;
    work->m_words[7] = 0;
    work->m_words[8] = 0;
    work->m_words[9] = 0;
    work->m_words[10] = 0;
    work->m_words[11] = 0;
    work->m_words[12] = 0;
    work->m_words[13] = 0;
    work->f.m_4 = self->m_2C;
    work->f.m_8 = self->m_58;
    work->f.m_C = self->m_5C;
    work->f.m_10 = 3;
    work->f.m_28 = 0xCE;
    work->f.m_0 = self->m_54;
    work->f.m_2C = 0;
    work->f.m_2D = 0;
}

extern "C" s32 sub_DllField_000BD6E0(Unk_BD6E0_Self *self) {
    s32 busy = sub_DllField_00005248(self->m_20, 0);
    if (self->m_20 != 0 && self->m_20->vf3(self->m_1C) != 0) {
        Unk_BD6E0_Self * arg1_0 = self;
        f_DllField_000708C4(arg1_0, &self->m_20);
    }
    s32 blocked = 0;
    if (IsBlocked(self)) {
        blocked = 1;
    } else if (sub_DllField_000005C0(self->m_64) == 0x30) {
        if (busy != 0) {
            f_DllField_000708C4(self, &self->m_20);
            return 4;
        }
    }
    if (busy != 0) {
        void *player = sub_DllField_000007E8();
        if (player == 0) {
            return 3;
        }
        if (sub_DllField_00003D68(sub_DllField_00003D60(player)) != 0) {
            return 3;
        }
        if (self->m_30 != 0 && sub_DllField_00000600(self->m_18->m_24) == 0) {
            return 3;
        }
    }
    if ((sub_DllField_00070460(self, 90000) | blocked) == 0 || busy == 0) {
        return 1;
    }
    if (self->m_20 != 0) {
        f_DllField_000708C4(self, &self->m_20);
    }
    Unk_BD6E0_Work *work = self->m_28;
    SetupWork(work, self);
    Unk_BD6E0_Task *made = sub_DllField_00003C78(self->m_1C, work);
    self->m_20 = made;
    made->vf2(self->m_1C);
    return 2;
}
