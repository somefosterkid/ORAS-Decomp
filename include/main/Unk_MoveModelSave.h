#ifndef HOIST_UNK_MOVEMODELSAVE_H
#define HOIST_UNK_MOVEMODELSAVE_H

#include "types.h"
#include "main/Unk_MoveModelSaveEntry.h"

struct Unk_MoveModelSave {
    void* vptr;
    Unk_MoveModelSaveEntry entries[0x20];
};

#endif
