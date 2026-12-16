#ifndef HOIST_UNK_DLLBATTLE_00003144_OWNED_H
#define HOIST_UNK_DLLBATTLE_00003144_OWNED_H

#include "types.h"

class Unk_DllBattle_00003144_Owned {
public:
    virtual ~Unk_DllBattle_00003144_Owned();
    virtual void Unk_08();
    virtual void Unk_0C();
    virtual void Finalize(); // slot +0x10 (guess: shuts the object down before delete)
};

#endif
