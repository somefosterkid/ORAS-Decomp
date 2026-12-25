#ifndef DLLFIELD_FIELDHEAP_H
#define DLLFIELD_FIELDHEAP_H

#include "types.h"
#include "HeapNew.h"

// The field heap interface is the game heap: DllField 000001F8 is the import of operator new (0x001235A8), which
// calls slot 7 of it.
class Unk_DllField_Heap : public Unk_main_Heap {
public:
    virtual Unk_main_Heap *GetHandle34();      // vtable +0x34: stored into the request (DllField 0x0005D008)
};

#endif
