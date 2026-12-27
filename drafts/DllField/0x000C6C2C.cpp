//@flags: fpreg
//! DllField:0x000C6C2C sub_DllField_000C6C2C
#include "types.h"
#include "Vec3.h"
#include "DllField/Unk_DllField_000C8FF4.h"
#include "DllField/Unk_DllField_00001300_Obj.h"

extern "C" {
extern const u32 data_DllField_000FA530[];
s32 sub_DllField_00000310(void *a0, s32 a1, s32 a2);
s32 sub_DllField_00000328(s32 a0, s32 a1, s32 a2, s32 a3);
void *sub_DllField_000004A8(void *a0);
void sub_DllField_000004C0(void *a0, s32 a1, s32 a2);
s32 sub_DllField_00000740(void *a0);
void sub_DllField_000008A0(void *a0, s32 a1, s32 a2);
void *sub_DllField_00000B20(void *a0, s32 a1);
s32 sub_DllField_00000B38(void *a0, s32 a1);
int sub_DllField_00001260(void *a0, int a1);
void *sub_DllField_00002268(void *a0, s32 a1);
void sub_DllField_00003A00(void *a0, s32 a1, s32 a2);
s32 sub_DllField_000056E0(Unk_DllField_000C8FF4_Ctrl *a0);
s32 sub_DllField_000056E8(Unk_DllField_000C8FF4_Ctrl *a0, s32 a1);
void sub_DllField_0006DCAC(Unk_DllField_000C8FF4 *a0, s32 a1);
s32 sub_DllField_0006E170(Unk_DllField_000C8FF4 *a0, s32 a1, s32 a2, s32 a3, s32 a4, s32 a5);
void sub_DllField_0006E1F0(Unk_DllField_000C8FF4 *a0, void *a1, s32 a2);
void sub_DllField_0006E29C(void *a0, void *a1, s32 a2, f32 a3);
void sub_DllField_0006E3E8(Unk_DllField_000C8FF4 *a0, void *a1, s32 a2, s32 a3, void *a4);
void sub_DllField_0006E4DC(Unk_DllField_000C8FF4 *a0, s32 a1, s32 a2);
void sub_DllField_0006E9B8(Unk_DllField_000C8FF4 *a0, s32 a1, s32 a2);
void sub_DllField_0006EA5C(Unk_DllField_000C8FF4 *a0, s32 a1, s32 a2, s32 a3, s32 a4);
void sub_DllField_00071C38(Unk_DllField_000C8FF4 *a0, s32 a1, s32 a2, s32 a3, s32 a4);
void sub_DllField_0007412C(Unk_DllField_000C8FF4 *a0, s32 a1, s32 a2, s32 a3);
}

// shows picture 0x13d of layout 1 at a position
static inline void ShowPicture(Unk_DllField_000C8FF4 *self, const Vec3 &pos)
{
    s32 id = 0x13d;
    sub_DllField_0007412C(self, 1, id, 1);
    sub_DllField_000735FC(sub_DllField_00001300(self->m_a0, id), &pos);
}
static inline void ShowAt(Unk_DllField_000C8FF4 *self, const Vec3 &pos) { ShowPicture(self, pos); }
static inline void ShowBagPicture(Unk_DllField_000C8FF4 *self)
{
    Vec3Init pos(-140.0f, 76.0f, 0.0f);
    ShowAt(self, pos);
}

static inline void SetButton(Unk_DllField_000C8FF4 *self, s32 id, bool on)
{
    if (on) {
        sub_DllField_000008A0(self->m_c0, id, 1);
    } else {
        sub_DllField_00003A00(self->m_c0, id, 1);
    }
}

static inline void SetStep(Unk_DllField_000C8FF4 *self, s32 a, s32 b) { self->m_128 = Unk_DllField_000C8FF4_Step(a, b); }

// the training bags: shows the twelve pictures, waits for a touch
extern "C" s32 sub_DllField_000C6C2C(Unk_DllField_000C8FF4 *self)
{
    int done = 1;
    switch (self->m_128.m_4) {
    case 0:
        {
            s32 n = sub_DllField_000056E0(self->m_ec);
            for (s32 i = 0; i < 12; i++) {
                sub_DllField_0007412C(self, 0, data_DllField_000FA530[i + 6], i < n ? 1 : 0);
                if (i < n) {
                    sub_DllField_00071C38(self, 0, data_DllField_000FA530[i + 6], 1, sub_DllField_000056E8(self->m_ec, i) + 1);
                }
            }
            sub_DllField_0007412C(self, 0, 0x60, 0);
            sub_DllField_0006EA5C(self, 0, 0xa, 0, 1);
            sub_DllField_0006EA5C(self, 0, 0xd, 0, 1);
            sub_DllField_0006EA5C(self, 1, 0x14, 0, 1);
            sub_DllField_000004C0(self->m_c0, 0x13, 0x60003);
            self->m_128.m_4++;
            done = 0;
            break;
        }
    case 1:
        if (sub_DllField_00001260(self->m_98, 0xa)) {
            done = 0;
            break;
        }
        self->m_128.m_4++;
    case 2:
        SetButton(self, 0x12, true);
        SetButton(self, 0x14, true);
        if (self->m_27c != 0) {
            sub_DllField_0006E4DC(self, 2, 1);
            sub_DllField_0006E9B8(self, 1, 1);
            {
                void *none = 0;
                sub_DllField_0006E3E8(self, self->m_10c, 0x5a, 0x400, none);
            }
            self->m_128.m_4 = 3;
            sub_DllField_0007412C(self, 1, 0x13d, 0);
            done = 0;
        }
        done = 0;
        break;
    case 3:
        if (self->m_124 != 0) {
            done = 0;
            break;
        }
        if (sub_DllField_00000740(sub_DllField_00002268(sub_DllField_000004A8(self->m_8->m_14), 0)) || sub_DllField_00000310(sub_DllField_00000B20(sub_DllField_000004A8(self->m_8->m_14), 0), 0x30, 0)) {
            self->m_128.m_4 = 4;
            done = 0;
        } else {
            done = 0;
        }
        done = 0;
        break;
    case 4:
        ShowBagPicture(self);
        sub_DllField_0006E4DC(self, 0, 1);
        sub_DllField_0006E9B8(self, 0, 1);
        SetButton(self, 0x12, true);
        SetButton(self, 0x14, true);
        s32 h2 = 5;
        sub_DllField_0006EA5C(self, 1, 0x14, 0, 1);
        self->m_128.m_4 = 5;
        return h2;
    case 5:
        {
            if (sub_DllField_00000310(sub_DllField_00000B20(sub_DllField_000004A8(self->m_8->m_14), 0), 0x20, 0)) {
                sub_DllField_00000328(0x60003, 0, -1, 0);
                self->m_138 = 0x13;
                self->m_148 = 3;
            }
            s32 shut;
            u32 h3 = self->m_138;
            s32 h0 = 3;
            if (h3 <= 5 && (shut = sub_DllField_00000B38(self->m_14c[self->m_138].m_0, 2) ^ 1, shut != 0) && self->m_148 == 3 && self->m_138 != 0 && self->m_14c[self->m_138].m_8 != 0) {
                Unk_DllField_000C8FF4_Slot *slot = &self->m_14c[self->m_138];
                s32 h4 = -1;
                sub_DllField_00000328(0x60001, 0, h4, 0);
                sub_DllField_0006E29C(self->m_260, slot->m_0, 0, 6.0f);
                sub_DllField_0006E1F0(self, slot->m_0, 0);
                self->m_140 = slot->m_4;
                self->m_128.m_4 = 7;
                done = 0;
                break;
            }
            if (self->m_138 - 6 <= 0xb && self->m_148 == h0) {
                sub_DllField_00000328(0x60001, 0, -1, 0);
                self->m_144 = self->m_138 - 6;
                SetStep(self, 4, 0);
                done = 0;
                break;
            }
            if (self->m_138 == 0x13 && self->m_148 == h0) {
                sub_DllField_0006EA5C(self, 0, 0xb, 0, 1);
                sub_DllField_0006EA5C(self, 0, 0xc, 0, 1);
                self->m_128.m_4++;
                done = 0;
            } else {
                done = 0;
            }
            done = 0;
            break;
        }
    case 6:
        if (!sub_DllField_00001260(self->m_98, 0xb)) {
            s32 h1 = 1;
            sub_DllField_0006E4DC(self, 0, h1);
            sub_DllField_0007412C(self, 0, 0x60, 1);
            sub_DllField_000004C0(self->m_c0, 0x13, 0x60001);
            SetButton(self, 0x12, false);
            SetButton(self, 0x14, false);
            SetStep(self, 0, 0);
            return sub_DllField_0006E170(self, 1, -1, -1, -1, 1);
        } else {
            done = 0;
        }
        done = 0;
        break;
    case 7:
        sub_DllField_0006DCAC(self, 1);
        break;
    default:
        done = 0;
        break;
    }
    if (done) {
        self->m_128.m_4 = 5;
    }
    return 5;
}
