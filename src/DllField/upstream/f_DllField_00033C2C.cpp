// from lovinitvernon/oras-decomp (CC0), src/DllField/unsorted/f_DllField_00033C2C.cpp
#include "DllField/upstream/f_DllField_00033C2C.h"
#include "DllField/upstream/f_DllField_00033C2C_classes.h"

//! DllField:0x00033C2C f_DllField_00033C2C
extern "C" Unk_StairsPlayer* f_DllField_000E5DC8(Unk_StairsField* field);
extern "C" Unk_StairsScene* f_DllField_000E5D98(Unk_StairsField* field);
extern "C" bool f_DllField_00001C28(void* a0);
extern "C" void f_DllField_00001568(void* a0, u32 a1);
extern "C" void f_DllField_00087218(void* a0, u32 a1);
extern "C" u8 f_DllField_00087210(void* a0);
extern "C" void f_DllField_000019E0(void* a0, Unk_StairsMove* move, u32 a2);
extern "C" bool f_DllField_000019E8(void* a0);
extern "C" u32 f_DllField_00033C2C(Unk_StairsOut* me) {
    Unk_StairsPlayer* player = f_DllField_000E5DC8(me->m_field);
    void* character = player->m_character;
    switch (me->m_step) {
    case 0: {
        u32 next;
        if (me->m_kind == 1) {
            me->vf8();
            next = me->m_step + 1;
        } else {
            next = 2;
        }
        me->m_step = next;
        return 1;
    }
    case 1: {
        u32* fade = &f_DllField_000E5D98(me->m_field)->m_camera->m_fade;
        if (!f_DllField_00001C28(fade)) {
            return 0;
        }
        f_DllField_00001568(fade, 0);
        me->m_step++;
        return 1;
    }
    case 2:
        f_DllField_00087218(f_DllField_000E5D98(me->m_field)->m_camera, 0);
        me->m_move.m_code = 0x13;
        me->m_move.m_direction = f_DllField_00087210(player);
        me->m_move.m_count = 1;
        f_DllField_000019E0(character, &me->m_move, 1);
        me->m_step++;
        return 1;
    case 3:
        if (!f_DllField_000019E8(player->m_character)) {
            return 0;
        }
        f_DllField_00087218(f_DllField_000E5D98(me->m_field)->m_camera, 1);
        player->vf3(0, 0);
        me->m_isMoving = false;
        me->m_step++;
        return 1;
    case 4:
        return 2;
    }
    return 0;
}

