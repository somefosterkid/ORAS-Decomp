//@flags: fpregNoai
//! DllBattle:0x0002EA58 sub_DllBattle_0002EA58
#include "types.h"
#include "DllBattle/BtlEventVar.h"
#include "DllBattle/Btl_CmdKind08.h"
#include "DllBattle/Unk_DllBattle_NodeList.h"
#include "DllBattle/sub_DllBattle_0006D88C.h"
#include "DllBattle/BattleMsgWork.h"
#include "Unk_main_vtable_005DF560.h"

// kept for its caller
namespace u_0006D88C {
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
}
using ::u_0006D88C::sub_DllBattle_0006D88C;

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;

extern "C" u32 sub_DllBattle_000003C0(Unk_DllBattle_ItemTable *table, s32 waza, int param);
extern "C" void *sub_DllBattle_0006FCCC(void *queue, u32 kind, u32 id);
typedef s8  M2C_UNK8;
extern "C" undefined4 sub_DllBattle_0002EA58(undefined4 param_1,BtlServerFlow *param_2,u8 *param_3,undefined4 param_4, undefined4 param_5,uint param_6)
{
    undefined4 h0 = param_4;
    short h1 = *(short *)(param_3 + 0x116);
    uint h10 = param_6;
    s32 kept = 0x186;
    uint h3 = param_6;
    uint h8 = h3;
    {
        uint uCount;
        s32 h5 = 0;
        uCount = h5;
        if ((((h1 != 0) && (uCount = 1, *(short *)(param_3 + 0x124) != 0)) && (uCount = 2, *(short *)(param_3 + 0x132) != 0)) && (uCount = 3, *(short *)(param_3 + 0x140) != 0)) {
            uCount = 4;
        }
        uint h12 = param_6;
        if (((s16)uCount & 0xff) > h12) {
            u32 h6 = h8 * 0xe;
            byte bVar1 = *(byte *)(param_3 + 0x19);
            param_3 = param_3 + h6;
            if (*(short *)(param_3 + 0x116) == 0) {
                s32 h2 = 0;
                sub_DllBattle_000003A8(h2, h2, (s8)h2);
            }
            u8 * h13 = param_3 + 0x119;
            u8 * h7 = param_3 + 0x118;
            byte h9 = *(byte *)(h7);
            uint h14 = (uint)*(byte *)(h13);
            h14 = (s16)h14 - (uint)h9 & 0xff;
            h12 = sub_DllBattle_000003C0(data_DllBattle_001092B0.m_items,h0,0x3d);
            bool bVar7 = 0x7e < h12;
            if (h12 != 0x7f) {
                uint h4 = h14;
                bVar7 = h12 <= h4;
            }
            bool h11 = bVar7 && (h12 != 0x7f && h12 != h14);
            if (h11) {
                h14 = h12 & 0xff;
            }
            h14 = h14;
            if (h14 != 0) {
                s32 arg1_1 = 8;
                Btl_CmdKind08 *cmd = static_cast<Btl_CmdKind08 *>(sub_DllBattle_0006FCCC(&param_2->m_state, arg1_1, bVar1));
                cmd->m_4 = h14;
                cmd->m_5 = bVar1;
                cmd->m_6 = h10;
                cmd->m_7 |= 2;
                Unk_00051210 *str = &cmd->m_8;
                str->Setup(2, kept);
                str->AddArg(bVar1);
                str->AddArg(*(u16 *)(param_3 + 0x116));
                sub_DllBattle_0006D88C(param_2, cmd);
                return 1;
            }
        }
    }
    return 0;
}
