//@flags: fpregO2
//! DllBattle:0x0006D88C sub_DllBattle_0006D88C
#include "types.h"
#include "DllBattle/BattleMsgWork.h"
#include "Unk_main_vtable_005DF560.h"
extern "C" void sub_DllBattle_000003A8(u32 a, u32 b, u32 c);
extern "C" void sub_DllBattle_0001A5C0(Unk_main_vtable_005DF560 *, BattleMsgWork *);
static __forceinline u32 Off(const BtlUsedBits *b, const void *m) { return (const u8 *)m - (const u8 *)(b + 1); }

extern "C" void sub_DllBattle_0006D88C(Unk_main_vtable_005DF560 *self, BattleMsgWork *msg) {
    sub_DllBattle_0001A5C0(self, msg);
    BtlUsedBits *bits = &self->m_437c_bits;
    BtlMsgHdrBits *hdr = &msg->m_hdr;
    if (hdr->m_len <= bits->m_used && Off(bits, msg) + hdr->m_len == bits->m_used) {
        bits->m_used -= hdr->m_len;
        return;
    }
    sub_DllBattle_000003A8(0, 0, 0);
}
