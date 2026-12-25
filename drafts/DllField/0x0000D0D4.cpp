//@flags: fpreg
//! DllField:0x0000D0D4 sub_DllField_0000D0D4
#include "types.h"
#include "DllField/Unk_DllField_vtable_00106C94.h"
#include "DllField/sub_DllField_00000718.h"
#include "DllField/Unk_sub_DllField_00092EA8_Ret1.h"

extern "C" u8 *sub_DllField_000002A8(void);
extern "C" s32 sub_DllField_000005E8(void *a0, const Unk_Key16_0016BD7C *key);
extern "C" bool sub_DllField_0000A0A4(Unk_DllField_vtable_00106C94 *self, const Unk_Key16_0016BD7C *key, u32 value, bool a3, bool a4, s32 a5);
extern "C" void sub_DllField_0000A410(Unk_DllField_vtable_00106C94 *self, bool a1);
extern "C" void sub_DllField_0000BA4C(Unk_DllField_vtable_00106C94 *self);
extern "C" void sub_DllField_0000C858(Unk_DllField_vtable_00106C94 *self);

static inline bool Bit29(const Unk_sub_DllField_0000D638 &r) { return r.m_10_29 != 0; }
static inline bool Bit30(const Unk_sub_DllField_0000D638 &r) { return r.m_10_30 != 0; }

static inline s16 Abs(s16 v) { return v < 0 ? -v : v; }

// half of the way per frame, at most 25 pixels; x, then y
static inline void Approach(Unk_DllField_vtable_00106C74 *pane)
{
    s16 *at = &pane->m_1C.x;
    const s16 *target = &pane->m_20.x;
    for (s32 i = 0; i < 2; i++, at++, target++) {
        s16 step = (*target - *at) / 2;
        if (Abs(step) >= 25) {
            step = step < 0 ? -25 : 25;
        } else if (step == 0) {
            *at = *target;
        }
        *at += step;
    }
}

extern "C" bool sub_DllField_0000D0D4(Unk_DllField_vtable_00106C94 *self, bool a1, s32 *out)
{
    typedef Unk_DllField_LinkList<Unk_DllField_vtable_00106C74> PaneList;
    bool ret = false;
    *out = 0;
    self->m_38EC = a1;
    PaneList &list = self->m_3920;
    if (!list.IsEmpty()) {
        for (PaneList::Iter it = list.Begin(); it != list.End(); it = PaneList::Iter(it.Get()->m_next)) {
            Unk_DllField_vtable_00106C74 *pane = Unk_DllField_vtable_00106C74::FromNode(it.Get());
            if (pane->m_38_18) {
                Approach(pane);
            }
        }
    }
    self->m_3918++;
    sub_DllField_0000A410(self, a1);
    sub_DllField_0000BA4C(self);
    Unk_DllField_LinkList<Unk_sub_DllField_0000D638> &requests = self->m_392C;
    if (!requests.IsEmpty()) {
        Unk_DllField_struct_000099D8 *wait = self->m_2C08;
        if (wait->m_1e != 0) {
            s32 speed = sub_DllField_00000718(((Unk_sub_DllField_00092EA8_Ret1 *)sub_DllField_000002A8())->m_1c->m_0 + 0x14C00 + 0x368);
            u32 frames;
            if (speed == 2) {
                frames = 20;
            } else if (speed == 1) {
                frames = 30;
            } else {
                frames = 40;
            }
            if ((u8)wait->m_1b > frames) {
                wait->m_1b = frames;
            }
        } else {
            Unk_sub_DllField_0000D638 &request = requests.Front();
            Unk_Key16_0016BD7C key = request.m_00;
            if (sub_DllField_0000A0A4(self, &key, request.m_10_0, Bit30(request), Bit29(request), 0)) {
                *out = sub_DllField_000005E8(self->m_18, &key);
                ret = true;
            }
        }
    }
    sub_DllField_0000C858(self);
    return ret;
}
