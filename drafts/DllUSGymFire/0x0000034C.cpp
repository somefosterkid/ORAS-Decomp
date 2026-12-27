//@flags: fpreg
//! DllUSGymFire:0x0000034C sub_DllUSGymFire_0000034C
#include "DllUSGymFire/GymFire.h"

static __forceinline GymFireModel* FireAt(GymFireMain* m, s32 i) {
    if (i < 12) {
        return &m->m_fire[i];
    }
    return 0;
}
static __forceinline GymFireModel* DoorAt(GymFireMain* m, s32 i) {
    if (i < 12) {
        return &m->m_door[i];
    }
    return 0;
}
static __forceinline GymFireModel* LampAt(GymFireMain* m, const s32 &i) {
    GymFireMain* v_in = m;
    if (i < 12) {
        return &v_in->m_lamp[i];
    }
    return 0;
}

extern "C" bool sub_DllUSGymFire_0000034C(GymFireStep* self) {
    GymFireStep* h6 = self;
    GymFirePlayer* player = f_DllUSGymFire_00000180(self->m_18);
    bool result = false;
    GymFireChara* chara = f_DllUSGymFire_00000188(self->m_18)->m_0c;
    switch (self->m_state) {
    case 0:
        f_DllUSGymFire_00000190(player, 0x22);
        self->m_state++;
        break;
    case 1:
        if (f_DllUSGymFire_00000198(player)) {
            f_DllUSGymFire_000001A8(player, f_DllUSGymFire_000001A0(9));
            {
                s32 arg1_1 = 0;
                s32 arg1_2 = 0;
                f32 arg1_3 = 0.0f;
                f_DllUSGymFire_000001B0(chara, arg1_1, arg1_2, arg1_3);
            }
            self->m_state++;
        }
        break;
    case 2:
        if (f_DllUSGymFire_000001B8(chara)) {
            s32 h3 = 1;
            f_DllUSGymFire_000001B0(chara, (s16)h3, 1, 0.0f);
            self->m_state++;
        }
        break;
    case 3:
        {
            f_DllUSGymFire_000001C0(chara, 0x800);
            f_DllUSGymFire_000001C0(chara, 0x2000000);
            {
                s32 arg1_0 = 0xa0176;
                f_DllUSGymFire_000001C8(arg1_0, 0, -1, 0);
            }
            GymFireModel* fire = FireAt(self->m_1c, self->m_index);
            if (fire) {
                fire->m_model->SetVisible(true);
                fire->m_model->SetSpeed(2, 1.0f);
                GymFireModel * h1 = fire;
                h1->m_model->SetFrame(2, 0.0f);
            }
            self->m_state++;
            break;
        }
    case 4:
        {
            GymFireModel* fire = FireAt(self->m_1c, self->m_index);
            if (fire) {
                sub_DllUSGymFire_00000F4C(self->m_1c, fire);
                if (fire->m_model->IsAnimEnd(2)) {
                    f_DllUSGymFire_000001D0(0, 0, 15, 0);
                    self->m_state++;
                }
            }
            break;
        }
    case 5:
        if (f_DllUSGymFire_000001D8()) {
            s32 h4 = self->m_index;
            f_DllUSGymFire_000001E0(chara, 0x800);
            f_DllUSGymFire_000001E0(chara, 0x2000000);
            GymFireMain * h7 = self->m_1c;
            if (h4 < 12) {
                GymFireModel* door = DoorAt(h7, h4);
                if (door) {
                    door->m_model->SetVisible(true);
                    door->m_model->SetSpeed(0, 1.0f);
                    door->m_model->SetFrame(0, 0.0f);
                }
                GymFireModel* lamp = LampAt(self->m_1c, h4);
                if (lamp) {
                    lamp->m_model->SetVisible(false);
                }
            }
            self->m_state++;
        }
        break;
    case 6:
        {
            f_DllUSGymFire_000001C0(chara, 0x800);
            f_DllUSGymFire_000001C0(chara, 0x2000000);
            GymFireModel* door = DoorAt(self->m_1c, self->m_index);
            if (door) {
                sub_DllUSGymFire_00000F4C(self->m_1c, door);
                if (door->m_model->IsAnimEnd(0)) {
                    door->m_model->SetVisible(false);
                }
            }
            self->m_state++;
            break;
        }
    case 7:
        if (++self->m_timer > 15) {
            f_DllUSGymFire_000001E8(0, 15);
            h6->m_state++;
        }
        break;
    case 8:
        {
            GymFireModel* door = DoorAt(self->m_1c, self->m_index);
            if (door) {
                sub_DllUSGymFire_00000F4C(self->m_1c, door);
                GymFireChara * h5 = chara;
                if (door->m_model->IsAnimEnd(0)) {
                    door->m_model->SetVisible(false);
                    s32 h0 = self->m_index;
                    if (h0 < 12) {
                        GymFireMain * h2 = self->m_1c;
                        GymFireModel* lamp = LampAt(h2, h0);
                        if (lamp) {
                            lamp->m_model->SetVisible(true);
                        }
                        GymFireModel* fire = &h2->m_fire[h0];
                        if (fire) {
                            fire->m_model->SetFrame(1, 0.0f);
                            fire->m_model->SetFrame(2, 0.0f);
                            fire->m_model->SetSpeed(1, 1.0f);
                            fire->m_model->SetSpeed(2, 0.0f);
                            fire->m_model->SetVisible(true);
                        }
                    }
                    f_DllUSGymFire_000001E0(chara, 0x800);
                    f_DllUSGymFire_000001E0(h5, 0x2000000);
                    f_DllUSGymFire_000001B0(chara, 2, 0, 0.0f);
                    self->m_state++;
                }
            }
            break;
        }
    case 9:
        if (f_DllUSGymFire_000001B8(chara)) {
            f_DllUSGymFire_000001F0(player);
            return true;
        }
        break;
    }
    return result;
}
