#ifndef INCLUDE_DLLFIELD_UPSTREAM_EVENTCALLSHORTCUTBUTTON_H
#define INCLUDE_DLLFIELD_UPSTREAM_EVENTCALLSHORTCUTBUTTON_H

// from lovinitvernon/oras-decomp (CC0), src/DllField/field/EventCallShortcutButton.cpp: the declarations of that file; names are guesses
#include "types.h"

#include "DllField/upstream/FieldEvent.h"

// The event of calling something with a shortcut button.
// The class is the game's (RTTI); the other names are guesses.

namespace gfl {
namespace heap {

class NwAllocator {
public:
    NwAllocator(Unk_Heap* heap);
    virtual ~NwAllocator();
    Unk_Heap* m_heap;
    bool unk_8;
};

}  // namespace heap
}  // namespace gfl

Unk_Heap* f_DllField_00000278(u32 id);

namespace field {

class EventCallShortcutButton : public gamesystem::GameEvent {
public:
    EventCallShortcutButton(Unk_Heap* heap);
    virtual ~EventCallShortcutButton();
    virtual bool Unk_v2();
    virtual void Unk_v3();
    virtual s32 Unk_v4();
    virtual void Unk_v5();

    Unk_Heap* unk_18;
    Unk_Heap* unk_1C;
    gfl::heap::NwAllocator* m_allocator;
    u32 unk_24;
    u32 unk_28;
    bool unk_2C;
};


#endif
