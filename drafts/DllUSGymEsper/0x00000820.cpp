//! DllUSGymEsper:0x00000820 sub_DllUSGymEsper_00000820
#include "DllUSGymEsper/GymEsper.h"

static __forceinline void SetVec3(Vec3& v, f32 x, f32 y, f32 z) {
    v.x = x;
    v.y = y;
    v.z = z;
}

extern "C" bool sub_DllUSGymEsper_00000820(GymEsperStep* self) {
    bool done = false;
    switch (self->m_state) {
    case 0:
        self->m_20->m_actors[0]->SetSpeed(data_DllUSGymEsper_00002064.m_anim[self->m_25], 1.0f);
        const s32 &k = 0xa0171;
        { int k0 = 0; f_DllUSGymEsper_000001C0(k, 0, -1, k0);
         }self->m_state++;
        break;
    case 1:
        if (self->m_20->m_actors[0]->IsAnimEnd(data_DllUSGymEsper_00002064.m_anim[self->m_25]) && f_DllUSGymEsper_00000238(0xa0171, -1)) {
            static const GymEsperPos s_targets[4] = { GymEsperPos(351.0f, 2.0f, 513.0f), GymEsperPos(351.0f, 2.0f, 441.0f), GymEsperPos(351.0f, 2.0f, 405.0f), GymEsperPos(351.0f, 2.0f, 261.0f), };
            GymEsperCamMove* move = &self->m_28->m_move;
            const GymEsperPos& target = s_targets[self->m_25];
            GymEsperCamParam from;
            from.m_24 = 1;
            from.m_fov = f_DllUSGymEsper_00000258(self->m_28) * 57.2957795f;
            f_DllUSGymEsper_00000230(self->m_28, &from.m_pos);
            f_DllUSGymEsper_00000260(self->m_28, &from.m_target);
            Vec3 diff;
            {
                f32 x = from.m_pos.x - from.m_target.x;
                f32 y = from.m_pos.y - from.m_target.y;
                f32 z = from.m_pos.z - from.m_target.z;
                diff.x = x;
                diff.y = y;
                diff.z = z;
            }
            GymEsperCamParam to;
            to.m_24 = 1;
            to.m_fov = f_DllUSGymEsper_00000258(self->m_28) * 57.2957795f;
            f32 x = diff.x + target.x;
            f32 y = target.y + diff.y;
            f32 z = diff.z + target.z;
            to.m_pos.x = x;
            to.m_pos.y = y;
            to.m_pos.z = z;
            to.m_target = target;
            GymEsperCamAnim anim;
            anim.m_2 = 30;
            anim.m_4 = 1;
            move->m_from = from;
            move->m_to = to;
            f_DllUSGymEsper_00000278(move, &anim);
            self->m_5c = from;
            self->m_state++;
        }
        break;
    case 2:
        if (f_DllUSGymEsper_00000280(&self->m_28->m_move)) {
            const GymEsperAnimSpeed* speeds = data_DllUSGymEsper_00002064.m_speed[self->m_25];
            GymEsperMain* main = self->m_20;
            s32 i = 0;
            for (;;) {
                if (i >= 3) {
                    break;
                }
                if (speeds[i].m_index >= 0) {
                    main->m_actors[0]->SetSpeed(speeds[i].m_index, speeds[i].m_speed);
                }
                i++;
            }
            { int k1 = -1; f_DllUSGymEsper_000001C0(0xa0172, 0, k1, 0);
             }self->m_state++;
        }
        break;
    case 3:
        if (self->m_20->m_actors[0]->IsAnimEnd(data_DllUSGymEsper_00002064.m_speed[self->m_25][0].m_index) && f_DllUSGymEsper_00000238(0xa0172, -1)) {
            GymEsperCamMove* move = &self->m_28->m_move;
            GymEsperCamAnim anim;
            anim.m_2 = 30;
            anim.m_4 = 1;
            move->m_from = move->m_to;
            move->m_to = self->m_5c;
            f_DllUSGymEsper_00000278(move, &anim);
            self->m_state++;
        }
        break;
    case 4:
        if (f_DllUSGymEsper_00000280(&self->m_28->m_move)) {
            f_DllUSGymEsper_00000288(&self->m_28->m_move, 0);
            self->m_state++;
        }
        break;
    case 5:
        self->m_state = 6;
        done = true;
        break;
    }
    return done;
}
