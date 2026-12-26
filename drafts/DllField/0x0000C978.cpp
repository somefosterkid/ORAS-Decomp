//@flags: fpreg
//! DllField:0x0000C978 sub_DllField_0000C978
#include "types.h"
#include "Vec3.h"
#include "DllField/Unk_DllField_000DAF50.h"
#include "DllField/Unk_DllField_vtable_00106C94.h"
#include "DllField/sub_DllField_00000490.h"
#include "DllField/sub_DllField_00000498.h"
#include "DllField/sub_DllField_00000508.h"

extern "C" s32 sub_DllField_00000708(Unk_DllField_vtable_00106C94_Pane *pane);
extern "C" void sub_DllField_00000710(void *a0, s32 id, bool on);
extern "C" s32 sub_DllField_0000CF44(Unk_DllField_vtable_00106C94 *self, Unk_DllField_vtable_00106C74 *pane, f32 x, f32 y);
extern "C" void sub_DllField_0000CDAC(Unk_DllField_vtable_00106C94 *self, Unk_DllField_vtable_00106C74 *pane, s32 drawn, f32 x, f32 y);
extern Unk_DllFieldSlotRow data_DllField_000FD0D0[][10];
extern s32 data_DllField_000FD580[][10];
extern Unk_DllFieldSlotRow5 data_DllField_000FD670[];

static inline void Put(Vec3 *v, f32 x, f32 y, f32 z) { v->x = x; v->y = y; v->z = z; }
static inline Unk_DllFieldSlotRow *GetRow(Unk_DllField_vtable_00106C94 *self, u16 slot) { return &data_DllField_000FD0D0[self->m_391C][slot]; }
static inline f32 ToF(const s16 &v) { return v; }
static inline void GetPos(const Unk_DllField_PanePos &p, f32 &x, f32 &y) { x = p.x; y = p.y; }
static inline void SetPos(Unk_DllField_vtable_00106C94 *self, s32 id, const void *pos) { sub_DllField_00000490(self->m_08, self->m_28, id, const_cast<void *>(pos)); }
static inline void SetVisible(Unk_DllField_vtable_00106C94 *self, s32 id, s32 on) { sub_DllField_00000498(self->m_08, self->m_28, id, on); }
static inline void SetSlotId(Unk_DllField_vtable_00106C94 *self, s32 id) { sub_DllField_00000508(self->m_08, self->m_28, id, 0); }
static inline void SetTouch(Unk_DllField_vtable_00106C94 *self, s32 id, bool on) { sub_DllField_00000710(self->m_1C, id, on); }

static inline bool IsOutside(f32 y) { return y > 60.0f || y < -90.0f; }
static inline bool IsOutside2(const Unk_DllField_Vec3_000DAF50 &v) { if (v.y > 60.0f || v.y < -90.0f) { return true; } return false; }
static inline void SetOff(Unk_DllField_vtable_00106C94 *self, s32 id, bool off) { sub_DllField_00000710(self->m_1C, id, !off); }
static inline void SetOff2(void *touch, s32 id, bool off) { sub_DllField_00000710(touch, id, !off); }

extern "C" void sub_DllField_0000C978(Unk_DllField_vtable_00106C94 *self, Unk_DllField_vtable_00106C74 *pane)
{
    Unk_DllField_vtable_00106C74 *pane_s = pane;
    if (pane->m_38_19) {
        u16 slot = pane->m_24;
        Unk_DllFieldSlotRow *row = &data_DllField_000FD0D0[self->m_391C][slot];
        f32 x = ToF(pane->m_1C.x);
        f32 y = pane_s->m_1C.y;
        if (slot < 10) {
            if (self->m_38EA) {
                x -= 140.0f;
                y -= self->m_2C + 7;
            } else {
                x += self->m_2C;
            }
            Unk_DllField_Vec3_000DAF50 pos(x, y, 0.0f);
            if (sub_DllField_00000708(self->m_38F0[slot])) {
                SetPos(self, row->m_08, &pos);
            } else if ((s32)(pane_s->m_38_31 << 31) < 0 || self->m_40 == slot) {
                self->m_40 = -1;
                pane_s->m_38_31 = 0;
                SetSlotId(self, slot + self->m_10 * 10 + 0x17C);
                SetVisible(self, row->m_00, 1);
                SetVisible(self, row->m_08, 0);
            }
            SetPos(self, row->m_04, &pos);
            if (self->m_38EA) {
                Unk_DllField_Vec3_000DAF50 at(0.0f, y - 7.0f, 0.0f);
                Unk_DllFieldSlotRow5 &row5 = data_DllField_000FD670[slot];
                SetPos(self, row5.m_00, &at);
bool outside = IsOutside(at.y);
void *touch = self->m_1C;
s32 id = row5.m_04;
sub_DllField_00000710(touch, id, !outside);
            }
            if (pane_s->m_38_27) {
                pos.x = x;
                pos.y = y;
                SetPos(self, data_DllField_000FD580[self->m_391C][pane_s->m_26], &pos);
            }
            sub_DllField_0000CDAC(self, pane_s, sub_DllField_0000CF44(self, pane_s, x, y), x, y);
        }
    }
}
