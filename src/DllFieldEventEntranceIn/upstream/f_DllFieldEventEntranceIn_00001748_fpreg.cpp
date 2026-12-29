//@flags: fpreg
// from lovinitvernon/oras-decomp (CC0), src/DllFieldEventEntranceIn/unsorted/f_DllFieldEventEntranceIn_00001748.cpp
// file: src/main/unsorted/f_DllFieldEventEntranceIn_00001748__DllFieldEventEntranceIn_0x00001748.cpp
// Names of the structs and fields are guesses.
#include "types.h"
#include "DllFieldEventEntranceIn/upstream/f_DllFieldEventEntranceIn_00001748_classes.h"

//! DllFieldEventEntranceIn:0x00001748 f_DllFieldEventEntranceIn_00001748
extern "C" {
Unk_LadderPlayer* f_DllFieldEventEntranceIn_000001B8(void* field);
void* f_DllFieldEventEntranceIn_000002A8(void* field);
u8 f_DllFieldEventEntranceIn_00000238(Unk_LadderPlayer* player);
void f_DllFieldEventEntranceIn_00000240(void* model, const Unk_LadderMotion* motion, u32 count);
u32 f_DllFieldEventEntranceIn_00000250(void* model);
void f_DllFieldEventEntranceIn_000002B0(Unk_LadderPlayer* player, u32 a1, u32 a2);
void f_DllFieldEventEntranceIn_000002B8(void* camera, u32 id);
u32 f_DllFieldEventEntranceIn_000002C0(void* camera);
void* f_DllFieldEventEntranceIn_000002C8(u32 id);
void f_DllFieldEventEntranceIn_000002D0(void* camera, void* heap);
u32 f_DllFieldEventEntranceIn_000001C0(void* model);
void f_DllFieldEventEntranceIn_00000300(void* model, u32 kind);
void f_DllFieldEventEntranceIn_00000268(void* model, u32 motion);
void f_DllFieldEventEntranceIn_000002D8(void* model, u32 a1, u32 a2, f32 frame);
void f_DllFieldEventEntranceIn_000002E0(u32 sound);
void* f_DllFieldEventEntranceIn_00000258(void* model);
f32 f_DllFieldEventEntranceIn_000002E8(void* animation);
f32 f_DllFieldEventEntranceIn_000002F0(void* animation);
void f_DllFieldEventEntranceIn_000001B0(u32 sound, u32 a1, s32 a2, u32 a3);
}
extern "C" u32 f_DllFieldEventEntranceIn_00001748(Unk_LadderEvent* me) {
    Unk_LadderPlayer* player = f_DllFieldEventEntranceIn_000001B8(me->m_field);
    void* camera = f_DllFieldEventEntranceIn_000002A8(me->m_field);
    void* model = player->m_model;
    switch (me->m_step) {
    case 0:
        me->m_motion.m_id = 0xEF;
        me->m_motion.m_direction = f_DllFieldEventEntranceIn_00000238(player);
        me->m_motion.m_wait = 1;
        f_DllFieldEventEntranceIn_00000240(model, &me->m_motion, 1);
        me->m_step++;
        break;
    case 1:
        if (f_DllFieldEventEntranceIn_00000250(player->m_model)) {
            f_DllFieldEventEntranceIn_000002B0(player, 0, 1);
            f_DllFieldEventEntranceIn_000002B8(camera, 0x1C);
            me->m_step++;
        }
        break;
    case 2:
        if (f_DllFieldEventEntranceIn_000002C0(camera)) {
            f_DllFieldEventEntranceIn_000002D0(camera, f_DllFieldEventEntranceIn_000002C8(9));
            if (f_DllFieldEventEntranceIn_000001C0(model) == 1) {
                f_DllFieldEventEntranceIn_00000300(model, 0);
            } else if (f_DllFieldEventEntranceIn_000001C0(model) == 0) {
                f_DllFieldEventEntranceIn_00000300(model, 1);
            }
            f_DllFieldEventEntranceIn_00000268(model, 0x1000000);
            f_DllFieldEventEntranceIn_000002D8(model, 0, 0, 0.0f);
            f_DllFieldEventEntranceIn_000002E0(0x1A);
            me->m_step++;
        }
        break;
    case 3: {
        f32 frame = f_DllFieldEventEntranceIn_000002E8(f_DllFieldEventEntranceIn_00000258(model));
        f32 last = f_DllFieldEventEntranceIn_000002F0(f_DllFieldEventEntranceIn_00000258(model)) * (1.0f / 3.0f);
        if (frame >= last) {
            f_DllFieldEventEntranceIn_000001B0(0xA001D, 0, -1, 0);
            return 2;
        }
        break;
    }
    }
    return 0;
}

