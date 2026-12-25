//! 0x0014A53C sub_main_0014A53C
#include "types.h"
#include "nw/snd/BankFileReader.h"
#include "proto/sub_main_0017D054.h"
static __forceinline void Reset(BankFileReader *s) { s->m_0 = 0; s->m_4 = 0; s->m_8 = 0; }
static __forceinline void Setup(BankFileReader *self, const u8 *data) {
    if (data && reinterpret_cast<const Unk_BankFileHeader *>(data)->m_0 == 0x4B4E4243 && reinterpret_cast<const Unk_BankFileHeader *>(data)->m_8 + 0xFF000000 <= 0x100) {
        self->m_0 = data;
        const u8 *p = reinterpret_cast<const u8 *>(sub_main_0017D054(data) + 1);
        self->m_8 = 1;
        self->m_4 = p;
    }
}
extern "C" BankFileReader *sub_main_0014A53C(BankFileReader *self, const u8 *data) {
    Reset(self);
    Setup(self, data);
    return self;
}
