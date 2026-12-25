//@flags: fpreg
//! DllField:0x000C7190 sub_DllField_000C7190
#include "types.h"
#include "Vec3.h"
#include "DllField/Unk_DllField_000C8FF4.h"
#include "DllField/Unk_DllField_00001300_Obj.h"

extern "C" {
extern const Unk_data_DllField_000FA088 data_DllField_000FA088[];
extern const u32 data_DllField_000FA530[];
s32 sub_DllField_00000310(void *a0, s32 a1, s32 a2);
s32 sub_DllField_00000328(s32 a0, s32 a1, s32 a2, s32 a3);
void *sub_DllField_000004A8(void *a0);
void sub_DllField_000004C0(void *a0, s32 a1, s32 a2);
s32 sub_DllField_00000740(void *a0);
void *sub_DllField_00000B20(void *a0, s32 a1);
void sub_DllField_00001028(void *a0, s32 a1, void *a2);
int sub_DllField_000016F0(void *a0, int a1);
void *sub_DllField_00002268(void *a0, s32 a1);
u32 sub_DllField_000025B8(void *a0);
u32 sub_DllField_000025E0(void *a0, u8 a1);
void sub_DllField_00002F68(void *a0, s32 a1, void *a2, s32 a3, s32 a4);
void sub_DllField_00003990(void *a0, int a1);
u32 sub_DllField_00003C00(void *a0);
s32 sub_DllField_00003C08(void *a0);
s32 sub_DllField_00003C10(void *a0);
void sub_DllField_00003C18(void *a0, u8 a1);
void sub_DllField_00003C60(Unk_DllField_000C8FF4_Ctrl *a0);
s32 sub_DllField_000056C0(Unk_DllField_000C8FF4_Ctrl *a0);
void sub_DllField_000056D8(void *a0, s32 a1, s32 a2);
s32 sub_DllField_000056E0(Unk_DllField_000C8FF4_Ctrl *a0);
s32 sub_DllField_000056E8(Unk_DllField_000C8FF4_Ctrl *a0, s32 a1);
void sub_DllField_000056F0(void *a0, s32 a1);
void sub_DllField_000056F8(Unk_DllField_000C8FF4_Ctrl *a0, s32 a1);
void sub_DllField_00005700(Unk_DllField_000C8FF4_Ctrl *a0);
void sub_DllField_0006DB98(Unk_DllField_000C8FF4 *a0, s32 a1, s32 a2);
s32 sub_DllField_0006E170(Unk_DllField_000C8FF4 *a0, s32 a1, s32 a2, s32 a3, s32 a4, s32 a5);
void sub_DllField_0006E450(Unk_DllField_000C8FF4 *a0, void *a1, s32 a2, s32 a3);
void sub_DllField_0006E4DC(Unk_DllField_000C8FF4 *a0, s32 a1, s32 a2);
void sub_DllField_0006E9B8(Unk_DllField_000C8FF4 *a0, s32 a1, s32 a2);
void sub_DllField_0006EA5C(Unk_DllField_000C8FF4 *a0, s32 a1, s32 a2, s32 a3, s32 a4);
void sub_DllField_00071C38(Unk_DllField_000C8FF4 *a0, s32 a1, s32 a2, s32 a3, s32 a4);
void sub_DllField_00073D84(Unk_DllField_000C8FF4 *a0, s32 a1, s32 a2, s32 a3, s32 a4);
void sub_DllField_0007412C(Unk_DllField_000C8FF4 *a0, s32 a1, s32 a2, s32 a3);
void sub_DllField_00074158(Unk_DllField_000C8FF4 *a0, s32 a1, s32 a2, s32 a3);
}

// shows picture 0x13d of layout 1 at a position
static inline void ShowPicture(Unk_DllField_000C8FF4 *self, const Vec3 &pos)
{
    const s32 &id = 0x13d;
    sub_DllField_0007412C(self, 1, id, 1);
    sub_DllField_000735FC(sub_DllField_00001300(self->m_a0, id), &pos);
}
static inline void ShowAt(Unk_DllField_000C8FF4 *self, const Vec3 &pos) { ShowPicture(self, pos); }
static inline void ShowPictureLow(Unk_DllField_000C8FF4 *self)
{
    Vec3Init pos(70.0f, -79.0f, 0.0f);
    ShowAt(self, pos);
}
static inline void ShowPictureMid(Unk_DllField_000C8FF4 *self)
{
    Vec3Init pos(70.0f, 0.0f, 0.0f);
    ShowAt(self, pos);
}

static inline void StopIfPlaying(Unk_DllField_000C8FF4 *self, s32 id)
{
    if (sub_DllField_000016F0(self->m_98, id)) {
        sub_DllField_00003990(self->m_98, id);
    }
}

// the chosen bag goes back into its place
static inline void PutBack(Unk_DllField_000C8FF4 *self)
{
    StopIfPlaying(self, self->m_144 + 0xa3);
    sub_DllField_0006EA5C(self, 0, self->m_144 + 0x97, 0, 1);
}

static inline bool Cancelled(Unk_DllField_000C8FF4 *self)
{
    return sub_DllField_00000310(sub_DllField_00000B20(sub_DllField_000004A8(self->m_8->m_14), 0), 0x20, 0) != 0;
}

// another bag was touched and released
static inline bool OtherBag(Unk_DllField_000C8FF4 *self)
{
    u32 bag = self->m_138 - 6;
    return bag <= 0xb && self->m_144 != bag && self->m_148 == 3;
}

static inline void ChooseOther(Unk_DllField_000C8FF4 *self)
{
    sub_DllField_00000328(0x60001, 0, -1, 0);
    PutBack(self);
    self->m_128.m_4 = 0;
    self->m_144 = self->m_138 - 6;
}

static inline void AskUse(Unk_DllField_000C8FF4 *self, void *win, s32 bag, s32 msg, s32 speed)
{
    sub_DllField_00001028(self->m_d0, 0, self->m_14c[0].m_0);
    sub_DllField_000056D8(self->m_d0, 1, bag);
    sub_DllField_0006E450(self, win, msg, speed);
}

static inline void AskDrop(Unk_DllField_000C8FF4 *self, void *win, s32 bag, const s32 &msg, const s32 &speed)
{
    sub_DllField_000056D8(self->m_d0, 0, bag);
    sub_DllField_0006E450(self, win, msg, speed);
}

static inline void TellFull(Unk_DllField_000C8FF4 *self, void *win, s32 msg, s32 speed, s32 stat, s32 bag)
{
    sub_DllField_00001028(self->m_d0, 0, self->m_14c[0].m_0);
    sub_DllField_00002F68(self->m_d0, 1, self->m_11c, stat + 0x41, 0);
    sub_DllField_000056D8(self->m_d0, 2, bag);
    sub_DllField_0006E450(self, win, msg, speed);
}

static inline void ShowBagName(Unk_DllField_000C8FF4 *self, s32 layout, s32 bag, s32 pane, s32 len)
{
    sub_DllField_000056D8(self->m_d0, 0, bag);
    sub_DllField_00073D84(self, layout, pane, bag + 0x12, len);
}

// a bag that can raise nothing any more
static inline bool IsFull(const Unk_data_DllField_000FA088 *bags, void *mon, s32 bag)
{
    switch (bags[bag].m_2) {
    case 0:
    case 1:
    case 2:
    case 3:
    case 4:
    case 5:
        if (sub_DllField_000025E0(mon, bags[bag].m_2) >= 0xfc || sub_DllField_000025B8(mon) >= 0x1fe) {
            return true;
        }
        break;
    case 10:
        if (sub_DllField_000025B8(mon) >= 0x1fe) {
            return true;
        }
        break;
    case 6:
    case 7:
    case 8:
    case 9:
        break;
    }
    return false;
}

static inline void SetStep(Unk_DllField_000C8FF4 *self, s32 a, s32 b) { self->m_128 = Unk_DllField_000C8FF4_Step(a, b); }

static inline void Leave(Unk_DllField_000C8FF4 *self)
{
    self->m_128.m_4 = 4;
    self->m_134 = 2;
}

static inline void Restart(Unk_DllField_000C8FF4 *self)
{
    sub_DllField_0006DB98(self, 0, -1);
    self->m_128.m_4 = 0;
}

// one training bag was chosen: asks whether to use it or throw it away
extern "C" s32 sub_DllField_000C7190(Unk_DllField_000C8FF4 *self)
{
    const Unk_data_DllField_000FA088 *bags = data_DllField_000FA088;
    s32 kept = 1;
    switch (self->m_128.m_4) {
    case 0:
        {
            sub_DllField_0006EA5C(self, 0, 0x14, 0, 1);
            const s32 &pane = 0x109;
            if (self->m_27c != 0) {
                sub_DllField_0006E4DC(self, 0xe, 1);
                sub_DllField_00074158(self, 1, pane, 0xd);
                sub_DllField_00074158(self, 1, 0x10b, 0xf);
                ShowPictureLow(self);
            } else {
                sub_DllField_0006E4DC(self, 0xf, 1);
                sub_DllField_00074158(self, 1, 0x107, 0xd);
                sub_DllField_00074158(self, 1, pane, 0xe);
                sub_DllField_00074158(self, 1, 0x10b, 0xf);
            }
            ShowBagName(self, 1, sub_DllField_000056E8(self->m_ec, self->m_144), 0x165, 0x80);
            sub_DllField_0006EA5C(self, 0, self->m_144 + 0xa3, 0, 1);
            self->m_128.m_4++;
        }
    case 1:
        if (self->m_27c != 0) {
            if (OtherBag(self)) {
                ChooseOther(self);
                break;
            }
            if (Cancelled(self)) {
                sub_DllField_00000328(0x60003, 0, -1, 0);
                self->m_138 = 0x18;
            }
            switch (self->m_138) {
            case 0x17:
                PutBack(self);
                sub_DllField_0006DB98(self, 1, self->m_144);
                sub_DllField_0006E4DC(self, 0xb, 1);
                AskUse(self, self->m_110, sub_DllField_000056E8(self->m_ec, self->m_144), 7, 0x80);
                ShowPictureMid(self);
                self->m_128.m_4 = 2;
                break;
            case 0x18:
                Leave(self);
                break;
            }
        } else {
            if (OtherBag(self)) {
                ChooseOther(self);
                break;
            }
            if (Cancelled(self)) {
                sub_DllField_00000328(0x60003, 0, -1, 0);
                self->m_138 = 0x18;
            }
            switch (self->m_138) {
            case 0x16:
                {
                    s32 bag = sub_DllField_000056E8(self->m_ec, self->m_144);
                    if (IsFull(bags, self->m_14c[0].m_0, bag)) {
                        s32 msg = 0x1fe <= sub_DllField_000025B8(self->m_14c[0].m_0) ? 0x5e : 0x5c;
                        s32 stat = bags[bag].m_2;
                        if (stat == 10) {
                            stat = 0;
                        }
                        PutBack(self);
                        sub_DllField_0006E4DC(self, 2, 1);
                        sub_DllField_0006E9B8(self, 1, 1);
                        TellFull(self, self->m_10c, msg, 0x80, stat, bag);
                        self->m_128.m_4 = 5;
                    } else {
                        PutBack(self);
                        sub_DllField_0006DB98(self, kept, self->m_144);
                        sub_DllField_0006E4DC(self, 0xb, 1);
                        AskUse(self, self->m_110, bag, 7, 0x80);
                        self->m_128.m_4 = 2;
                    }
                    break;
                }
            case 0x17:
                PutBack(self);
                sub_DllField_0006DB98(self, 1, self->m_144);
                sub_DllField_0006E4DC(self, 6, 1);
                AskDrop(self, self->m_10c, sub_DllField_000056E8(self->m_ec, self->m_144), 8, 0x80);
                self->m_128.m_4 = 3;
                break;
            case 0x18:
                Leave(self);
                break;
            }
        }
        break;
    case 2:
        if (Cancelled(self)) {
            sub_DllField_00000328(0x60003, 0, -1, 0);
            self->m_138 = 0x1c;
        }
        switch (self->m_138) {
        case 0x1b:
            {
                {
                    const s32 &id = 0x13d;
                    sub_DllField_0007412C(self, 1, id, 0);
                }
                u32 state = sub_DllField_00003C00(self->m_14c[0].m_0);
                s32 left = sub_DllField_00003C10(self->m_14c[0].m_0);
                s32 busy = sub_DllField_00003C08(self->m_14c[0].m_0);
                if (state == 3 || state == 5) {
                    self->m_290 = 0xb;
                    SetStep(self, 7, 0);
                } else if (busy != 0 && left == 0 && state != 4) {
                    SetStep(self, 5, 0);
                } else if (busy == 0) {
                    s32 bag = sub_DllField_000056E8(self->m_ec, self->m_144);
                    sub_DllField_00071C38(self, 0, 0x10, 1, bag + 1);
                    sub_DllField_000056F0(self->m_14c[0].m_0, bag);
                    sub_DllField_00003C18(self->m_14c[0].m_0, bags[bag].m_8);
                    sub_DllField_00003C60(self->m_ec);
                    sub_DllField_000056F8(self->m_ec, self->m_144);
                    SetStep(self, 0, 0);
                    if (self->m_27c != 0 && sub_DllField_000056C0(self->m_ec) == 3) {
                        sub_DllField_00005700(self->m_ec);
                    }
                } else {
                    SetStep(self, 6, 0);
                }
                sub_DllField_0006EA5C(self, 0, 0xb, 0, 1);
                sub_DllField_0006EA5C(self, 0, 0xc, 0, 1);
                sub_DllField_000004C0(self->m_c0, 0x13, 0x60001);
                sub_DllField_0006DB98(self, 0, -1);
                if (self->m_128.m_0 == 0 && self->m_27c == 0) {
                    sub_DllField_0006E4DC(self, 0, 1);
                    return sub_DllField_0006E170(self, 1, -1, -1, -1, 1);
                }
                break;
            }
        case 0x1c:
            Restart(self);
            break;
        }
        break;
    case 3:
        if (Cancelled(self)) {
            sub_DllField_00000328(0x60003, 0, -1, 0);
            self->m_138 = 0x1a;
        }
        switch (self->m_138) {
        case 0x19:
            {
                sub_DllField_000056F8(self->m_ec, self->m_144);
                s32 n = sub_DllField_000056E0(self->m_ec);
                for (s32 i = 0; i < 12; i++) {
                    sub_DllField_0007412C(self, 0, data_DllField_000FA530[i + 6], i < n ? 1 : 0);
                    if (i < n) {
                        sub_DllField_00071C38(self, 0, data_DllField_000FA530[i + 6], 1, sub_DllField_000056E8(self->m_ec, i) + 1);
                    }
                }
                Leave(self);
                break;
            }
        case 0x1a:
            Restart(self);
            break;
        }
        break;
    case 5:
        if (self->m_124 != 0) {
            break;
        }
        if (!sub_DllField_00000740(sub_DllField_00002268(sub_DllField_000004A8(self->m_8->m_14), 0)) && !sub_DllField_00000310(sub_DllField_00000B20(sub_DllField_000004A8(self->m_8->m_14), 0), 0x30, 0)) {
            break;
        }
        Leave(self);
        break;
    case 4:
        SetStep(self, 3, self->m_134);
        PutBack(self);
        sub_DllField_0006E4DC(self, 0, 1);
        sub_DllField_0006E9B8(self, 0, 1);
        sub_DllField_0006EA5C(self, 1, 0x14, 0, 1);
        sub_DllField_0006DB98(self, 0, -1);
        {
            const s32 &id = 0x13d;
            sub_DllField_0007412C(self, 1, id, 0);
        }
        break;
    }
    return 5;
}
