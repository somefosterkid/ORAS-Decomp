//@flags: fpreg
//! DllFieldEventTakinobori:0x000003A8 sub_DllFieldEventTakinobori_000003A8
#include "types.h"
#include "DllFieldEventTakinobori/Unk_TakinoboriClimb.h"

extern "C" void sub_DllFieldEventTakinobori_00000180(void *a, s32 b);
extern "C" void sub_DllFieldEventTakinobori_00000188(Unk_TakiActor *a, Unk_TakiState26 *b);
extern "C" void sub_DllFieldEventTakinobori_00000190(Unk_TakiActor *a, const Unk_TakiState26 *b, u32 size);
extern "C" void sub_DllFieldEventTakinobori_00000198(Unk_TakiSink *a, Unk_TakiVec3 *b);
extern "C" void sub_DllFieldEventTakinobori_000001A0(Unk_TakiActor *a, Unk_TakiVec3 *b, Unk_TakiVec3 *c, f32 d);
extern "C" void sub_DllFieldEventTakinobori_000001A8(Unk_TakiRequest *a);
extern "C" void sub_DllFieldEventTakinobori_000001B0(Unk_TakiActor *a, Unk_TakiRequest *b);
extern "C" Unk_TakiInfo *sub_DllFieldEventTakinobori_000001B8(Unk_TakiField *a);
extern "C" void sub_DllFieldEventTakinobori_000001C0(void *a, s32 b, s32 c, f32 d);
extern "C" s32 sub_DllFieldEventTakinobori_000001C8(void *a);
extern "C" void sub_DllFieldEventTakinobori_000001D0(s32 a, s32 b, s32 c, s32 d);
extern "C" Unk_TakiVec3 * sub_DllFieldEventTakinobori_000001D8(Unk_TakiHit *a, void *b, void *);
extern "C" void sub_DllFieldEventTakinobori_000001E0(Unk_TakiHit *a, Unk_TakiVec3 *b);
extern "C" void sub_DllFieldEventTakinobori_000001E8(void *a, Unk_TakiHit *b);
extern "C" void sub_DllFieldEventTakinobori_000001F0(void *a);
extern "C" void sub_DllFieldEventTakinobori_000001F8(s32 a, s32 b, s32 c);
extern "C" void sub_DllFieldEventTakinobori_00000200(u32 a);
extern "C" void sub_DllFieldEventTakinobori_00000208(Unk_TakiActor *a, s32 b);
extern "C" f32 sub_DllFieldEventTakinobori_00000210(void *a);
extern "C" void sub_DllFieldEventTakinobori_00000218(Unk_TakiModel *a, Unk_TakiVec3 *b);
extern "C" Unk_TakiFlagObj *sub_DllFieldEventTakinobori_00000220(void *a);
extern "C" void sub_DllFieldEventTakinobori_00000228(void *a, Unk_TakiModel *b);
extern "C" void sub_DllFieldEventTakinobori_00000230(void *a, s32 b);
extern "C" void sub_DllFieldEventTakinobori_000014E8(Unk_TakinoboriClimb *self);
extern "C" s32 sub_DllFieldEventTakinobori_00001A84(Unk_TakinoboriClimb *self);
extern "C" const u8 data_DllFieldEventTakinobori_00003015[5][4];
extern "C" const u8 data_DllFieldEventTakinobori_00003029[5][4];
extern "C" const u8 data_DllFieldEventTakinobori_0000303D[5][4];
extern "C" const u32 data_DllFieldEventTakinobori_00003054[];
extern "C" const u32 data_DllFieldEventTakinobori_00003064[];

static __forceinline u8 MotionA(u8 kind, s32 row, u8 index)
{
    const u8 (*table)[4] = kind == 1 ? data_DllFieldEventTakinobori_00003015 : data_DllFieldEventTakinobori_00003029;
    return table[row][index];
}

static __forceinline void InitState(Unk_TakiState26 *state)
{
    state->m_24 = 0;
    state->m_25 = 0;
}

static __forceinline void InitRequest(Unk_TakiRequest *request)
{
    request->m_c = 0;
    sub_DllFieldEventTakinobori_000001A8(request);
}

extern "C" s32 sub_DllFieldEventTakinobori_000003A8(Unk_TakinoboriClimb *self)
{
    f32 h3 = 1.0f;
    f32 h0 = 0.0f;
    switch (self->m_1c) {
    case 0:
        if (sub_DllFieldEventTakinobori_00001A84(self) == 1) {
            sub_DllFieldEventTakinobori_00000180(self->m_50, 0x800);
            Unk_TakiState26 state;
            InitState(&state);
            sub_DllFieldEventTakinobori_00000188(self->m_98, &state);
            state.m_24 = 1;
            sub_DllFieldEventTakinobori_00000190(self->m_98, &state, sizeof(state));
            Unk_TakiVec3 pos;
            sub_DllFieldEventTakinobori_00000198(&self->m_54->m_6c0, &pos);
            pos.y += 30.0f;
            f32 height = self->m_a8;
            if (height > 230.0f) {
                height += 120.0f;
            }
            sub_DllFieldEventTakinobori_000001A0(self->m_98, &pos, &self->m_38, height);
            Unk_TakiRequest request;
            InitRequest(&request);
            request.m_2 = self->m_a4;
            request.m_4 = 1;
            sub_DllFieldEventTakinobori_000001B0(self->m_98, &request);
            sub_DllFieldEventTakinobori_000001C0(self->m_20, MotionA(sub_DllFieldEventTakinobori_000001B8(self->m_18)->m_10, 0, self->m_a2), 0, 0.0f);
            sub_DllFieldEventTakinobori_000001C0(self->m_24, data_DllFieldEventTakinobori_0000303D[0][self->m_a2], 0, 0.0f);
            self->m_1c++;
        }
        break;
    case 1:
        if (sub_DllFieldEventTakinobori_000001C8(self->m_20)) {
            self->m_1c++;
        }
        break;
    case 2:
        s32 h4 = sub_DllFieldEventTakinobori_000001B8(self->m_18)->m_10;
        {
            s32 kept = 1;
            sub_DllFieldEventTakinobori_000001C0(self->m_20, MotionA(h4, kept, self->m_a2), kept, 0.0f);
            sub_DllFieldEventTakinobori_000001C0(self->m_24, data_DllFieldEventTakinobori_0000303D[1][self->m_a2], kept, 0.0f);
            Unk_TakiVec3 pos;
            sub_DllFieldEventTakinobori_00000198(&self->m_54->m_6c0, &pos);
            pos.y += 30.0f;
            self->m_98->m_38 = pos;
            self->m_74[0]->vf18(kept);
            self->m_74[0]->vf53(0, 1.0f);
            self->m_74[0]->vf53(1, h3);
            sub_DllFieldEventTakinobori_000001D0(0xA001A, 0, -1, 0);
            self->m_1c++;
            break;
        }
    case 3:
        {
            sub_DllFieldEventTakinobori_000014E8(self);
            f32 offset = self->m_58;
            Unk_TakiVec3 pos;
            Unk_TakiVec3 * arg1_1 = &pos;
            sub_DllFieldEventTakinobori_00000198(&self->m_54->m_6c0, arg1_1);
            {
                Unk_TakiHit hit;
                Unk_TakiHeap * h1 = self->m_18->m_10c;
                Unk_TakiVec3 * r_ = sub_DllFieldEventTakinobori_000001D8(&hit, h1->m_7c, h1);
                pos.y += offset;
                sub_DllFieldEventTakinobori_000001E0(&hit, r_);
                sub_DllFieldEventTakinobori_000001E8(self->m_50, &hit);
                sub_DllFieldEventTakinobori_000001F0(self->m_50);
            }
            {
                f32 h2 = 30.0f;
                Unk_TakiVec3 actorPos;
                sub_DllFieldEventTakinobori_00000198(&self->m_54->m_6c0, &actorPos);
                actorPos.y += h2;
                self->m_98->m_38 = actorPos;
            }
            Unk_TakiVec3 end;
            if (self->m_2c.y <= pos.y) {
                self->m_44 = pos;
                sub_DllFieldEventTakinobori_00000198(&self->m_54->m_6c0, &end);
                Unk_TakiHit hit;
                sub_DllFieldEventTakinobori_000001D8(&hit, self->m_18->m_10c->m_7c, self->m_18->m_10c);
                end.y = self->m_2c.y;
                sub_DllFieldEventTakinobori_000001E0(&hit, &end);
                sub_DllFieldEventTakinobori_000001E8(self->m_50, &hit);
                sub_DllFieldEventTakinobori_000001F0(self->m_50);
                self->m_44.y = self->m_2c.y;
                sub_DllFieldEventTakinobori_000001F8(0xA001A, 0, -1);
                self->m_1c++;
            }
            break;
        }
    case 4:
        sub_DllFieldEventTakinobori_000014E8(self);
        sub_DllFieldEventTakinobori_000001C0(self->m_20, MotionA(sub_DllFieldEventTakinobori_000001B8(self->m_18)->m_10, 3, self->m_a2), 0, 0.0f);
        sub_DllFieldEventTakinobori_000001C0(self->m_24, data_DllFieldEventTakinobori_0000303D[3][self->m_a2], 0, h0);
        sub_DllFieldEventTakinobori_00000200(data_DllFieldEventTakinobori_00003054[self->m_a2]);
        sub_DllFieldEventTakinobori_00000208(self->m_98, 0x19);
        self->m_1c++;
        break;
    case 5:
        {
            sub_DllFieldEventTakinobori_000014E8(self);
            Unk_TakiHit hit;
            if (sub_DllFieldEventTakinobori_000001C8(self->m_20)) {
                sub_DllFieldEventTakinobori_000001D8(&hit, self->m_18->m_10c->m_7c, self->m_18->m_10c);
                sub_DllFieldEventTakinobori_000001E0(&hit, &self->m_2c);
                sub_DllFieldEventTakinobori_000001E8(self->m_50, &hit);
                sub_DllFieldEventTakinobori_000001F0(self->m_50);
                self->m_1c++;
            } else {
                sub_DllFieldEventTakinobori_000001D8(&hit, self->m_18->m_10c->m_7c, self->m_18->m_10c);
                f32 t = sub_DllFieldEventTakinobori_00000210(self->m_20);
                Unk_TakiVec3 pos;
                pos.x = self->m_44.x + t * (self->m_2c.x - self->m_44.x);
                pos.y = self->m_44.y + t * (self->m_2c.y - self->m_44.y);
                pos.z = self->m_44.z + (self->m_2c.z - self->m_44.z) * t;
                sub_DllFieldEventTakinobori_000001E0(&hit, &pos);
                sub_DllFieldEventTakinobori_000001E8(self->m_50, &hit);
                sub_DllFieldEventTakinobori_000001F0(self->m_50);
            }
            break;
        }
    case 6:
        sub_DllFieldEventTakinobori_000001C0(self->m_20, MotionA(sub_DllFieldEventTakinobori_000001B8(self->m_18)->m_10, 4, self->m_a2), 0, 0.0f);
        sub_DllFieldEventTakinobori_000001C0(self->m_24, data_DllFieldEventTakinobori_0000303D[4][self->m_a2], 0, 0.0f);
        self->m_74[1]->vf18(1);
        sub_DllFieldEventTakinobori_00000218(self->m_74[1], &self->m_2c);
        self->m_74[1]->vf53(0, 1.0f);
        self->m_74[1]->vf53(1, 1.0f);
        self->m_74[1]->vf53(2, 1.0f);
        sub_DllFieldEventTakinobori_00000200(data_DllFieldEventTakinobori_00003064[self->m_a2]);
        self->m_74[0]->vf18(0);
        self->m_1c++;
    case 7:
        sub_DllFieldEventTakinobori_00000220(sub_DllFieldEventTakinobori_000001B8(self->m_18)->m_c)->m_29e = 1;
        if (sub_DllFieldEventTakinobori_000001C8(self->m_20)) {
            for (s32 i = 0; i < 2; i++) {
                sub_DllFieldEventTakinobori_00000228(self->m_84, self->m_74[i]);
            }
            self->m_1c++;
        }
        break;
    case 8:
        sub_DllFieldEventTakinobori_00000230(self->m_50, 0x800);
        return 1;
    }
    return 0;
}
