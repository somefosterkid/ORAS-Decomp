#ifndef UNK_MAIN_VTABLE_005D8070_H
#define UNK_MAIN_VTABLE_005D8070_H

#include "types.h"

// a per-slot value array: m_8 holds one u32 per slot, each set to m_default
class Unk_main_vtable_005D8070 {
public:
    virtual ~Unk_main_vtable_005D8070();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4(int index);
    virtual u32 vf5();
    virtual void vf6(u32 value);

    static void operator delete(void* p);

    u32 m_4;
    u32 *m_8;
    u8 unk_C[4];
    u32 m_default;
};

#endif
