//@flags: fpreg
//! DllHeading:0x00000D18 sub_DllHeading_00000D18
#include "types.h"
#include "Vec3.h"
#include "NwRect.h"
#include "MathTypes.h"
#include "nw/lyt/Pane.h"
#include "DllHeading/Unk_DllHeading_flow_000008F0_A0.h"
#include "DllHeading/Unk_DllHeading_view_00000D18.h"

extern "C" void sub_DllHeading_00000220(s32 a0, s32 a1, s32 a2, s32 a3);
extern "C" void sub_DllHeading_00000228(u8 *obj, Unk_DllHeading_layout_00000D18 *layout, s32 id, Vec3 *out);
extern "C" nw::lyt::Pane *sub_DllHeading_00000230(Unk_DllHeading_layout_00000D18 *layout, s32 id);
extern "C" void sub_DllHeading_00005854(Unk_DllHeading_view_00000D18 *self, s32 idx, const Vec3 *pos, Vec3 *out);
extern "C" void sub_DllHeading_000058FC(Unk_DllHeading_flow_000008F0_A0 *p, s32 idx);

extern const Vec3 data_00672DA0;
extern const Unk_DllHeading_paneRef_00000D18 data_DllHeading_00013958[];
extern const s32 data_DllHeading_00013D68[];
extern const s32 data_DllHeading_00013D74[];
extern const s32 data_DllHeading_00013D80[];

static __forceinline nw::ut::Rect GetRect(const nw::lyt::Pane *pane)
{
    return nw::ut::Rect(pane->m_translate.x - pane->m_width * 0.5f, pane->m_translate.y + pane->m_height * 0.5f, pane->m_translate.x + pane->m_width * 0.5f, pane->m_translate.y - pane->m_height * 0.5f);
}

static __forceinline bool IsInPane(const nw::lyt::Pane *pane, const Vec3 &p)
{
    const nw::ut::Rect r = GetRect(pane);
    return p.x > r.left && p.x < r.right && p.y < r.top && p.y > r.bottom;
}

static __forceinline const nw::lyt::Pane *GetPane(Unk_DllHeading_layout_00000D18 *layout, s32 id)
{
    return sub_DllHeading_00000230(layout, id);
}

static __forceinline bool IsTouchingA(Unk_DllHeading_view_00000D18 *self, s32 idx, const Vec3 &pos)
{
    Vec3 p = data_00672DA0;
    sub_DllHeading_00005854(self, idx, &pos, &p);
    s32 group = self->m_entries[idx].m_group;
    return IsInPane(GetPane(self->m_10, data_DllHeading_00013D68[group]), p);
}

static __forceinline bool IsTouchingB(Unk_DllHeading_view_00000D18 *self, s32 idx, const Vec3 &pos)
{
    Vec3 p = data_00672DA0;
    sub_DllHeading_00005854(self, idx, &pos, &p);
    s32 group = self->m_entries[idx].m_group;
    return IsInPane(GetPane(self->m_10, data_DllHeading_00013D74[group]), p);
}

static __forceinline bool IsTouchingC(Unk_DllHeading_view_00000D18 *self, s32 idx, const Vec3 &pos)
{
    Vec3 p = data_00672DA0;
    sub_DllHeading_00005854(self, idx, &pos, &p);
    s32 group = self->m_entries[idx].m_group;
    return IsInPane(GetPane(self->m_10, data_DllHeading_00013D80[group]), p);
}

static __forceinline bool IsTouchingD(Unk_DllHeading_view_00000D18 *self, s32 idx, const Vec3 &pos)
{
    Vec3 p = data_00672DA0;
    sub_DllHeading_00005854(self, idx, &pos, &p);
    return IsInPane(GetPane(self->m_10, 8), p);
}

static __forceinline void SetFlag(Unk_DllHeading_view_00000D18 *self, s32 idx, u32 bit)
{
    self->m_entries[idx].m_flags |= bit;
}

static __forceinline void ClearFlag(Unk_DllHeading_view_00000D18 *self, s32 idx, u32 bit)
{
    self->m_entries[idx].m_flags &= ~bit;
}

static __forceinline void SetFlags(Unk_DllHeading_view_00000D18 *self, s32 idx, u32 flags)
{
    self->m_entries[idx].m_flags = flags;
}

static __forceinline bool Ask1(f32 y, Vec3 other) {
    if (y <= other.y) {
        return true;
    }
    return false;
}

static __forceinline bool Ask2(Unk_DllHeading_view_00000D18 *self, s32 cur) {
    if (self->m_entries[cur].m_flags & 2) {
        return true;
    }
    return false;
}

extern "C" void sub_DllHeading_00000D18(Unk_DllHeading_view_00000D18 *self, s32 idx)
{
    s32 group = self->m_entries[idx].m_group;
    self->m_entries[idx].m_speed += self->m_entries[idx].m_accel;
    self->m_entries[idx].m_offset -= self->m_entries[idx].m_speed;
    Vec3 pos;
    sub_DllHeading_00000228(self->m_4, self->m_10, data_DllHeading_00013958[idx].m_id, &pos);
    if (pos.y > 350.0f && pos.y < 400.0f && !self->m_entries[idx].m_playedEnter) {
        self->m_entries[idx].m_playedEnter = 1;
        if (self->m_entries[idx].m_type == 3) {
            sub_DllHeading_00000220(0x10002B, 0, -1, 0);
        } else if (self->m_entries[idx].m_type == 1) {
            sub_DllHeading_00000220(0x10004B, 0, -1, 0);
        } else if (self->m_entries[idx].m_type == 2) {
            sub_DllHeading_00000220(0x10004C, 0, -1, 0);
        } else {
            sub_DllHeading_00000220(0x100027, 0, -1, 0);
        }
    }
    bool inRange = false;
    if (pos.y < 120.0f) {
        inRange = true;
        SetFlag(self, idx, 2);
    }
    if (pos.y < -200.0f) {
        SetFlags(self, idx, 0);
        sub_DllHeading_000058FC((Unk_DllHeading_flow_000008F0_A0 *)self, idx);
        self->m_4d0[group] = -1;
        self->m_4dc[group] = -1;
        return;
    }
    bool hit = false;
    if (IsTouchingA(self, idx, pos) || IsTouchingB(self, idx, pos)) {
        hit = true;
        SetFlag(self, idx, 8);
    } else {
        ClearFlag(self, idx, 8);
    }
    if (IsTouchingC(self, idx, pos)) {
        hit = true;
        SetFlag(self, idx, 0x10);
    } else {
        ClearFlag(self, idx, 0x10);
    }
    Unk_DllHeading_view_00000D18 * arg1_0 = self;
    Vec3 arg1_2 = pos;
    if (IsTouchingD(arg1_0, idx, arg1_2)) {
        SetFlag(self, idx, 0x200);
        if (!self->m_entries[idx].m_playedTouch) {
            s32 se = self->m_entries[idx].m_type == 3 ? 0x10002E : 0x10002A;
            self->m_entries[idx].m_playedTouch = 1;
            sub_DllHeading_00000220(se, 0, -1, 0);
        }
    } else {
        ClearFlag(self, idx, 0x200);
    }
    if (inRange) {
        if (self->m_4dc[group] == -1) {
            self->m_4dc[group] = idx;
        }
        s32 cur = self->m_4dc[group];
        if (Ask2(self, cur)) {
            f32 y = pos.y;
            Vec3 other;
            sub_DllHeading_00000228(self->m_4, self->m_10, data_DllHeading_00013958[cur].m_id, &other);
            if (Ask1(y, other)) {
                self->m_4dc[group] = idx;
            }
        }
        cur = self->m_4dc[group];
        if (hit && (self->m_entries[cur].m_flags & 0x18)) {
            self->m_4d0[group] = cur;
        }
    }
}
