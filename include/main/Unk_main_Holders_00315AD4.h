// the object code.bin 0x00315AD4 destroys: two owned pointers, each released through the heap its object names. Names are ours.
#ifndef UNK_MAIN_HOLDERS_00315AD4_H
#define UNK_MAIN_HOLDERS_00315AD4_H
#include "types.h"
#include "nw_ut_MoveArray_g6t697.h"

struct Unk_main_Owned_00315AD4 {
    virtual ~Unk_main_Owned_00315AD4();
    nw::os::IAllocator *m_allocator4;
};
struct Unk_main_Holder_00315AD4 {
    Unk_main_Owned_00315AD4 *m_object;
    u8 m_owns;
    ~Unk_main_Holder_00315AD4() {
        Unk_main_Owned_00315AD4 *object = m_object;
        if (object != 0 && m_owns != 0) {
            object->~Unk_main_Owned_00315AD4();
            object->m_allocator4->Free(object);
        }
    }
};
struct Unk_main_Holders_00315AD4 {
    u8 unk_0[0x10];
    Unk_main_Holder_00315AD4 m_10;
    Unk_main_Holder_00315AD4 m_18;
    ~Unk_main_Holders_00315AD4();
};

#endif
