#ifndef UNK_MAIN_VTABLE_005DD3D4_H
#define UNK_MAIN_VTABLE_005DD3D4_H
#include "types.h"

#include "Unk_main_vtable_005DD408.h"

// owns an array of m_8 owned objects (m_4), destroyed in order, then the array
class Unk_main_vtable_005DD3D4 {
public:
    virtual ~Unk_main_vtable_005DD3D4();
    static void operator delete(void *p);  // the global deallocator (the D0's tail call)

    Unk_main_Owned **m_4;
    u32 m_8;

    void Release(u32 i);
};

// owns a two-slot array of owned objects (m_4)
class Unk_main_vtable_005DD4A0 {
public:
    virtual ~Unk_main_vtable_005DD4A0();

    Unk_main_Owned **m_4;
    u8 unk_8[0x38];  // typeinfer: object size from the allocation sites
};

#endif
