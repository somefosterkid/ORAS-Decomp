#ifndef INCLUDE_DLLBATTLE_UNK_DLLBATTLE_00094278TYPES_H
#define INCLUDE_DLLBATTLE_UNK_DLLBATTLE_00094278TYPES_H
#include "types.h"
// One entry of the table at DllBattle 0x000DABC4 (stride 0x18). Only the touched fields are known.
struct Unk_DllBattle_000DABC4_Entry {
    u8 m_00;
    u8 m_01[7];
    u32 m_08;
    u8 m_0c[2];
    u8 m_0e;
    u8 m_0f[9];
};
// The object held at +0x20 of the battle page: slot 13 (0x34) is queried.
class Unk_DllBattle_00094278_Query {
public:
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    virtual void vf6();
    virtual void vf7();
    virtual void vf8();
    virtual void vf9();
    virtual void vf10();
    virtual void vf11();
    virtual void vf12();
    virtual Unk_DllBattle_00094278_Query *vf13();
};
#endif
