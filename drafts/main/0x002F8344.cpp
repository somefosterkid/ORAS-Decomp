//@flags: fpreg
//! 0x002F8344 sub_main_002F8344
#include "types.h"
#include "nw_gfx_SceneContext.h"
#include "main/gfx_CommandCursor.h"

extern "C" void sub_main_00183FA0(void *dst, const void *src, u32 size);   // copies words
extern const nw::gfx::ResLookupTable *data_0068EB2C[];   // the table each lookup unit holds

// size bytes of words behind the cursor, which moves past them
static __forceinline void PutWords(u32 *&cursor, const void *words, const u32 &size) {
    sub_main_00183FA0(cursor, words, size);
    cursor += size >> 2;
}

// load an image lookup table into unit index: 0x17 is the fog's table, the rest are the lighting tables
static __forceinline bool Bind(const nw::gfx::ResFogSampler *table, u32 index) {
    if (data_0068EB2C[index] == table) {
        return false;
    }
    data_0068EB2C[index] = table;
    return true;
}
extern "C" void sub_main_002F8344(const nw::gfx::ResFogSampler *table, u32 index) {
    if (!Bind(table, index)) {
        return;
    }
    const u32 &header = 0x000F01C5;
    const u32 &fogHeader = 0x000F00E6;
    const u8 *const &none = 0;
    u32 *cmd = data_0061E0BC;
    u32 *next = cmd + 2;
    if (index == 0x17) {
        cmd[0] = 0;
        cmd[1] = fogHeader;
    } else {
        if (index >= 7) {
            index += 1;
        }
        cmd[0] = index << 8;
        cmd[1] = header;
    }
    data_0061E0BC = next;
    PutWords(data_0061E0BC, table->m_LookupTable.ToPtrOr(none), table->m_Size);
}
