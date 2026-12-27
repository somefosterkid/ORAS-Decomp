//@flags: fpreg
//! DllStrInput:0x00004414 sub_DllStrInput_00004414
#include "types.h"
#include "DllStrInput/Unk_DllStrInput_00004414.h"

extern "C" s32 sub_DllStrInput_00000180(void);
extern "C" void *sub_DllStrInput_000001A8(u32 size, Unk_DllStrInput_4414_Heap *heap);
extern "C" void sub_DllStrInput_00000228(u32 sound, u32 a1, s32 a2, u32 a3);
extern "C" void sub_DllStrInput_000002E8(s32 allocation);
extern "C" s32 sub_DllStrInput_00000350(s32 id);
extern "C" s32 sub_DllStrInput_00000390(s32 a0, s32 a1);
extern "C" s32 sub_DllStrInput_000003A8(s32 a0, u8 *a1);
extern "C" u32 sub_DllStrInput_00000410(u8 id);
extern "C" void sub_DllStrInput_00000418(void *window, Unk_DllStrInput_4414_Heap *heap, u32 handle, s32 a3);
extern "C" void sub_DllStrInput_00000420(void *window, Unk_DllStrInput_4414_Params *params);
extern "C" s32 sub_DllStrInput_00000428(void *window, s32 *a1);
extern "C" void sub_DllStrInput_00000430(void *window, u32 handle);
extern "C" Unk_DllStrInput_4414_Obj *sub_DllStrInput_00000438(void *mem, s32 a1, Unk_DllStrInput_4414_Heap *heap);
extern "C" void sub_DllStrInput_00000440(Unk_DllStrInput_4414_Obj *obj, s32 index, s32 id);
extern "C" s32 sub_DllStrInput_00000448(void);
extern "C" s32 sub_DllStrInput_00000450(s32 a0, u32 a1, s32 a2, u8 *a3, Unk_DllStrInput_4414 *a4, s32 a5);
extern "C" void sub_DllStrInput_00000458(s32 a0, s32 a1);
extern "C" void sub_DllStrInput_00000460(s32 a0);
extern "C" void sub_DllStrInput_00003254(Unk_DllStrInput_4414_Data *data, s32 a1, u8 *a2);
extern "C" s32 sub_DllStrInput_00004900(Unk_DllStrInput_4414 *self);
extern "C" const s32 data_DllStrInput_00007750[];
extern "C" const Unk_DllStrInput_4414_Entry data_DllStrInput_0000740C[];

static __forceinline bool IsDone(Unk_DllStrInput_4414_State *state) {
    if (state->m_20 == 7) {
        return true;
    }
    if (sub_DllStrInput_00000180() == data_DllStrInput_00007750[state->m_20]) {
        if (++state->m_20 == 7) {
            return true;
        }
    }
    return false;
}

static __forceinline void Search(Unk_DllStrInput_4414 *self, Unk_DllStrInput_4414_State *state,
                                 Unk_DllStrInput_4414_Seq *seq) {
    Unk_DllStrInput_4414_Data *data = state->m_0;
    s32 id = sub_DllStrInput_00000390(data->m_4, 1);
    for (s32 i = 1; i <= 0x2d1; i++) {
        sub_DllStrInput_00000440(data->m_1c, i, id);
        if (sub_DllStrInput_000003A8(sub_DllStrInput_00000350(id), seq->m_24)) {
            seq->m_1c = 5;
            return;
        }
    }
    state->m_20++;
    seq->m_1c = 1;
}

extern "C" s32 sub_DllStrInput_00004414(Unk_DllStrInput_4414 *self) {
    Unk_DllStrInput_4414_Obj * h10;
    Unk_DllStrInput_4414_Seq *seq = &self->m_4;
    Unk_DllStrInput_4414_State *state = self->m_64;
    switch (seq->m_1c) {
    case 0:
        Unk_DllStrInput_4414_State * h3 = state;
        h3->m_20 = 0;
        seq->m_1c = 1;
    case 1:
        if (!(!IsDone(state))) {
            seq->m_1c = 1;
        } else {
            Unk_DllStrInput_4414_Data *data = state->m_0;
            s32 key = data_DllStrInput_00007750[state->m_20];
            void *window = seq->m_8;
            Unk_DllStrInput_4414_Heap *heap = self->m_6c;
            for (u32 i = 0; i < 7; i++) {
                s32 h8 = key;
                if (data_DllStrInput_0000740C[i].m_0 == h8) {
                    data->m_28 = sub_DllStrInput_00000410(data_DllStrInput_0000740C[i].m_4);
                    sub_DllStrInput_00000418(window, heap, data->m_28, 0);
                    Unk_DllStrInput_4414_Params params;
                    params.m_0 = 0xf;
                    params.m_4 = data->m_28;
                    params.m_8 = 0x62;
                    params.m_10.Set(heap->vf34(), heap);
                    params.m_20.Set(&data->m_20, &data->m_24);
                    params.m_18.Set(heap, 4);
                    sub_DllStrInput_00000420(window, &params);
                    break;
                }
            }
            seq->m_1c = 2;
        }
        break;
    case 2:
        {
            Unk_DllStrInput_4414_Data *data = state->m_0;
            Unk_DllStrInput_4414_Heap *heap = self->m_6c;
            void *window = seq->m_8;
            Unk_DllStrInput_4414_Seq * h0 = seq;
            Unk_DllStrInput_4414_State * h6 = state;
            if (sub_DllStrInput_00000428(window, &data->m_20)) {
                u32 h2 = data->m_28;
                sub_DllStrInput_00000430(window, h2);
                Unk_DllStrInput_4414_Obj *obj = (Unk_DllStrInput_4414_Obj *)sub_DllStrInput_000001A8(sizeof(Unk_DllStrInput_4414_Obj), heap);
                if (obj) {
                    u32 h9 = data->m_20;
                    obj = sub_DllStrInput_00000438(obj, h9, heap);
                }
                h10 = obj;
                data->m_1c = h10;
                Unk_DllStrInput_4414_State * h1 = state;
                Unk_DllStrInput_4414_State * h4 = h6;
                Search(self, h4, h0);
                Unk_DllStrInput_4414_Data *done = h1->m_0;
                delete done->m_1c;
                sub_DllStrInput_000002E8(done->m_20);
            }
            break;
        }
    case 3:
        state->m_1c = 8;
        if (!sub_DllStrInput_00000450(sub_DllStrInput_00000448(), self->m_80, 0xff, seq->m_24, self, 0xf)) {
            break;
        }
        sub_DllStrInput_00000458(state->m_0->m_18, 1);
        seq->m_1c = 4;
    case 4:
        switch (state->m_1c) {
        case 0:
            seq->m_1c = 5;
            break;
        case 2:
            u32 h5 = state->m_0->m_18;
            sub_DllStrInput_00000458(h5, 0);
            sub_DllStrInput_00000460(sub_DllStrInput_00000448());
            sub_DllStrInput_00000228(0x6000C, 0, -1, 0);
            state->m_24 = 1;
            sub_DllStrInput_00003254(state->m_0, 0, self->m_68);
            seq->m_1c = 0;
            return 4;
        case 3:
            sub_DllStrInput_00000458(state->m_0->m_18, 0);
            sub_DllStrInput_00000460(sub_DllStrInput_00000448());
            sub_DllStrInput_00000228(0x6000C, 0, -1, 0);
            state->m_24 = 1;
            sub_DllStrInput_00003254(state->m_0, 1, self->m_68);
            seq->m_1c = 0;
            return 4;
        }
        break;
    case 5:
        sub_DllStrInput_00000458(state->m_0->m_18, 0);
        sub_DllStrInput_00000460(sub_DllStrInput_00000448());
        return sub_DllStrInput_00004900(self);
    }
    return 6;
}
