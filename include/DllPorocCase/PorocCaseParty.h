#ifndef INCLUDE_DLLPOROCCASE_POROCCASEPARTY_H
#define INCLUDE_DLLPOROCCASE_POROCCASEPARTY_H

#include "types.h"
#include "main/Unk_003B62C8.h"

// party member lookup and the two queries the Poroc case makes about it
Unk_main_vtable_005DE8D4 *sub_004D38E0(Unk_003B62C8 *party, u32 index);
u32 sub_004D2878(Unk_main_vtable_005DE8D4 *mon, u32 kind);
u32 sub_main_004D2D84(Unk_main_vtable_005DE8D4 *mon, u8 *record);

#endif
