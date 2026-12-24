#ifndef DLLTITLE_UNK_DLLTITLE_VTABLE_0001F150_H
#define DLLTITLE_UNK_DLLTITLE_VTABLE_0001F150_H

#include "types.h"
#include "Unk_DllTitle_vtable_0001F184.h"
#include "DllTitle/Unk_DllTitle_vtable_0001F100.h"
#include <stddef.h>

// The same layout as Unk_DllTitle_vtable_0001F184 (written by tools/g6/genfamily.py --classes:
// a family sibling's class, its functions matched with this class's values).
class Unk_DllTitle_vtable_0001F150 {
public:
    // placed in memory of the caller's allocator (null when it has none)
    static void* operator new(size_t size, Unk_DllTitle_vtable_0001F100_Poly* alloc) throw() { return alloc->vf2(size, 4); }
    Unk_DllTitle_vtable_0001F150() : field_4(0) {}
    virtual ~Unk_DllTitle_vtable_0001F150();
    virtual bool vf2(u32 width, u32 height, u32 format);
    virtual void vf3();
    virtual bool vf4(u32 a1, u32 a2);
    virtual bool vf5(u32 a1, u32 a2);
    virtual void vf6();
    virtual void vf7();  // slot 7 (typeinfer: vtable of 11 slots in the binary)
    virtual void vf8();  // slot 8 (typeinfer: vtable of 11 slots in the binary)
    virtual void vf9();  // slot 9 (typeinfer: vtable of 11 slots in the binary)
    virtual void vf10();  // slot 10 (typeinfer: vtable of 11 slots in the binary)


    u32 field_4;
};

#endif
