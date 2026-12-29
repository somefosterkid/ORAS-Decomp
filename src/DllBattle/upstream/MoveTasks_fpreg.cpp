//@flags: fpreg
// from lovinitvernon/oras-decomp (CC0), src/DllBattle/unsorted/MoveTasks.cpp
#include "types.h"
#include "DllBattle/upstream/MoveParts.h"
#include "Vec3.h"
#include "DllBattle/upstream/MoveTasks.h"
#include "DllBattle/upstream/MoveTasks_classes.h"

//! DllBattle:0x0005D0E8 f_DllBattle_0005D0E8
extern "C" void f_DllBattle_0005D0E8(Unk_DllBattle_Tasks* me, void* target, const Unk_TransVec3& from, const Unk_TransVec3& to, f32 start, f32 end, s32 frames) {
    Unk_DllBattle_WaySizeWork* work = static_cast<Unk_DllBattle_WaySizeWork*>(me->Begin(f_DllBattle_00080254, sizeof(Unk_DllBattle_WaySizeWork), 10));
    Unk_TransHeap* heap = me->game->heap;
    work->Start(me);
    work->target = target;
    work->way = new (heap) Unk_EvenWay(from, to, frames, heap);
    work->size = new (heap) Unk_Even(start, end, frames);
}

//! DllBattle:0x00034BD4 f_DllBattle_00034BD4
extern "C" void f_DllBattle_00034BD4(Unk_DllBattle_Tasks* me, void* target, s32 frames, f32 start, f32 end) {
    Unk_ChangeWork* work = static_cast<Unk_ChangeWork*>(me->Begin(f_DllBattle_0007E918, sizeof(Unk_ChangeWork), 10));
    Unk_TransHeap* heap = me->game->heap;
    work->Start(me);
    work->target = target;
    work->change = new (heap) Unk_Even(start, end, frames);
}

//! DllBattle:0x00059178 f_DllBattle_00059178
extern "C" void f_DllBattle_00059178(Unk_DllBattle_Tasks* me, s32 frames, u32 sound, u32 slot, f32 start, f32 end, u32 mode) {
    Unk_ChangeAtWork* work = static_cast<Unk_ChangeAtWork*>(me->Begin(f_DllBattle_000377B8, sizeof(Unk_ChangeAtWork), 10));
    Unk_TransHeap* heap = me->game->heap;
    work->Start(me);
    work->sound = sound;
    work->slot = slot;
    work->mode = mode;
    work->change = new (heap) Unk_Even(start, end, frames);
}

//! DllBattle:0x00034DE0 f_DllBattle_00034DE0
extern "C" void f_DllBattle_00034DE0(Unk_DllBattle_Tasks* me, Unk_DllBattle_Figure* figure, u32 part, u32 frame, const Unk_TransVec3& to, f32 time, f32 end) {
    Unk_FigureWork* work = static_cast<Unk_FigureWork*>(me->Begin(f_DllBattle_0008C8E0, sizeof(Unk_FigureWork), 10));
    Unk_TransHeap* heap = me->game->heap;
    work->Start(me);
    work->figure = figure;
    work->part = part;
    work->frame = frame;
    Unk_DllBattle_Place_MoveTasks place;
    figure->v54(part, frame, &place);
    Vec3Init from(place.at.x, place.at.y, place.at.z);
    work->way = new (heap) Unk_EvenWay(*reinterpret_cast<const Unk_TransVec3*>(&from), to, static_cast<u32>(time), heap);
    work->size = new (heap) Unk_Even(place.size, end, static_cast<u32>(time));
}

static Unk_TransVec3 Sub(const Unk_TransVec3& a, const Unk_TransVec3& b) {
    Unk_TransVec3 way;
    way.x = a.x - b.x;
    way.y = a.y - b.y;
    way.z = a.z - b.z;
    return way;
}

static f32 Length(f32 x, f32 z) {
    return __sqrtf(x * x + z * z);
}

//! DllBattle:0x00034F4C f_DllBattle_00034F4C
// Goes around a point.
extern "C" void f_DllBattle_00034F4C(Unk_DllBattle_Tasks* me, const Unk_TransVec3& from, const Unk_TransVec3& middle, u32 kind, f32 turn, s32 frames) {
    Unk_TransVec3 way = Sub(from, middle);
    f32 start = f_DllBattle_00000570(way.x, way.z) * -0.0245436926f;
    Unk_TransHeap* heap = me->game->heap;
    Unk_RoundWork* work = static_cast<Unk_RoundWork*>(me->Begin(f_DllBattle_0007F754, sizeof(Unk_RoundWork), 10));
    work->Start(me);
    work->middle = middle;
    work->height = from.y;
    work->far = Length(way.x, way.z);
    switch (kind) {
    case 0:
        work->angle = new (heap) Unk_Even(start, start + turn, frames);
        break;
    case 1:
        work->angle = new (heap) gfl::math::TransCurveFast<f32>(start, start + turn, frames);
        break;
    case 2:
        work->angle = new (heap) gfl::math::TransCurveSlow<f32>(start, start + turn, frames);
        break;
    case 3:
        work->angle = new (heap) gfl::math::TransCurveSFS<f32>(start, start + turn, frames);
        break;
    }
}

//! DllBattle:0x0005CEF0 f_DllBattle_0005CEF0
extern "C" void f_DllBattle_0005CEF0(Unk_DllBattle_Tasks* me, void* target, s32 frames, u32 axis, f32 start, f32 end, f32 swingStart, f32 swingEnd) {
    Unk_SwingWork* work = static_cast<Unk_SwingWork*>(me->Begin(f_DllBattle_0007F8A4, sizeof(Unk_SwingWork), 10));
    Unk_TransHeap* heap = me->game->heap;
    work->Start(me);
    work->target = target;
    work->swing = new (heap) gfl::math::TransSin(swingStart, swingEnd, frames, 1.0f, 0.0f);
    work->size = new (heap) Unk_Even(start, end, frames);
    work->axis = axis;
}

//! DllBattle:0x00034C9C f_DllBattle_00034C9C
extern "C" void f_DllBattle_00034C9C(Unk_DllBattle_Tasks* me, s32 frames, u32 kind, f32 start, f32 end, f32 turns) {
    Unk_WaveWork* work = static_cast<Unk_WaveWork*>(me->Begin(f_DllBattle_0007EC1C, sizeof(Unk_WaveWork), 10));
    Unk_TransHeap* heap = me->game->heap;
    work->Start(me);
    work->wave = new (heap) gfl::math::TransSin(0.0f, turns, frames, 1.0f, 0.0f);
    work->size = new (heap) Unk_Even(start, end, frames);
    work->kind = kind;
}

static void Turn(Unk_DllBattle_Tasks* tasks, Unk_Piece* piece, const Unk_TransVec3& from, const Unk_TransVec3& to, s32 frames) {
    void* data = tasks->Begin(f_DllBattle_00086970, sizeof(Unk_WayWork), 10);
    Unk_WayWork* work = static_cast<Unk_WayWork*>(data);
    Unk_TransHeap* heap = tasks->game->heap;
    work->tasks = tasks;
    work->way = new (heap) Unk_EvenWay(from, to, frames, heap);
    work->target = piece;
}

// Turns every piece of a kind back, over some frames or at once.
static void TurnBack(Unk_Pieces* me, u32 kind, s32 frames) {
    s32 count = me->counts[kind];
    for (s32 i = 0; i < count; i++) {
        Unk_Piece* piece = me->pieces[kind][i];
        if (frames == 0) {
            piece->SetTurn3(0.0f, 0.0f, 0.0f);
            continue;
        }
        Unk_TransVec3 to;
        to.x = 0.0f;
        to.y = 0.0f;
        to.z = 0.0f;
        Turn(me->tasks, piece, *piece->GetTurn(), to, frames);
    }
}

//! DllBattle:0x00089AE0 f_DllBattle_00089AE0
extern "C" void f_DllBattle_00089AE0(void* unused, Unk_Pieces* me, const Unk_TurnCommand* command) {
    Unk_Span_MoveTasks span = command->span;
    TurnBack(me, span.kind, span.end - span.start);
}

