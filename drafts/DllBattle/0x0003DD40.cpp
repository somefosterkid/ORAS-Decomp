//@flags: fpreg
//! DllBattle:0x0003DD40 sub_DllBattle_0003DD40
#include "types.h"
#include "Unk_DllBattle_vtable_000E57E0.h"
#include "DllBattle/Unk_DllBattle_PosRec.h"
#include "DllBattle/Unk_DllBattle_StandPosStatic.h"
#include "Vec3.h"

extern "C" {
extern Vec3 data_DllBattle_00011F64[3];
extern Vec3 data_DllBattle_00011F88[3];
extern Vec3 data_DllBattle_00011FAC[3];
extern Vec3 data_DllBattle_00011FD0[3];
extern Vec3 data_DllBattle_00011FF4[3];
extern Vec3 data_DllBattle_00012018[3];
extern Vec3 data_DllBattle_0001203C[3][3];
extern Vec3 data_DllBattle_000120A8[3];
extern Vec3 data_DllBattle_000120CC[3];
extern s32 data_DllBattle_0010937C;
extern s32 data_DllBattle_00109380;
extern s32 data_DllBattle_00109384;
extern s32 data_DllBattle_00109388;
extern s32 data_DllBattle_0010938C;
extern s32 data_DllBattle_00109390;
extern s32 data_DllBattle_00109394;
extern s32 data_DllBattle_00109398;
extern s32 data_DllBattle_0010939C;
s32 sub_DllBattle_00000B60(s32 *guard);
void sub_DllBattle_00000B68(s32 *guard);
u8 sub_DllBattle_0005C1B8(Unk_DllBattle_vtable_000E57E0 *self);
extern const Unk_DllBattle_PosRec data_DllBattle_000E1200[][5];
extern const Unk_DllBattle_PosRec data_DllBattle_000E13E0[][5];
}

extern "C" void sub_DllBattle_0003DD40(Unk_DllBattle_vtable_000E57E0 *self, u32 side, Vec3 *pos, s32 *frame) {
    s32 *frame_s = frame;
    Vec3 *pos_s = pos;
    Unk_DllBattle_vtable_000E57E0 *self_c = self;
    u8 flag = sub_DllBattle_0005C1B8(self_c);
    u8 slot = self_c->field_100[side]->m_17c;
    switch (self_c->vf25()) {
    case 0:
        switch (side) {
        case 0:
            {
                if (!(data_DllBattle_00109364.m_singleNear & 1) && sub_DllBattle_00000B60(&data_DllBattle_0010937C) != 0) {
                    data_DllBattle_00011F64[0].Set(0.0f, 0.0f, 200.0f);
                    data_DllBattle_00011F64[1].Set(0.0f, 0.0f, 220.0f);
                    data_DllBattle_00011F64[2].Set(0.0f, 0.0f, 250.0f);
                    sub_DllBattle_00000B68(&data_DllBattle_0010937C);
                }
                pos->x = data_DllBattle_00011F64[slot].x;
                pos->y = data_DllBattle_00011F64[slot].y;
                pos->z = data_DllBattle_00011F64[slot].z;
                *frame = 180;
                break;
            }
        case 1:
            {
                if (!(data_DllBattle_00109364.m_singleFar & 1) && sub_DllBattle_00000B60(&data_DllBattle_00109380) != 0) {
                    data_DllBattle_00011F88[0].Set(0.0f, 0.0f, -200.0f);
                    data_DllBattle_00011F88[1].Set(0.0f, 0.0f, -220.0f);
                    data_DllBattle_00011F88[2].Set(0.0f, 0.0f, -250.0f);
                    sub_DllBattle_00000B68(&data_DllBattle_00109380);
                }
                pos->x = data_DllBattle_00011F88[slot].x;
                pos->y = data_DllBattle_00011F88[slot].y;
                pos->z = data_DllBattle_00011F88[slot].z;
                *frame = 0;
                break;
            }
        }
        break;
    case 1:
        switch (side) {
        case 0:
            {
                if (!(data_DllBattle_00109364.m_doubleNear0 & 1) && sub_DllBattle_00000B60(&data_DllBattle_00109384) != 0) {
                    data_DllBattle_00011FAC[0].Set(-100.0f, 0.0f, 200.0f);
                    data_DllBattle_00011FAC[1].Set(-150.0f, 0.0f, 220.0f);
                    data_DllBattle_00011FAC[2].Set(-190.0f, 0.0f, 250.0f);
                    sub_DllBattle_00000B68(&data_DllBattle_00109384);
                }
                pos->x = data_DllBattle_00011FAC[slot].x;
                pos->y = data_DllBattle_00011FAC[slot].y;
                pos->z = data_DllBattle_00011FAC[slot].z;
                *frame = 180;
                break;
            }
        case 1:
            {
                if (!(data_DllBattle_00109364.m_doubleFar0 & 1) && sub_DllBattle_00000B60(&data_DllBattle_00109388) != 0) {
                    data_DllBattle_00011FD0[0].Set(100.0f, 0.0f, -200.0f);
                    data_DllBattle_00011FD0[1].Set(150.0f, 0.0f, -220.0f);
                    data_DllBattle_00011FD0[2].Set(190.0f, 0.0f, -250.0f);
                    sub_DllBattle_00000B68(&data_DllBattle_00109388);
                }
                pos->x = data_DllBattle_00011FD0[slot].x;
                pos->y = data_DllBattle_00011FD0[slot].y;
                pos->z = data_DllBattle_00011FD0[slot].z;
                *frame = 0;
                break;
            }
        case 2:
            {
                if (!(data_DllBattle_00109364.m_doubleNear1 & 1) && sub_DllBattle_00000B60(&data_DllBattle_0010938C) != 0) {
                    data_DllBattle_00011FF4[0].Set(100.0f, 0.0f, 200.0f);
                    data_DllBattle_00011FF4[1].Set(150.0f, 0.0f, 220.0f);
                    data_DllBattle_00011FF4[2].Set(190.0f, 0.0f, 250.0f);
                    sub_DllBattle_00000B68(&data_DllBattle_0010938C);
                }
                pos->x = data_DllBattle_00011FF4[slot].x;
                pos->y = data_DllBattle_00011FF4[slot].y;
                pos->z = data_DllBattle_00011FF4[slot].z;
                *frame = 180;
                break;
            }
        case 3:
            {
                if (!(data_DllBattle_00109364.m_doubleFar1 & 1) && sub_DllBattle_00000B60(&data_DllBattle_00109390) != 0) {
                    data_DllBattle_00012018[0].Set(-100.0f, 0.0f, -200.0f);
                    data_DllBattle_00012018[1].Set(-150.0f, 0.0f, -220.0f);
                    data_DllBattle_00012018[2].Set(-190.0f, 0.0f, -250.0f);
                    sub_DllBattle_00000B68(&data_DllBattle_00109390);
                }
                pos->x = data_DllBattle_00012018[slot].x;
                pos->y = data_DllBattle_00012018[slot].y;
                pos->z = data_DllBattle_00012018[slot].z;
                *frame_s = 0;
                break;
            }
        }
        break;
    case 2:
        {
            u8 base;
            if (side == 0 || side == 2 || side == 4) {
                base = static_cast<Unk_DllBattle_Gfx *>(self_c->m_108)->m_17c;
            } else {
                base = self_c->field_10C->m_17c;
            }
            if (!(data_DllBattle_00109364.m_triple & 1) && sub_DllBattle_00000B60(&data_DllBattle_00109394) != 0) {
                data_DllBattle_0001203C[0][0].Set(180.0f, 0.0f, 320.0f);
                data_DllBattle_0001203C[0][1].Set(220.0f, 0.0f, 335.0f);
                data_DllBattle_0001203C[0][2].Set(260.0f, 0.0f, 350.0f);
                data_DllBattle_0001203C[1][0].Set(230.0f, 0.0f, 320.0f);
                data_DllBattle_0001203C[1][1].Set(270.0f, 0.0f, 335.0f);
                data_DllBattle_0001203C[1][2].Set(310.0f, 0.0f, 350.0f);
                data_DllBattle_0001203C[2][0].Set(270.0f, 0.0f, 320.0f);
                data_DllBattle_0001203C[2][1].Set(310.0f, 0.0f, 335.0f);
                data_DllBattle_0001203C[2][2].Set(350.0f, 0.0f, 350.0f);
                sub_DllBattle_00000B68(&data_DllBattle_00109394);
            }
            {
                Vec3 v = data_DllBattle_0001203C[base][slot];
                switch (side) {
                case 0:
                    pos->x = -v.x;
                    pos->y = v.y;
                    pos->z = v.z;
                    *frame_s = 180;
                    break;
                case 1:
                    pos->x = v.x;
                    pos->y = v.y;
                    pos->z = -v.z;
                    *frame_s = 0;
                    break;
                case 2:
                    {
                        if (!(data_DllBattle_00109364.m_tripleNear & 1) && sub_DllBattle_00000B60(&data_DllBattle_00109398) != 0) {
                            data_DllBattle_000120A8[0].Set(0.0f, 0.0f, 200.0f);
                            data_DllBattle_000120A8[1].Set(0.0f, 0.0f, 220.0f);
                            data_DllBattle_000120A8[2].Set(0.0f, 0.0f, 250.0f);
                            sub_DllBattle_00000B68(&data_DllBattle_00109398);
                        }
                        pos->x = data_DllBattle_000120A8[slot].x;
                        pos->y = data_DllBattle_000120A8[slot].y;
                        pos->z = data_DllBattle_000120A8[slot].z;
                        *frame_s = 180;
                        break;
                    }
                case 3:
                    {
                        if (!(data_DllBattle_00109364.m_tripleFar & 1) && sub_DllBattle_00000B60(&data_DllBattle_0010939C) != 0) {
                            data_DllBattle_000120CC[0].Set(0.0f, 0.0f, -200.0f);
                            data_DllBattle_000120CC[1].Set(0.0f, 0.0f, -220.0f);
                            data_DllBattle_000120CC[2].Set(0.0f, 0.0f, -250.0f);
                            sub_DllBattle_00000B68(&data_DllBattle_0010939C);
                        }
                        f32 part1 = data_DllBattle_000120CC[slot].y;
                        f32 part0 = data_DllBattle_000120CC[slot].x;
                        f32 part2 = data_DllBattle_000120CC[slot].z;
                        pos_s->x = part0;
                        pos_s->y = part1;
                        pos_s->z = part2;
                        *frame_s = 0;
                        break;
                    }
                case 4:
                    pos_s->x = v.x;
                    pos_s->y = v.y;
                    pos_s->z = v.z;
                    *frame_s = 180;
                    break;
                case 5:
                    pos_s->x = -v.x;
                    pos_s->y = v.y;
                    pos_s->z = -v.z;
                    *frame_s = 0;
                    break;
                }
            }
            break;
        }
    case 3:
        switch (side) {
        case 0:
            StandPosSet(pos_s, 0.0f, 0.0f, 250.0f);
            *frame_s = 180;
            break;
        case 1:
            StandPosSet(pos_s, 0.0f, 0.0f, -250.0f);
            *frame_s = 0;
            break;
        case 2:
            StandPosSet(pos_s, -170.0f, 0.0f, 544.5f);
            *frame_s = 180;
            break;
        case 3:
            StandPosSet(pos_s, 170.0f, 0.0f, -544.5f);
            *frame_s = 0;
            break;
        case 4:
            StandPosSet(pos_s, 170.0f, 0.0f, 544.5f);
            *frame_s = 180;
            break;
        case 5:
            StandPosSet(pos_s, -170.0f, 0.0f, -544.5f);
            *frame_s = 0;
            break;
        }
        break;
    case 4:
        switch (side) {
        case 0:
            StandPosSet(pos_s, 0.0f, 0.0f, 180.0f);
            *frame_s = 180;
            break;
        case 1:
        case 2:
        case 3:
        case 4:
        case 5:
            if (flag != 0 || self_c->m_2d0 != 0) {
                StandPosSet(pos_s, data_DllBattle_000E13E0[self_c->m_2cc][side - 1].pos.x, data_DllBattle_000E13E0[self_c->m_2cc][side - 1].pos.y, data_DllBattle_000E13E0[self_c->m_2cc][side - 1].pos.z);
                *frame_s = static_cast<s32>(data_DllBattle_000E13E0[self_c->m_2cc][side - 1].frame);
            } else {
                StandPosSet(pos_s, data_DllBattle_000E1200[self_c->m_2cc][side - 1].pos.x, data_DllBattle_000E1200[self_c->m_2cc][side - 1].pos.y, data_DllBattle_000E1200[self_c->m_2cc][side - 1].pos.z);
                *frame_s = static_cast<s32>(data_DllBattle_000E1200[self_c->m_2cc][side - 1].frame);
            }
            break;
        }
        break;
    }
}
