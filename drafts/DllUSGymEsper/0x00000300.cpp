//@flags: fpreg
//! DllUSGymEsper:0x00000300 sub_DllUSGymEsper_00000300
#include "DllUSGymEsper/GymEsper.h"

static __forceinline void Appear(GymEsperMain* main, GymEsperQuat* q) {
    void* h = f_DllUSGymEsper_00000190(main->m_08)->m_34;
    GymEsperActor* actor = main->m_actors[2];
    s32 kept = 0;
f_DllUSGymEsper_00000198(h, actor, kept);
    GymEsperActor * actor_in = actor;
    f_DllUSGymEsper_000001A0(h, actor_in, 0);
    f_DllUSGymEsper_000001A8(actor_in, q);
    const s32 &k = 0;
    GymEsperOwner* v_08 = main->m_08;
    const s32 &k_2 = 0;
    const s32 &k_3 = -1;
    const s32 &k_4 = 0;
    GymEsperActor *actor_in_s = actor_in;
    actor_in_s->Spawn(v_08->m_2c, &main->m_170, 0, k_2, k_3, k_4);
    main->m_192 = 1;
}

static inline void Forms_b_DllUSGymEsper_00000300_r(void* chara, GymEsperStep* self) {
    GymEsperQuat q;
    f_DllUSGymEsper_00000188(chara, &q);
    Appear(self->m_20, &q);
}
extern "C" bool sub_DllUSGymEsper_00000300(GymEsperStep* self) {
    bool done = false;
    if (f_DllUSGymEsper_00000180(self->m_18) == 0) {
        return true;
    }
    void* chara = f_DllUSGymEsper_00000180(self->m_18)->m_0c;
    switch (self->m_state) {
    case 0:
        {
            Forms_b_DllUSGymEsper_00000300_r(chara, self);
            self->m_timer = 30;
            self->m_state++;
            break;
        }
    case 1:
        {
            void* c = f_DllUSGymEsper_00000180(self->m_18)->m_0c;
            if (f_DllUSGymEsper_000001B0(c, 4) || !(self->m_20->m_actors[2]->GetFrame(0) >= 20.0f)) {
            } else {
                f_DllUSGymEsper_000001B8(c, 4);
                f_DllUSGymEsper_000001B8(c, 0x1000000);
            }
            if (self->m_timer == 15) {
                f_DllUSGymEsper_000001C0(0xaa174, 0, -1, 0);
            }
            if (--self->m_timer <= 0) {
                f_DllUSGymEsper_000001C8(0, 1, 30, 0);
                self->m_state++;
            }
            break;
        }
    case 2:
        {
            void* c = f_DllUSGymEsper_00000180(self->m_18)->m_0c;
            if (!(f_DllUSGymEsper_000001B0(c, 4)) && self->m_20->m_actors[2]->GetFrame(0) >= 20.0f) {
                f_DllUSGymEsper_000001B8(c, 4);
                f_DllUSGymEsper_000001B8(c, 0x1000000);
            }
            GymEsperMain* main = self->m_20;
            if (main->m_192) {
                GymEsperActor* actor = main->m_actors[2];
                if (!actor->IsAnimEnd(0)) {
                    break;
                }
                f_DllUSGymEsper_000001D0(f_DllUSGymEsper_00000190(main->m_08)->m_34, actor);
                main->m_192 = 0;
            }
            self->m_state++;
            break;
        }
    case 3:
        GymEsperViewOut out;
        if (!(f_DllUSGymEsper_000001D8())) {
            break;
        } else {
            GymEsperHost* host = f_DllUSGymEsper_00000180(self->m_18);
            f_DllUSGymEsper_000001E0(host, &self->m_38);
            GymEsperViewWork work;
            f_DllUSGymEsper_000001F0(&work, f_DllUSGymEsper_000001E8(self->m_18)->m_18->m_7c);
            f_DllUSGymEsper_000001F8(&work, &self->m_50);
            void* c = f_DllUSGymEsper_00000180(self->m_18)->m_0c;
            f_DllUSGymEsper_00000200(&work, &out);
            f_DllUSGymEsper_00000208(c, &out);
            f_DllUSGymEsper_00000210(c, &work);
            f_DllUSGymEsper_000001E0(host, &self->m_44);
            GymEsperHost* field = f_DllUSGymEsper_00000190(self->m_18);
            field->m_bc8 = 2;
            if (field->m_e54 != -1) {
                field->m_e54 = 0;
                field->m_e55 = 0;
            }
            if (field->m_1250 != -1) {
                field->m_1250 = 0;
                self->m_state++;
                break;
            } else {
                self->m_state++;
                break;
            }
        }
    case 4:
        f_DllUSGymEsper_00000218(0, 30);
        self->m_timer = 20;
        self->m_state++;
        break;
    case 5:
        if (--self->m_timer <= 0) {
            self->m_state++;
            break;
        } else {
            break;
        }
    case 6:
        {
            Forms_b_DllUSGymEsper_00000300_r(chara, self);
            self->m_timer = 0;
            self->m_state++;
            break;
        }
    case 7:
        {
            if (++self->m_timer == 15) {
                f_DllUSGymEsper_000001C0(0xaa174, 0, -1, 0);
            }
            void* c = f_DllUSGymEsper_00000180(self->m_18)->m_0c;
            if (f_DllUSGymEsper_000001B0(c, 4) && 20.0f <= self->m_20->m_actors[2]->GetFrame(0)) {
                f_DllUSGymEsper_00000220(c, 1);
                f_DllUSGymEsper_00000228(c, 4);
                f_DllUSGymEsper_00000228(c, 0x1000000);
            }
            GymEsperMain* main = self->m_20;
            if (main->m_192) {
                GymEsperActor* actor = main->m_actors[2];
                if (!actor->IsAnimEnd(0)) {
                    break;
                } else {
                    f_DllUSGymEsper_000001D0(f_DllUSGymEsper_00000190(main->m_08)->m_34, actor);
                    main->m_192 = 0;
                }
            }
            done = true;
            self->m_state++;
            break;
        }
    }
    {
        GymEsperView view;
        f_DllUSGymEsper_00000230(self->m_28, &view.m_pos);
    }
    return done;
}
