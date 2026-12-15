#ifndef UNK_MAIN_VTABLE_005D8094_H
#define UNK_MAIN_VTABLE_005D8094_H

#include "types.h"
#include "Unk_main_vtable_005D80B8.h"

// The same layout as Unk_main_vtable_005D80B8 (written by tools/g6/genfamily.py --classes:
// a family sibling's class, its functions matched with this class's values).
class Unk_main_vtable_005D8094 {
public:
    virtual ~Unk_main_vtable_005D8094();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4(int index);
    virtual u32 vf5();
    virtual void vf6(u32 value);

    static void operator delete(void* p);

    u32 m_4;
    u8 *m_8;
    u8 unk_C;
    u8 m_default;
};

#endif
