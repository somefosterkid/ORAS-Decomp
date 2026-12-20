#ifndef INCLUDE_UNK_DLLSEQUENCE_THIS_00006068_H
#define INCLUDE_UNK_DLLSEQUENCE_THIS_00006068_H
#include "types.h"
#include "Vec3.h"

// Owner reached through this+0xC: a lookup table at +0x160 (key word, then an object-pointer array).
struct Unk_DllSequence_Table_00006068 {
    u32 m_key;
    void **m_objs;
};

class Unk_DllSequence_Owner_00006068 {
public:
    u8 unk_0[0x160];
    Unk_DllSequence_Table_00006068 m_160;
};

// Object (DllSequence:0x6068) that pushes four Vec3 values to the object found for its key.
class Unk_DllSequence_this_00006068 {
public:
    u8 unk_0[0xc];
    Unk_DllSequence_Owner_00006068 *m_C;
    u8 unk_10[0x1b];
    u8 m_2B;
    u8 unk_2C[0x20];
    Vec3 m_4C;
    Vec3 m_58;
    Vec3 m_64;
    Vec3 m_70;
};
#endif
