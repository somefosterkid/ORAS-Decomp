#ifndef INCLUDE_DLLFIELD_UNK_KEYHOLDER_H
#define INCLUDE_DLLFIELD_UNK_KEYHOLDER_H

#include "types.h"
#include "types.h"
#include "Unk_Key16_0016BD7C.h"

// The polymorphic object DllField:000B7D30 and 000B7E4C work on (only the slots they call are known).
class Unk_DllField_KeyOwner {
public:
    virtual Unk_Key16_0016BD7C vf0();
    virtual void vf1();
    virtual bool vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    virtual void vf6();
    virtual void vf7();
    virtual s32 vf8(const Unk_Key16_0016BD7C &key, u32 id);
};

// what sub_004E73BC returns (read by offset only)
struct Unk_DllField_KeyRec {
    u32 m_0;
    u32 m_4;
    u64 m_8;
};

// the two argument objects: the owner sits at +0x10 (000B7D30) and at +8 (000B7E4C)
struct Unk_DllField_Holder10 {
    u8 unk_0[0x10];
    Unk_DllField_KeyOwner *m_10;
};
struct Unk_DllField_Holder8 {
    u8 unk_0[8];
    Unk_DllField_KeyOwner *m_8;
};

#endif
