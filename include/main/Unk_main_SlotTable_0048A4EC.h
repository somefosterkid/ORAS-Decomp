#ifndef MAIN_UNK_MAIN_SLOTTABLE_0048A4EC_H
#define MAIN_UNK_MAIN_SLOTTABLE_0048A4EC_H
#include "types.h"
#include "Unk_main_vtable_005DDC08.h"
#include "Unk_main_vtable_005E1318.h"
// g6t961: the table set up by code.bin 0x0048A2E8 (rev2) and filled by 0x0048A304: offsets and widths are the game's,
// names are guesses. Records are 18 bytes (count * 9 * 2), allocated from the heap passed to Init.
struct Unk_main_SlotTable_0048A4EC {
    u32 m_owner0;
    Unk_main_vtable_005E1318 *m_src4;
    u8 m_flag8;
    u8 unk_9[7];
    u8 *m_recs10;
    u32 m_count14;
};
// fills the table from src (code.bin 0x0048A304)
extern "C" void sub_main_0048A508(Unk_main_SlotTable_0048A4EC *table, Unk_main_vtable_005DDC08 *heap,
                                  Unk_main_vtable_005E1318 *src);
#endif
