//@flags: fpreg
//! DllSparring:0x00007718 sub_DllSparring_00007718
#include "types.h"
#include "Vec3.h"
#include "DllSparring/SparringPlayState.h"

extern "C" {
void sub_DllSparring_000002E8(void *layout, s32 group, s32 pane, s32 visible);
void *sub_DllSparring_000002F8(void *stage);
s32 sub_DllSparring_00000300(void *stage, s32 kind);
void *sub_DllSparring_00000308(void *list, s32 index);
Vec3Ret sub_DllSparring_00000468(void *layout, s32 group, s32 pane);
void sub_DllSparring_00000470(void *layout, s32 group, s32 pane, const Vec3 *position);
void sub_DllSparring_000004D8(void *plane, s32 *x, s32 *y, const Vec3 *position, void *camera);
extern const s32 data_DllSparring_000185F0[];
}

static __forceinline void Project(SparringScreen *screen, const Vec3 *position, s32 *x, s32 *y) {
    void *list = sub_DllSparring_000002F8(screen->m_0);
    void *camera = sub_DllSparring_00000308(list, sub_DllSparring_00000300(screen->m_0, 0));
    SparringPlane *plane = screen->m_plane;
    sub_DllSparring_000004D8(plane->m_8, x, y, position, camera);
}

// world position to layout position
static __forceinline void ToScreen(SparringScreen *screen, Vec3 *out, Vec3 position) {
    s32 y;
    s32 x;
    const Vec3 *pp = &position;
    Project(screen, pp, &x, &y);
    out->Set((f32)(x - 200), (f32)(120 - y), 0.0f);
}

extern "C" void sub_DllSparring_00007718(SparringScreen *self) {
    for (s32 i = 0; i < 9; i++) {
        if (self->m_pops[i].m_on) {
            switch (self->m_pops[i].m_state) {
            case 0:
                if (++self->m_pops[i].m_frames > 12) {
                    sub_DllSparring_000002E8(self->m_layout, 0, data_DllSparring_000185F0[i], 1);
                    self->m_pops[i].m_frames = 0;
                    self->m_pops[i].m_state++;
                }
                break;
            case 1:
                Vec3Ret pos = sub_DllSparring_00000468(self->m_layout, 0, data_DllSparring_000185F0[i]);
                if (i != 8) {
                    pos.y += 2.0f;
                } else {
                    Vec3 at;
                    ToScreen(self, &at, self->m_actor->GetPosition());
                    static_cast<Vec3 &>(pos) = at;
                    pos.x += (f32)self->m_digitOffset;
                    pos.y -= 24.0f;
                }
                sub_DllSparring_00000470(self->m_layout, 0, data_DllSparring_000185F0[i], &pos);
                s32 limit = i != 8 ? 15 : 30;
                if (++self->m_pops[i].m_frames > limit) {
                    sub_DllSparring_000002E8(self->m_layout, 0, data_DllSparring_000185F0[i], 0);
                    self->m_pops[i].m_on = false;
                }
                break;
            }
        }
    }
}
