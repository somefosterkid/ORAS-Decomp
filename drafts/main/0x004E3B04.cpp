//! 0x004E3B04 _Z17DrawCodeGetHandlePvj
#include "types.h"
#include "main/Unk_main_004E3B04.h"
extern "C" u16 *sub_main_0011FBB8(u8 *table, u16 id);
static __forceinline u8 * Value1(u8 **val_1) { u8 *r = * val_1 + 0x13140; return r; }
static __forceinline u8 *Table(Unk_main_004E3B04 *self) { return Value1(self->m_04); }
static __forceinline bool IsX(const u32 &id) { return id - 0x7A <= 0xF; }
u32 DrawCodeGetHandle(void *work, unsigned int id) {
    Unk_main_004E3B04 *self = (Unk_main_004E3B04 *)work;
    u8 *table = Table(self);
    if (IsX(id)) {
        return *sub_main_0011FBB8(table, id + 0x3FA6);
    }
    return id;
}
