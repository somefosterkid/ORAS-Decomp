#ifndef UNK_MAIN_0012AAA0_H
#define UNK_MAIN_0012AAA0_H
#include "types.h"
// Types of 0x0012AAA0; names and field meanings are guesses from its accesses.
class Unk_0012AAA0_Accessor {
public:
    virtual void vf0();
    virtual void vf1();
    virtual void *GetResource(u32 type, const char *name, u32 *size);
};
struct Unk_0012AAA0_Entry {
    u32 unk_0;
    const u32 *m_4;                  // number of names
    u32 unk_8;
    const char (*m_C)[64];
    u32 unk_10;
    Unk_0012AAA0_Accessor *m_14;
    u8 unk_18[0x30];
};
struct Unk_0012AAA0_Table {
    Unk_0012AAA0_Entry *m_0;
    u32 m_4;
    Unk_0012AAA0_Entry *At(u32 index) const { return index < m_4 ? &m_0[index] : 0; }
};
struct Unk_0012AAA0_Obj {
    u32 unk_0;
    void *m_4;
    void *m_8;
    u32 unk_C;
    Unk_0012AAA0_Table *m_10;
};
struct Unk_0012AAA0 {
    Unk_0012AAA0_Obj *m_0;
};
#endif
