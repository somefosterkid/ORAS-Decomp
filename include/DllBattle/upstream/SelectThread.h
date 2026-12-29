#ifndef INCLUDE_DLLBATTLE_UPSTREAM_SELECTTHREAD_H
#define INCLUDE_DLLBATTLE_UPSTREAM_SELECTTHREAD_H

// from lovinitvernon/oras-decomp (CC0), src/DllBattle/unsorted/SelectThread.cpp: the declarations of that file; names are guesses
#include "types.h"

// btl::BtlvUiActSelect: loads its things in a thread of its own (the classes are the game's; the names of the fields are guesses).

extern "C" {
void* f_DllBattle_000001E8(u32 size, void* heap);
bool f_DllBattle_00001820(void* thread);  // it still runs
void f_DllBattle_00001830(void* thread, u32 a);  // lets it start
}

// the game's thread class, known by its constructor
struct t_DllBattle_00001828 {
    t_DllBattle_00001828(void* heap, u32 stack, u32 a);
    virtual ~t_DllBattle_00001828();
    virtual void v08();
    virtual void v0C();
    static void* operator new(__typeof__(sizeof(0)) size, void* heap) { return f_DllBattle_000001E8(size, heap); }
    u8 unk_4[0x24];
};

struct Unk_DllBattle_SelectKind {
    u8 a;
    u8 b;
    u8 c;
    u8 d;
};

struct Unk_DllBattle_SelectRoom {
    u8 unk_0[0x1C];
    void* heap;
};

struct Unk_DllBattle_SelectLoader;

namespace btl {
struct BtlvUiActSelect {
    class StartThread : public t_DllBattle_00001828 {
    public:
        StartThread(Unk_DllBattle_SelectLoader* owner, void* heap, const Unk_DllBattle_SelectKind& kind) : t_DllBattle_00001828(heap, 0x2000, 0), m_owner(owner), m_kind(kind) {}
        virtual ~StartThread();
        virtual void v0C();

        Unk_DllBattle_SelectLoader* m_owner;
        Unk_DllBattle_SelectKind m_kind;
    };
};
}

typedef btl::BtlvUiActSelect::StartThread Unk_StartThread;

struct Unk_DllBattle_SelectLoader {
    u8 unk_0[0x10];
    Unk_StartThread* thread;
    Unk_DllBattle_SelectRoom* room;

    void Start(const Unk_DllBattle_SelectKind& kind) {
        thread = new (room->heap) Unk_StartThread(this, room->heap, kind);
        f_DllBattle_00001830(thread, 0);
    }
};

struct Unk_DllBattle_ActSelect {
    u8 unk_0[0x5C];
    Unk_DllBattle_SelectLoader loader;
    u8 unk_74[0x2C];
    u8 done;
    Unk_DllBattle_SelectKind kind;
};

#endif
