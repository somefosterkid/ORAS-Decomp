//@flags: fpreg
//! DllBattle:0x0002646C sub_DllBattle_0002646C
#include "types.h"
#include "DllBattle/BtlEventVar.h"
#include "DllBattle/CmdPacketBuf.h"
#include "DllBattle/BtlEventHandlers.h"

extern "C" s32 sub_DllBattle_000B6188(u32 monId, u32 kind);

static __forceinline void SendMessage(BtlServerFlow *flow, u8 monId, u8 kind)
{
    s32 id = -1;
    switch (kind) {
    case 0x0: id = 0x84; break;
    case 0x1: id = 0x88; break;
    case 0x2: id = 0x8c; break;
    case 0x3: id = 0x90; break;
    case 0x4: id = 0x94; break;
    case 0x5: id = 0x98; break;
    case 0x6: id = 0x9c; break;
    case 0x7: id = 0xa0; break;
    case 0x8: id = 0xa4; break;
    case 0xe: id = 0xd8; break;
    case 0xb: id = 0xac; break;
    case 0xc: id = 0xb0; break;
    case 0xd: id = 0xb4; break;
    default: break;
    }
    if (id >= 0) {
        sub_DllBattle_0007132C(flow->m_cmd, 0x69, id, monId, 0xFFFF0000);
    }
}

//! DllBattle:0x0002646C sub_DllBattle_0002646C
static __forceinline s32 Step1(BtlServerFlow *flow, const Btl_RequestBits *bits, s32 result) {
    for (u32 i = 0; i < 0x11; i++) {
        if (bits->set.IsSet(i)) {
            u8 kind = i;
            u8 kind2 = kind;
            if (sub_DllBattle_000B6188(bits->unk_8, kind2) != 0) {
                SendMessage(flow, bits->unk_8, kind);
                result = 1;
            }
        }
    }
    return result;
}
extern "C" s32 sub_DllBattle_0002646C(BtlServerFlow *flow, const Btl_RequestBits *req)
{
    const Btl_RequestBits *bits = req;  // needed for the match
    s32 result = 0;
    result = Step1(flow, bits, result);
    return result;
}
