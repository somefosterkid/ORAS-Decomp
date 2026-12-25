//@flags: fpreg
//! 0x004D900C sub_main_004D900C
#include "types.h"
#include "Vec3.h"
#include "main/Unk_main_WarpPoint.h"
#include "main/Unk_sub_003C789C_Arg0.h"
#include "main/Unk_main_004D900C_Arg1.h"
#include "Unk_Rec56_0019C2C8.h"
#include "proto/sub_00126174.h"

bool sub_003C789C(Unk_sub_003C789C_Arg0 *p, u32 t);
extern "C" void sub_main_003C7364(const Unk_PlaceEvent *event, Unk_PlaceFrame_003C7364 *out);
extern "C" void sub_main_0019C2C8(Unk_Rec56_0019C2C8 *work, u32 id, Unk_main_struct_004DD3EC_8A0 *owner);
extern "C" void sub_main_0019C2D0(Unk_Rec56_0019C2C8 *work, const Unk_PlaceFrame_003C7364 *frame, s32 a);
extern "C" void sub_main_0019C2D8(const Unk_Rec56_0019C2C8 *work, Vec3 *pos);

static __forceinline const Unk_PlaceEvent *GetPlace(const Unk_main_WarpTable *self, const u16 &index)
{
    const Unk_PlaceEvent *table = self->m_C;
    if (table == 0) {
        return 0;
    }
    if (index >= self->m_2) {
        sub_00126174(0, 0, 0);
        return 0;
    }
    return table + index;
}

static __forceinline bool IsNear(Vec3 a, const Vec3 &b, const f32 &radius)
{
    f32 dx = a.x - b.x;
    f32 dy = 0.0f;
    f32 dz = a.z - b.z;
    return dx * dx + dy * dy + dz * dz <= radius * radius;
}

extern "C" u32 sub_main_004D900C(const Unk_main_WarpTable *self, const Unk_main_004D900C_Arg1 *model, const Vec3 *pos, u32 type, f32 radius)
{
    const Unk_main_004D900C_Arg1 *model_c = model;
    const Unk_main_WarpTable *self_c = self;
    const f32 *limit = &radius;
    Unk_Rec56_0019C2C8 work;
    u16 count = self_c->m_2;
    sub_main_0019C2C8(&work, model_c->m_10C->m_7c, model_c->m_10C);
    const Vec3 * pos_in = pos;
    for (u32 i = 0; i < count; i++) {
        const Unk_PlaceEvent *event = GetPlace(self_c, i);
        if (event != 0) {
            if (sub_003C789C(reinterpret_cast<Unk_sub_003C789C_Arg0 *>(const_cast<Unk_PlaceEvent *>(event)), type)) {
                Unk_PlaceFrame_003C7364 frame;
                Vec3 v;
                sub_main_003C7364(event, &frame);
                sub_main_0019C2D0(&work, &frame, 1);
                sub_main_0019C2D8(&work, &v);
                if (IsNear(*pos_in, v, *limit)) {
                    return i;
                }
            }
        }
    }
    return 0xFFFF;
}
