//! 0x003F4710 sub_main_003F4710
#include "types.h"
#include "Vec3.h"
#include "proto/sub_003EFA7C.h"
#include "main/Unk_sub_main_003F4710_Arg0.h"
#include "RemovedCall.h"
#include "main/RailSystemLine.h"
#include "main/sub_main_0019C430.h"
#include "proto/sub_main_0019C330.h"
#include "main/sub_main_004D551C.h"
#include "main/sub_main_004D5D90.h"
#include "main/sub_main_001484D4.h"
#include "main/sub_main_003EF4D4.h"

static __forceinline bool IsOn(const u32 &flags, u32 mask) {
    return (flags & mask) == mask;
}

static __forceinline void Copy(Vec3 &dst, const Vec3 &src) {
    f32 x = src.x;
    f32 y = src.y;
    f32 z = src.z;
    dst.x = x;
    dst.y = y;
    dst.z = z;
}

extern "C" void sub_main_003F4710(Unk_sub_main_003F4710_Arg0 *self, void *param) {
    if (!param) {
        return;
    }
    if (sub_003EFA7C(&self->m_E8)) {
        Unk_Rec_003F4710 rec;
        sub_main_0019C430(&rec, self->m_8A0->m_7C, self->m_8A0, &self->m_E8);
        sub_main_0019C330(&rec, &self->m_E8);
    }
    s32 kept = 0x100000;
    if (IsOn(self->m_4, kept)) {
        sub_removed(0, 0, 0);
    }
    Vec3 saved;
    Copy(saved, self->m_FC);
    if (self->m_E8.m_0 == 1) {
        field_RailLine *entry = sub_main_004D551C(self->m_8A0->m_7C, self->m_E8.m_4);
        if (entry) {
            Vec3 &dir = self->m_FC;  // needed for the match
            field_RailSystem *list = self->m_8A0->m_7C;
            field_RailPoint *from = sub_main_004D5D90(list, entry->from, entry->m_4);
            field_RailPoint *to = sub_main_004D5D90(list, entry->to, entry->m_4);
            if (from && to) {
Vec3Init a(from->pos.x, from->pos.y, from->pos.z);
Vec3Init b(to->pos.x, to->pos.y, to->pos.z);
{
    f32 x = b.x - a.x;
    f32 y = b.y - a.y;
    f32 z = b.z - a.z;
    dir.x = x;
    dir.y = y;
    dir.z = z;
}
            }
            sub_main_001484D4(&self->m_FC, &self->m_FC);
        }
    }
    sub_main_003EF4D4(&self->m_E8, param, 1);
    Copy(self->m_FC, saved);
}
