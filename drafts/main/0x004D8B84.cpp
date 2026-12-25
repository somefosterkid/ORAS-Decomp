//@flags: fpreg
//! 0x004D8B84 sub_main_004D8B84
#include "types.h"
#include "main/Unk_main_WarpPoint.h"
#include "proto/sub_00126174.h"

extern "C" u16 *sub_main_0011FBB8(void *table, s32 id);
extern "C" s32 sub_main_0019C2E0(const Unk_main_GridPos *pos);
extern "C" void sub_main_0019C2E8(Unk_main_GridPos *pos, u32 a, u32 b);
extern "C" void sub_main_0019C2F0(const Unk_main_GridPos *pos, Unk_main_GridPos *out);
extern "C" void sub_main_0019C2F8(const Unk_main_GridPos *pos, s32 *x, s32 *z);
extern "C" u32 sub_main_003D2140(const Unk_main_TriggerEvent *event, const Unk_main_GridPos *pos);

static __forceinline s32 GetSideKind(u32 side)
{
    switch (side) {
    case 0: return 5;
    case 1: return 6;
    case 2: return 7;
    case 3: return 8;
    case 4: return 9;
    case 5: return 10;
    case 6: return 11;
    case 7: return 12;
    }
    return 0;
}

static __forceinline bool IsInBox(const Unk_main_TriggerEvent *event_, const Unk_main_GridPos *pos_, s32 useHeight_)
{
    const Unk_main_TriggerEvent *const &event = event_;
    const Unk_main_GridPos *const &pos = pos_;
    const s32 &useHeight = useHeight_;
    if (event == 0) {
        sub_00126174(0, 0, 0);
    }
    if (pos == 0) {
        sub_00126174(0, 0, 0);
        return false;
    }
    Unk_main_GridPos work;
    s32 x;
    s32 z;
    sub_main_0019C2E8(&work, pos->m_0, pos->m_4);
    if (event->m_8 == 1) {
        return false;
    }
    const Unk_main_TriggerBox *const &box = &event->m_C;
    sub_main_0019C2F0(pos, &work);
    sub_main_0019C2F8(&work, &x, &z);
    s32 y = (s32)pos->m_10;
    if (box->m_x > x || x >= box->m_x + box->m_width) {
        return false;
    }
    if (z < box->m_z || box->m_z + box->m_depth <= z) {
        return false;
    }
    if (useHeight == 0) {
    } else {
        if (box->m_y - 18 > y || y >= box->m_y + 18) {
            return false;
        }
    }
    return true;
}

static __forceinline bool IsHit(const Unk_main_TriggerEvent *event, const Unk_main_GridPos *pos, s32 useHeight)
{
    if (event->m_8 == 0) {
        if (sub_main_0019C2E0(pos) == 0) {
            return IsInBox(event, pos, useHeight);
        }
    } else {
        if (sub_main_0019C2E0(pos) == 1) {
            return sub_main_003D2140(event, pos) != 0;
        }
    }
    return false;
}

extern "C" const Unk_main_TriggerEvent *sub_main_004D8B84(const Unk_main_WarpTable *self, void *works, const Unk_main_GridPos *pos, u32 side, s32 useSide, s32 useHeight, s32 kind, s32 other, s32 *index)
{
    const Unk_main_TriggerEvent *event = self->m_18;
    u16 count = self->m_8;
    if (other != 0) {
        event = self->m_1C;
        count = self->m_28;
    }
    if (event != 0) {
        s32 sideKind;
        if (useSide != 0) {
            sideKind = GetSideKind(side);
        } else {
            sideKind = 0;
        }
        for (u16 i = 0; i < count; i++, event++) {
            if (kind != -1) {
                if (event->m_6 != kind) {
                    continue;
                }
            } else if (event->m_6 != sideKind) {
                continue;
            }
            if (!IsHit(event, pos, useHeight)) {
                continue;
            }
            if (event->m_4 == 0) {
                if (index != 0) {
                    *index = i;
                }
                return event;
            }
            if (*sub_main_0011FBB8(works, event->m_4) != event->m_2) {
                continue;
            }
            if (index != 0) {
                *index = i;
            }
            return event;
        }
    }
    if (index != 0) {
        *index = -1;
    }
    return 0;
}
