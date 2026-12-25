//@flags: fpreg
//! 0x00325CAC sub_main_00325CAC
#include "types.h"
#include "Unk_Rec64_0010018C.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
#include "Unk_lyt_WindowFrame_00325CAC.h"
extern "C" void sub_main_0010018C(Unk_lyt_Vec2 *, const void *, u32, u32);
extern "C" void sub_main_00329E70(Unk_lyt_Drawer *, const Unk_lyt_Vec2 *, const Unk_lyt_Vec2 *);
extern "C" void sub_main_0032A3C8(Unk_lyt_Drawer *, const Unk_lyt_Vec2 *, const Unk_lyt_Vec2 *, s32, s32, s32);
extern "C" void sub_main_0050C0FC(void *, f32, f32, f32, f32);
extern u32 data_005B10AC[];
extern u32 data_005B10CC[];
extern int data_00323114;

static __forceinline void SetVec(Unk_lyt_Vec2 *v, f32 x, f32 y) {
    v->x = x;
    v->y = y;
}

static __forceinline u32 GetFlipBits(const u8 &flip, u8 index) {
    return data_005B10AC[index] | data_005B10CC[flip];
}

static __forceinline void Piece1(void *v_1b8, u32 flip) { sub_main_0050C0FC(v_1b8, (f32)flip, 0.0f, 0.0f, 0.0f); }
extern "C" void sub_main_00325CAC(Unk_lyt_Window *self, Unk_lyt_Drawer *drawer, const Unk_lyt_Vec2 *base,
                                  const Unk_lyt_Frame *frames, const Unk_lyt_FrameSize *frame, u32 alpha) {
    Unk_lyt_Vec2 size[4];
    Unk_lyt_Vec2 pos[4];
    sub_main_0010018C(size, &data_00323114, sizeof(Unk_lyt_Vec2), 4);
    Unk_lyt_DrawState *state = drawer->m_80;
    pos[0].x = base->x;
    Unk_lyt_DrawState * state_in = state;
    size[0].x = self->m_48.x - frame->r;
    size[0].y = frame->t;
    SetVec(&pos[1], base->x + self->m_48.x - frame->r, base->y);
    size[1].x = frame->r;
    size[1].y = self->m_48.y - frame->b;
    SetVec(&pos[2], base->x, base->y - frame->t);
    size[2].x = frame->l;
    size[2].y = self->m_48.y - frame->t;
    SetVec(&pos[3], base->x + frame->l, base->y - self->m_48.y + frame->b);
    size[3].x = self->m_48.x - frame->l;
    size[3].y = frame->b;
    bool started = false;
    for (s32 i = 0; i <= 3; i++) {
        const Unk_lyt_Frame *f = &frames[i];
        if (f->m_4 != 0 && (f->m_4->m_30 & 3) != 0) {
            f->m_4->Setup(drawer, alpha, 0);
            u32 flip = GetFlipBits(f->m_0, (u8)i);
            void * v_1b8 = state_in->m_1b8;
            Piece1(v_1b8, flip);
            if (!(started)) {
                sub_main_0032A3C8(drawer, &pos[i], &size[i], 0, 0, 0);
                started = true;
            } else {
                sub_main_00329E70(drawer, &pos[i], &size[i]);
            }
        }
    }
}
