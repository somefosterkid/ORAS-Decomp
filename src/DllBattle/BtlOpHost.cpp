//~ DllBattle:0x0000819C sub_DllBattle_0000819C
#include "types.h"
#include "DllBattle/BtlOpStream.h"
extern "C" s32 sub_DllBattle_0000745C(BtlOpHost *);

static inline u8 Kind(const BtlOpByte *b, u8 *flag) { *flag = b->m_flag; return b->m_kind; }
extern "C" s32 sub_DllBattle_0000819C(BtlOpHost *self) {
    if (self->m_c8 != 0) {
        s32 r = sub_DllBattle_0000745C(self);
        if (r != 0) {
            BtlOpStream *st = self->m_stream;
            s32 *cur = &st->m_cur[self->m_chan];
            u8 flag;
            u8 kind = Kind(&st->m_buf[*cur], &flag);
            if (kind == 2) {
                *cur += 1;
                if (flag) {
                    self->m_flags |= 8;
                }
            }
        }
        return r;
    }
    BtlOpStream *st = self->m_stream;
    s32 *cur = &st->m_cur[self->m_chan];
    u8 kind = st->m_buf[*cur].m_kind;
    if (kind == 2) {
        *cur += 1;
    }
    return 1;
}
