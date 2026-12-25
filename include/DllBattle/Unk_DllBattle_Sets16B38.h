#ifndef DLLBATTLE_UNK_DLLBATTLE_SETS16B38_H
#define DLLBATTLE_UNK_DLLBATTLE_SETS16B38_H
#include "types.h"

// An object owned by the sets below (class not known; deleted through its vtable).
class Unk_DllBattle_Owned16B38 {
public:
    virtual ~Unk_DllBattle_Owned16B38();
};

struct Unk_DllBattle_Set16B38 {
    Unk_DllBattle_Owned16B38 *m_0;
    Unk_DllBattle_Owned16B38 *m_4;
    Unk_DllBattle_Owned16B38 *m_8;
    Unk_DllBattle_Owned16B38 *m_c;
    Unk_DllBattle_Owned16B38 *m_10;
    u8 unk_14[0x38 - 5 * sizeof(void *)];
};

struct Unk_DllBattle_Sets16B38 {
    u8 unk_0[0x838];
    Unk_DllBattle_Set16B38 m_838[4];
};
#endif
