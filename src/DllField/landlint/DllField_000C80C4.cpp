//! DllField:0x000C80C4 sub_DllField_000C80C4
#include "types.h"
#include "Vec3.h"
#include "DllField/Unk_DllField_000C8FF4.h"
#include "DllField/Unk_DllField_00001300_Obj.h"

extern "C" {
extern const Unk_data_DllField_000FA088 data_DllField_000FA088[];
s32 sub_DllField_00000310(void *a0, s32 a1, s32 a2);
s32 sub_DllField_00000328(s32 a0, s32 a1, s32 a2, s32 a3);
void sub_DllField_00000330(u32 a, u32 b, u32 c);
void *sub_DllField_000004A8(void *a0);
s32 sub_DllField_00000740(void *a0);
void sub_DllField_000008A0(void *a0, s32 a1, s32 a2);
void *sub_DllField_00000B20(void *a0, s32 a1);
s32 sub_DllField_00000B38(void *a0, s32 a1);
u32 sub_DllField_00000BF8(int range);
int sub_DllField_00001260(void *a0, int a1);
int sub_DllField_000016F0(void *a0, int a1);
void *sub_DllField_00002268(void *a0, s32 a1);
u32 sub_DllField_000025B8(void *a0);
s32 sub_DllField_00002610(void *a0);
void sub_DllField_00003990(void *a0, int a1);
u32 sub_DllField_00003C00(void *a0);
s32 sub_DllField_00003C08(void *a0);
s32 sub_DllField_00003C10(void *a0);
s32 sub_DllField_000056C0(Unk_DllField_000C8FF4_Ctrl *a0);
void sub_DllField_00005700(Unk_DllField_000C8FF4_Ctrl *a0);
s32 sub_DllField_00005710(Unk_DllField_000C8FF4_Ctrl *a0);
void sub_DllField_00005718(Unk_DllField_000C8FF4_Ctrl *a0);
s32 sub_DllField_00005720(Unk_DllField_000C8FF4_Ctrl *a0);
void sub_DllField_00005728(Unk_DllField_000C8FF4_Ctrl *a0);
void sub_DllField_00005730(Unk_DllField_000C8FF4_Ctrl *a0, void *a1);
void sub_DllField_00005738(void *a0, s32 a1);
void sub_DllField_0006DCAC(Unk_DllField_000C8FF4 *a0, s32 a1);
s32 sub_DllField_0006E170(Unk_DllField_000C8FF4 *a0, s32 a1, s32 a2, s32 a3, s32 a4, s32 a5);
void sub_DllField_0006E1F0(Unk_DllField_000C8FF4 *a0, void *a1, s32 a2);
void sub_DllField_0006E29C(void *a0, void *a1, s32 a2, f32 a3);
void sub_DllField_0006E3E8(Unk_DllField_000C8FF4 *a0, void *a1, s32 a2, s32 a3, void *a4);
void sub_DllField_0006E4DC(Unk_DllField_000C8FF4 *a0, s32 a1, s32 a2);
void sub_DllField_0006EA5C(Unk_DllField_000C8FF4 *a0, s32 a1, s32 a2, s32 a3, s32 a4);
void sub_DllField_000735FC(Unk_DllField_00001300_Obj *obj, const Vec3 *pos);
void sub_DllField_0007412C(Unk_DllField_000C8FF4 *a0, s32 a1, s32 a2, s32 a3);
void sub_DllField_00074630(Unk_DllField_000C8FF4 *a0, s32 a1, s32 a2, s32 a3);
}

// shows picture 0x13d of layout 1 at a position
static inline void ShowPicture(Unk_DllField_000C8FF4 *self, const Vec3 &pos)
{
    s32 id = 0x13d;
    sub_DllField_0007412C(self, 1, id, 1);
    sub_DllField_000735FC(sub_DllField_00001300(self->m_a0, id), &pos);
}
static inline void ShowAt(Unk_DllField_000C8FF4 *self, const Vec3 &pos) { ShowPicture(self, pos); }

static inline void Place(Vec3 &pos, f32 x, f32 y) { pos.x = x; pos.y = y; pos.z = 0.0f; }
static inline void SetStep(Unk_DllField_000C8FF4_Ctrl *ctrl, s32 step) { ctrl->m_4c = step; }
static inline void NextStep(Unk_DllField_000C8FF4_Ctrl *ctrl) { ctrl->m_4c++; }
static inline void SetWait(Unk_DllField_000C8FF4 *self, const s32 &wait) { self->m_26c = wait; }

static inline void StopIfPlaying(Unk_DllField_000C8FF4 *self, s32 id)
{
    if (sub_DllField_000016F0(self->m_98, id)) {
        sub_DllField_00003990(self->m_98, id);
    }
}

// the centre counts as touched and released
static inline void ReleaseCentre(Unk_DllField_000C8FF4 *self, u32 state)
{
    if (state != 0 && state != 1 && state != 2 && state != 3) {
        return;
    }
    self->m_138 = 0x14;
    self->m_148 = 3;
}

// a slot that answers, or the centre
static inline bool Pressed(Unk_DllField_000C8FF4 *self)
{
    s32 shut;
    if (self->m_138 <= 5 && (shut = sub_DllField_00000B38(self->m_14c[self->m_138].m_0, 2) ^ 1, shut != 0)) {
        return true;
    }
    return self->m_138 == 0x14;
}

extern "C" s32 sub_DllField_000C80C4(Unk_DllField_000C8FF4 *self)
{
    switch (self->m_128.m_4) {
    case 0:
        if (self->m_27c == 0) {
            s32 msg = 0;
            if (sub_DllField_000056C0(self->m_ec) == 0) {
                msg = 0x56;
                self->m_27c = 1;
            } else if (sub_DllField_000056C0(self->m_ec) == 3) {
                msg = 0x58;
                self->m_27c = 1;
            } else {
                self->m_128.m_4 = 3;
            }
            if (self->m_27c != 0) {
                sub_DllField_0006E4DC(self, 1, 1);
                sub_DllField_0006E3E8(self, self->m_10c, msg, 0x400, 0);
                self->m_128.m_4 = 1;
                self->m_130 = 0x78;
            }
        } else {
            Vec3 posB;
            if (sub_DllField_000056C0(self->m_ec) == 4) {
                posB.Set(-110.0f, -11.0f, 0.0f);
                ShowAt(self, posB);
                sub_DllField_0006E4DC(self, 2, 1);
                sub_DllField_0006E3E8(self, self->m_10c, 0x5b, 0x400, 0);
                self->m_128.m_4 = 1;
                self->m_130 = -1;
                break;
            }
            Vec3Init pos(0.0f, 0.0f, 0.0f);
            if (sub_DllField_000056C0(self->m_ec) != 0 && sub_DllField_000056C0(self->m_ec) != 3) {
                Unk_DllField_000C8FF4 *const owner = self;
                sub_DllField_0007412C(owner, 1, 0x13d, 0);
            } else {
                if (sub_DllField_000056C0(self->m_ec) == 3) {
                    Place(pos, 132.0f, -73.0f);
                    ShowAt(self, pos);
                } else {
                    pos.x = -128.0f;
                    pos.y = -74.0f;
                    pos.z = 0.0f;
                    ShowAt(self, pos);
                }
            }
            self->m_128.m_4 = 3;
        }
        break;
    case 11:
        sub_DllField_0006E4DC(self, 1, 1);
        sub_DllField_0006E3E8(self, self->m_10c, self->m_2bc, 0x400, 0);
        self->m_128.m_4 = 7;
        break;
    case 1:
    case 7:
        if (self->m_124 != 0 || self->m_2c1 == 0) {
            break;
        }
        self->m_130--;
        if (self->m_130 == 0
        || sub_DllField_00000740(sub_DllField_00002268(sub_DllField_000004A8(self->m_8->m_14), 0))
        || (self->m_130 == -1 && sub_DllField_00000310(sub_DllField_00000B20(sub_DllField_000004A8(self->m_8->m_14), 0), 0x30, 0))) {
            Vec3Init pos(0.0f, 0.0f, 0.0f);
            if (sub_DllField_000056C0(self->m_ec) == 4) {
                Unk_DllField_000C8FF4 *const owner = self;
                sub_DllField_0007412C(owner, 1, 0x13d, 0);
                if (self->m_128.m_4 == 1) {
                    sub_DllField_00005700(self->m_ec);
                }
                self->m_27c = 0;
            } else {
                if (sub_DllField_000056C0(self->m_ec) == 3) {
                    Place(pos, 132.0f, -73.0f);
                    ShowAt(self, pos);
                } else {
                    f32 y = -74.0f;
                    f32 x = -128.0f;
                    pos.x = x;
                    pos.y = y;
                    pos.z = 0.0f;
                    ShowAt(self, pos);
                }
            }
            self->m_128.m_4 = 2;
        }
        break;
    case 2:
        sub_DllField_0006E4DC(self, 0, 1);
        self->m_128.m_4 = 3;
        return sub_DllField_0006E170(self, 1, -1, -1, -1, 1);
    case 3: {
            s32 busy = sub_DllField_00005710(self->m_ec);
            s32 item = sub_DllField_00003C08(self->m_14c[0].m_0);
            s32 count = sub_DllField_00003C10(self->m_14c[0].m_0);
            u32 state = sub_DllField_00003C00(self->m_14c[0].m_0);
            if (self->m_ec->m_4c >= 2 && (self->m_298 != -1 || self->m_280 != 0)) {
                Unk_DllField_000C8FF4_Ctrl *ctrl = self->m_ec;
                ctrl->m_4c = 0;
            }
            if (self->m_298 != -1 && sub_DllField_00001260(self->m_98, self->m_298)) {
                self->m_298 = -1;
                sub_DllField_0007412C(self, 0, 0xc8, 0);
            }
            switch (self->m_ec->m_4c) {
            case 0:
                sub_DllField_0006E4DC(self, 0, 1);
                self->m_ec->m_4c++;
                // fall through
            case 1:
                if (state == 5 || item == 0 || count == 0) {
                    break;
                }
                if (self->m_298 != -1 || self->m_280 != 0) {
                    break;
                }
                NextStep(self->m_ec);
                SetWait(self, 0);
                // fall through
            case 2:
                self->m_26c--;
                if (self->m_26c <= 0) {
                    s32 msg = sub_DllField_00000BF8(3) + data_DllField_000FA088[item].m_0 * 3 + 0x2d;
                    if (msg > 0x44) {
                        sub_DllField_00000330(0, 0, 0);
                        msg = 0x2d;
                    }
                    sub_DllField_0006EA5C(self, 1, 1, 0, 1);
                    sub_DllField_0006E3E8(self, self->m_10c, msg, 0x100, 0);
                    self->m_26c = 300;
                    SetStep(self->m_ec, 3);
                }
                break;
            case 3:
                self->m_26c--;
                if (self->m_26c <= 0) {
                    sub_DllField_0006EA5C(self, 1, 0, 0, 1);
                    self->m_26c = 300;
                    SetStep(self->m_ec, 2);
                }
                break;
            }
            if (busy) {
                ReleaseCentre(self, state);
            }
            if (Pressed(self) && self->m_148 == 3) {
                if (self->m_138 == 0x14 || self->m_138 == 0) {
                    switch (state) {
                    case 3:
                        if (busy == 0) {
                            return sub_DllField_0006E170(self, 0, -1, 8, -1, 1);
                        }
                        sub_DllField_00005718(self->m_ec);
                        if (sub_DllField_00005720(self->m_ec)) {
                            break;
                        }
                    case 0:
                    case 1:
                    case 2:
                        if (item) {
                            sub_DllField_00005728(self->m_ec);
                        }
                        self->m_128 = Unk_DllField_000C8FF4_Step(1, 0);
                        break;
                    case 4:
                        return sub_DllField_0006E170(self, 0, -1, 2, -1, 1);
                    }
                    sub_DllField_00005730(self->m_ec, self->m_14c[0].m_0);
                    if (self->m_128.m_0 == 1) {
                        self->m_2a4 = self->m_128.m_0;
                        break;
                    }
                } else {
                    if (self->m_14c[self->m_138].m_8 != 0) {
                        Unk_DllField_000C8FF4_Slot *slot = &self->m_14c[self->m_138];
                        sub_DllField_00000328(0x60001, 0, -1, 0);
                        sub_DllField_0006E29C(self->m_260, slot->m_0, 0, 6.0f);
                        sub_DllField_0006E1F0(self, slot->m_0, 0);
                        self->m_140 = slot->m_4;
                        self->m_128.m_4 = 4;
                        break;
                    }
                }
            }
            if (self->m_138 == 0x12) {
                if (self->m_148 == 3) {
                    if (state != 3 && state != 5) {
                        if (self->m_27c == 0 || sub_DllField_000056C0(self->m_ec) != 3) {
                            return sub_DllField_0006E170(self, 0, -1, -1, 5, 0);
                        }
                        self->m_130 = -1;
                        self->m_2bc = 0x59;
                        return sub_DllField_0006E170(self, 0, -1, -1, 0xb, 1);
                    }
                    self->m_290 = 0x5f;
                    return sub_DllField_0006E170(self, 0, -1, 7, -1, 1);
                }
            } else if (self->m_138 == 0x13) {
                if (self->m_148 == 3) {
                    if (self->m_27c == 0 || sub_DllField_000056C0(self->m_ec) != 0) {
                        sub_DllField_0006E4DC(self, 0, 1);
                        SetStep(self->m_ec, 0);
                        return sub_DllField_0006E170(self, 0, 0x13, 3, -1, 1);
                    }
                    self->m_130 = -1;
                    self->m_2bc = 0x57;
                    return sub_DllField_0006E170(self, 0, -1, -1, 0xb, 1);
                }
            } else if (self->m_138 == 0x15) {
                if (self->m_27c == 0 && !sub_DllField_00002610(self->m_14c[0].m_0) && sub_DllField_000025B8(self->m_14c[0].m_0) >= 0x1fe) {
                    return sub_DllField_0006E170(self, 0, -1, -1, 8, 1);
                }
            }
            break;
        }
    case 4:
        sub_DllField_0006DCAC(self, 1);
        self->m_128.m_4 = 3;
        SetStep(self->m_ec, 0);
        sub_DllField_0006E4DC(self, 0, 1);
        break;
    case 5:
        if (self->m_27c != 0) {
            sub_DllField_00005700(self->m_ec);
        }
        {
            self->m_128.m_4 = 6;
            sub_DllField_0006EA5C(self, 1, 0x12, 0, 1);
            const s32 &id = 0x12;
            const bool &on = 1;
            sub_DllField_000008A0(self->m_c0, id, on);
            self->m_28c = 1;
        }
        break;
    case 6:
        if (sub_DllField_00001260(self->m_a0, 0x12)) {
            self->m_140 = self->m_14c[0].m_4;
            return 0;
        }
        break;
    case 8:
        sub_DllField_00005738(self->m_14c[0].m_0, 1);
        sub_DllField_0006E4DC(self, 2, 1);
        sub_DllField_0006E3E8(self, self->m_10c, 0x96, 0x100, self->m_11c);
        self->m_128.m_4 = 9;
    case 9:
        if (self->m_124 != 0) {
            break;
        }
        if (sub_DllField_00000740(sub_DllField_00002268(sub_DllField_000004A8(self->m_8->m_14), 0))
        || sub_DllField_00000310(sub_DllField_00000B20(sub_DllField_000004A8(self->m_8->m_14), 0), 0x30, 0)) {
            self->m_128.m_4 = 10;
        }
        return 5;
    case 10:
        sub_DllField_0006E4DC(self, 0, 1);
        StopIfPlaying(self, 0x36);
        sub_DllField_00074630(self, 0, 0x37, 1);
        self->m_128.m_4 = 3;
        return sub_DllField_0006E170(self, 1, -1, -1, -1, 1);
    }
    return 5;
}
