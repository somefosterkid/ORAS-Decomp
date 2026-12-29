#ifndef INCLUDE_DLLBATTLE_UPSTREAM_MOVETASKS_CLASSES_H
#define INCLUDE_DLLBATTLE_UPSTREAM_MOVETASKS_CLASSES_H

// from lovinitvernon/oras-decomp (CC0): the classes of MoveTasks.cpp; names are guesses
#include "types.h"
#include "DllBattle/upstream/MoveParts.h"
#include "Vec3.h"
#include "DllBattle/upstream/MoveTasks.h"

struct Unk_ChangeWork : public Unk_DllBattle_MoveWork {
    void* target;
    Unk_Change* change;
};

struct Unk_ChangeAtWork : public Unk_DllBattle_MoveWork {
    u32 sound;
    u32 slot;
    u32 mode;
    Unk_Change* change;
};

struct Unk_FigureWork : public Unk_DllBattle_MoveWork {
    Unk_DllBattle_Figure* figure;
    u32 part;
    u32 frame;
    Unk_Way* way;
    Unk_Change* size;
};

struct Unk_StageWork : public Unk_DllBattle_MoveWork {
    Unk_Way* way;
    Unk_Change* size;
};

struct Unk_ModelWork : public Unk_DllBattle_MoveWork {
    u32 who;
    Unk_Way* at;
    Unk_Way* turn;
    Unk_Change* size;
};

struct Unk_RoundWork : public Unk_DllBattle_MoveWork {
    Unk_TransVec3 middle;
    f32 height;
    f32 far;
    Unk_Change* angle;
};

struct Unk_SwingWork : public Unk_DllBattle_MoveWork {
    void* target;
    Unk_Change* swing;
    Unk_Change* size;
    u32 axis;
};

struct Unk_WaveWork : public Unk_DllBattle_MoveWork {
    Unk_Change* wave;
    Unk_Change* size;
    u32 kind;
};

struct Unk_WayWork {
    Unk_DllBattle_Tasks* tasks;
    Unk_Way* way;
    void* target;
};

struct Unk_Piece {
    virtual void v00();
    virtual void v04();
    virtual void v08();
    virtual void v0C();
    virtual void v10();
    virtual const Unk_TransVec3* GetTurn();
    virtual void SetTurn(const Unk_TransVec3* turn);
    virtual void SetTurn3(f32 x, f32 y, f32 z);
};

struct Unk_ShakeWork : public Unk_DllBattle_MoveWork {
    Unk_Piece* target;
    Unk_Way* way;
    s32 times;
};

struct Unk_Pieces {
    u8 unk_0[0x194];
    Unk_DllBattle_Tasks* tasks;
    u8 unk_198[0x190];
    s32 counts[10];
    Unk_Piece** pieces[10];
};

struct Unk_Span_MoveTasks {
    s32 start;
    s32 end;
    u32 kind;
};

struct Unk_TurnCommand {
    u32 unk_0;
    Unk_Span_MoveTasks span;
};

struct Unk_ParticleInfo;
// btl::BtlvParticle, known by its constructor
struct t_DllBattle_0005EC48 {
    t_DllBattle_0005EC48(Unk_ParticleInfo* info, Unk_DllBattle_Game_MoveTasks* game, u32 kind);
    static void* operator new(__typeof__(sizeof(0)) size, Unk_TransHeap* heap) { return f_DllBattle_000001E8(size, heap); }
    u8 unk_0[0xB0];
    void* link;
    u8 unk_B4[0xA8];
};

struct Unk_List {
    u32 count;
    void* head;
};

struct Unk_Particles {
    Unk_DllBattle_Game_MoveTasks* game;
    Unk_List list;
};

struct Unk_SwitchWork : public Unk_DllBattle_MoveWork {
    void* target;
    u8 on;
};

struct Unk_ThreeWork : public Unk_DllBattle_MoveWork {
    u32 a;
    u32 b;
    u32 c;
};


#endif
