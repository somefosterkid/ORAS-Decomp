#ifndef UNK_MAIN_VTABLE_005D5F28_H
#define UNK_MAIN_VTABLE_005D5F28_H

#include "types.h"

// A global at 00612A50 whose +0x1c word tells the destructor there is something to release.
struct Unk_Global_00612A50 {
    u8 m_unk_0[0x1c];
    void* m_1c;
};

class Unk_main_vtable_005D5F28 {
public:
    virtual ~Unk_main_vtable_005D5F28();
    static void operator delete(void *p);  // the global deallocator (the D0's tail call)
    virtual void vf2();
    virtual void vf3();
};

#endif
