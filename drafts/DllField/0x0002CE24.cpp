//! DllField:0x0002CE24 sub_DllField_0002CE24
#include "types.h"
#include "Vec3.h"
#include "DllField/Unk_DllField_0002CE24.h"

extern "C" void *sub_DllField_000001F8(u32 size, void *heap);
extern "C" void *sub_DllField_00000278(s32 id);
extern "C" s32 sub_DllField_00000328(s32 a0, s32 a1, s32 a2, s32 a3);
extern "C" s32 sub_DllField_00000B40(Unk_2CE24_Node node);
extern "C" void *sub_DllField_00000BD0(void *actor);
extern "C" s32 sub_DllField_00000BE8(void *actor);
extern "C" void *sub_DllField_00000C00(void *actor);
extern "C" void *sub_DllField_00000C10(void *a0, s32 a1);
extern "C" void *sub_DllField_00000C18(void *a0);
extern "C" Unk_2CE24_Pipe *sub_DllField_00000C20(Unk_2CE24_Pipe *pipe, void *heap);
extern "C" void sub_DllField_00000C28(void *a0, void *a1);
extern "C" u32 sub_DllField_00000C30(void *actor);
extern "C" void sub_DllField_00000CA8(void *actor, u32 a1, Unk_2CE24_Query *query, s32 mode);
extern "C" void sub_DllField_00000D08(void *actor, Unk_2CE24_Query *query);
extern "C" void sub_DllField_00000DC0(void *actor, Unk_2CE24_Query *query);
extern "C" s32 sub_DllField_00001370(void *a0, void *actor, s32 a2, s32 a3);
extern "C" void sub_DllField_00001378(void *actor, Vec3 *dir);
extern "C" void sub_DllField_000013F8(void *actor);
extern "C" void sub_DllField_00001590(Unk_2CE24_Pipe *pipe, Unk_2CE24_Field *field);
extern "C" s32 sub_DllField_00001598(void *a0);
extern "C" void sub_DllField_00001A88(void *a0);
extern "C" void sub_DllField_00001A90(Unk_2CE24_Query *a, Unk_2CE24_Query *b);
extern "C" void sub_DllField_00001A98(void *actor, Unk_2CE24_Query *a, Unk_2CE24_Query *b);
extern "C" void sub_DllField_00001AA0(void *actor, s32 a1);
extern "C" void sub_DllField_00001AA8(void *actor, Vec3 *v);
extern "C" void sub_DllField_00001AB0(void *actor, Unk_2CE24_Query *query);
extern "C" void sub_DllField_00001AB8(void *actor);
extern "C" s32 sub_DllField_0002B1D4(Unk_2CE24_Effect *effect);
extern "C" void sub_DllField_0002B30C(Unk_2CE24_Effect *effect, s32 id, s32 a2, f32 a3);
extern "C" s32 sub_DllField_0002B428(Unk_2CE24_Effect *effect);
extern "C" Unk_2CE24_Effect *sub_DllField_0002B644(void *effect, void *heap0, void *heap1);
extern "C" void sub_DllField_0003B7A8(void *a0);
extern "C" void sub_DllField_00087E7C(Unk_2CE24_Query *query, Vec3 *out);
extern "C" void sub_DllField_00087EA8(Unk_2CE24_Effect *effect, s32 a1, void *a2);
extern "C" void sub_DllField_00087EE0(void *a0, s32 a1);
extern "C" void sub_DllField_00087F80(void *a0, s32 a1);
extern "C" void sub_DllField_00088138(Unk_2CE24_Unit *unit, s32 a1, s32 a2);
extern "C" f32 sub_DllField_00088D6C(void *a0);
extern "C" void sub_DllField_0008AE0C(void *a0, s32 a1, s32 a2, s32 a3);
extern "C" void sub_DllField_0008AE90(void *a0, Vec3 *v);
extern "C" void sub_DllField_0008AEB0(void *a0, Vec3 *v);
extern "C" void *sub_DllField_0008AED4(void *a0, s32 a1);
extern "C" void sub_DllField_0008F0B4(Unk_2CE24_Query *query, Vec3 *out);
extern "C" void sub_DllField_0008F130(Unk_2CE24_Unit *unit);
extern "C" void sub_DllField_0008F6EC(Unk_2CE24_Query *query, void *grid, Unk_2CE24_Map *map);
extern "C" void sub_DllField_00090314(Unk_2CE24_Query *query, void *grid, Unk_2CE24_Map *map);
extern "C" const Unk_2CE24_Anims data_DllField_000F39A4[2];
extern "C" const u8 data_DllFieldEventSkatePipe_00000000[];
extern "C" void *data_005F46DC;

static __forceinline void SetVec(Vec3 *v, f32 x, f32 y, f32 z) {
    v->x = x;
    v->y = y;
    v->z = z;
}

static __forceinline f32 GetLength(const Unk_2CE24_Node &node) {
    if (sub_DllField_00000B40(node) == 0x17E) {
        return 9.0f;
    }
    if (sub_DllField_00000B40(node) == 0x13F) {
        return 9.0f;
    }
    sub_DllField_00000B40(node);
    return 9.0f;
}

static __forceinline void *GetModel(void *actor) {
    return sub_DllField_0008AED4(sub_DllField_00000BD0(actor), 0);
}

extern "C" s32 sub_DllField_0002CE24(Unk_2CE24_Self *self, Unk_2CE24_Args *args) {
    void *actor = self->m_1C->m_C;
    switch (self->m_18) {
    case 0:
        self->m_1C->v_C(sub_DllField_00000BE8(actor), 0);
        sub_DllField_00088138(self->m_1C, 0, 1);
        self->m_18++;
        break;
    case 1:
        if (self->m_1C->m_24 == 0) {
            sub_DllField_00001A88(args->m_1C->m_24);
        }
        self->m_18++;
        break;
    case 2:
        {
            void *sys = args->m_1C->m_20;
            if (sub_DllField_00000B40(self->m_28) == 0x17E) {
                if (!sub_DllField_00001370(sys, actor, 0x11, 0)) {
                    break;
                }
            } else if (sub_DllField_00000B40(self->m_28) == 0x13F) {
                if (!sub_DllField_00001370(sys, actor, 0x15, 0)) {
                    break;
                }
            } else if (sub_DllField_00000B40(self->m_28) == 0x140) {
                if (!sub_DllField_00001370(sys, actor, 0x17, 0)) {
                    break;
                }
            } else {
                if (!sub_DllField_00001370(sys, actor, 1, 0)) {
                    break;
                }
            }
            Vec3 dir;
            Vec3 posA;
            Unk_2CE24_Query queryC;
            Vec3 posC;
            Unk_2CE24_Query queryB;
            Unk_2CE24_Query queryA;
            Unk_2CE24_Map *map = args->m_48->m_10C;
            sub_DllField_0008F6EC(&queryB, map->m_7C, map);
            sub_DllField_00090314(&queryA, map->m_7C, map);
            sub_DllField_00090314(&queryC, map->m_7C, map);
            sub_DllField_00000DC0(actor, &queryB);
            sub_DllField_00000D08(actor, &queryA);
            sub_DllField_0008F0B4(&queryA, &posA);
            s32 mode = 1;
            if (self->m_25 == 2) {
                mode = 2;
            }
            sub_DllField_00000CA8(actor, sub_DllField_00000C30(actor), &queryB, mode);
            sub_DllField_000013F8(actor);
            sub_DllField_00001A90(&queryB, &queryA);
            sub_DllField_00001A98(actor, &queryA, &queryC);
            sub_DllField_0008F0B4(&queryC, &posC);
            sub_DllField_0008AEB0(GetModel(actor), &posC);
            sub_DllField_00001378(actor, &dir);
            sub_DllField_0008AE90(GetModel(actor), &dir);
            sub_DllField_0008AE0C(GetModel(actor), 0x29, 0, 1);
            self->m_2C = posA;
            self->m_38 = posC;
            self->m_44 = GetLength(self->m_28);
            sub_DllField_00001AA0(actor, 0x10000000);
            sub_DllField_00087F80(sub_DllField_00000BD0(actor), -1);
            sub_DllField_00087EE0(sub_DllField_00000BD0(actor), -1);
            self->m_18++;
            break;
        }
    case 3:
        switch (self->m_48) {
        case 0:
            {
                Unk_2CE24_Field *field = args->m_48;
                void *heap0 = sub_DllField_00000278(8);
                void *heap1 = sub_DllField_00000278(9);
                void *mem = sub_DllField_000001F8(sizeof(Unk_2CE24_Effect), field->m_4);
                if (mem != 0) {
                    {
                        void * rc = sub_DllField_0002B644(mem, heap0, heap1);
                        mem = rc;
                    }
                }
                self->m_4C = static_cast<Unk_2CE24_Effect *>(mem);
                s32 kind = field->m_164->m_10;
                void *model = sub_DllField_00000BD0(self->m_1C->m_C);
                if (kind == 1) {
                    sub_DllField_00087EA8(self->m_4C, 4, model);
                } else {
                    sub_DllField_00087EA8(self->m_4C, 5, model);
                }
                self->m_48++;
                break;
            }
        case 1:
            if (sub_DllField_0002B428(self->m_4C)) {
                self->m_18++;
            }
            break;
        }
        break;
    case 4:
        {
            s32 kind = args->m_48->m_164->m_10;
            Unk_2CE24_Anims anims0 = data_DllField_000F39A4[0];
            s32 index = 0;
            Unk_2CE24_Anims anims1 = data_DllField_000F39A4[1];
            if (sub_DllField_00000B40(self->m_28) == 0x17E) {
                index = 1;
            } else if (sub_DllField_00000B40(self->m_28) == 0x13F) {
                index = 2;
            } else if (sub_DllField_00000B40(self->m_28) == 0x140) {
                index = 3;
            }
            sub_DllField_0002B30C(self->m_4C, (kind == 1 ? anims1.m_id : anims0.m_id)[index], 0, 0.0f);
            sub_DllField_00000328(0xA001C, 0, -1, 0);
            self->m_18++;
            break;
        }
    case 5:
        if (sub_DllField_0002B1D4(self->m_4C)) {
            if (sub_DllField_00000B40(self->m_28) == 0x17E) {
                sub_DllField_00088138(self->m_1C, 0xD, 1);
            } else if (sub_DllField_00000B40(self->m_28) == 0x13F) {
                sub_DllField_00088138(self->m_1C, 0xE, 1);
            } else if (sub_DllField_00000B40(self->m_28) == 0x140) {
                sub_DllField_00088138(self->m_1C, 0xF, 1);
            } else {
                sub_DllField_00088138(self->m_1C, 4, 1);
            }
            {
                Vec3 scale;
                f32 zero = 0.0f;
                f32 zero_in = zero;
                SetVec(&scale, zero_in, zero_in, zero_in);
                sub_DllField_00001AA8(actor, &scale);
            }
            Unk_2CE24_Query query;
            Unk_2CE24_Map *map = args->m_48->m_10C;
            sub_DllField_00090314(&query, map->m_7C, map);
            sub_DllField_00087E7C(&query, &self->m_38);
            sub_DllField_00001AB0(actor, &query);
            sub_DllField_00001AB8(actor);
            sub_DllField_0003B7A8(GetModel(actor));
            self->m_18++;
        } else {
            f32 frame = sub_DllField_00088D6C(sub_DllField_00000BD0(self->m_1C->m_C));
            if (self->m_44 + 2.0f >= frame && frame >= 2.0f) {
                f32 t = frame - 2.0f;
                Vec3 move;
                SetVec(&move, self->m_38.x - self->m_2C.x, self->m_38.y - self->m_2C.y, self->m_38.z - self->m_2C.z);
                f32 length = self->m_44;
                f32 length_in = length;
                {
                    Vec3 *v = &move;
                    f32 x = move.x / length_in * t;
                    f32 y = move.y / length_in * t;
                    f32 z = move.z / length_in * t;
                    v->x = x;
                    v->y = y;
                    v->z = z;
                }
                Vec3 moveCopy = move;
                sub_DllField_00001AA8(actor, &moveCopy);
            }
        }
        break;
    case 6:
        {
            u8 state = self->m_1C->m_24;
            if (state == 4 || state == 0xD || state == 0xE || state == 0xF) {
                sub_DllField_0008F130(self->m_1C);
                Unk_2CE24_Field *field = args->m_48;
                if (sub_DllField_00001598(sub_DllField_00000C00(self->m_1C->m_C)) != 9) {
                    void *owner = args->m_18;
                    void *found = sub_DllField_00000C10(data_005F46DC, 0);
                    Unk_2CE24_Pipe *pipe = static_cast<Unk_2CE24_Pipe *>( sub_DllField_000001F8(sizeof(Unk_2CE24_Pipe), sub_DllField_00000C18(owner)));
                    void * owner_in = owner;
                    if (pipe != 0) {
                        pipe = sub_DllField_00000C20(pipe, sub_DllField_00000C18(owner_in));
                        pipe->m_18 = 0;
                        pipe->m_1C = 0;
                        pipe->m_20 = 0;
                        pipe->m_28 = 0;
                        pipe->m_2E = 0;
                        pipe->m_30 = 0;
                        pipe->m_0 = data_DllFieldEventSkatePipe_00000000;
                        pipe->m_34 = 0;
                        pipe->m_38 = 0;
                        Unk_2CE24_Pipe * pipe_in = pipe;
                        pipe_in->m_3C = 9;
                        pipe_in->m_42 = 1;
                    }
                    pipe->m_14 = found;
                    sub_DllField_00000C28(owner_in, pipe);
                    self->m_20 = pipe;
                    sub_DllField_00001590(pipe, field);
                }
                self->m_18++;
            }
            break;
        }
    case 7:
        if (self->m_20 == 0 || self->m_20->m_2F) {
            return 1;
        }
        break;
    }
    return 0;
}
