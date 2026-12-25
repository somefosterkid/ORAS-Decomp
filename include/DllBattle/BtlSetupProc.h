#ifndef INCLUDE_DLLBATTLE_BTLSETUPPROC_H
#define INCLUDE_DLLBATTLE_BTLSETUPPROC_H

#include "types.h"
#include "DllBattle/BtlClientCtx.h"
#include "DllBattle/Unk_DllBattle_00074AFC.h"
#include "DllBattle/Unk_DllBattle_000752C8.h"

// The object whose state functions are DllBattle 0x11BA8, 0x11DD8, 0x11F38, 0x1208C, 0x125CC, 0x12838:
// each gets the object and its step counter. Names are guesses, offsets are from their code.
class BtlSetupProc;
typedef s32 (BtlSetupProc::*BtlSetupProcFn)(s32 *step);

// received command block, stored by 0x11CA8: records of a head byte and up to 5 words from +2 on
struct BtlSetupCommand {
    u8 m_size;
    u8 m_1[5];
    u8 m_data[0x3c];
};

// the two halfwords 0x11F38 sends as one 4-byte message
struct BtlSetupReply {
    u16 m_0;
    u16 m_2;
};

// message being built: byte count, then the bytes sent
struct BtlSetupMessage {
    s32 m_size;
    s32 m_4;
    u8 m_data[4];
    void Clear() {
        m_size = 0;
        m_4 = 0;
    }
};

// client ids (below 10), sent as one message
struct BtlSetupIds {
    u8 m_id[10];
    u8 m_num;
    u8 Get(u32 i) const {
        return m_id[i];
    }
};

// received answer word
struct BtlSetupAction {
    u32 m_cmd : 4;
    u32 m_4 : 3;
    u32 m_index : 3;
    u32 m_rest : 22;
};

struct BtlSetupArgs {
    s32 m_value[6];
};

class BtlSetupProc {
public:
    BtlSetupProcFn m_fn;
    s32 m_step;
    u8 unk_c[0x4];
    BtlClientCtx *m_ctx;
    u8 unk_14[0x4];
    Unk_DllBattle_00074AFC_Parties *m_parties;
    Unk_DllBattle_000752C8_Entry m_entries[4];
    Unk_DllBattle_00074AFC_Work *m_work;
    u8 m_result;  // 0..5, what 0x77014 returned; 0x125CC picks the next state by it
    u8 unk_51[0x13];
    BtlSetupCommand m_command;
    BtlSetupReply m_reply;
    u8 unk_aa[0xa];
    BtlSetupArgs m_args[4];
    u8 m_argCount[4];
    u8 unk_118[0x4];
    u8 m_11c;  // one byte message, id 4
    u8 unk_11d[0x177b];
    BtlSetupMessage *m_message;
    BtlSetupIds m_ids;

    void SetFn(const BtlSetupProcFn &fn) {
        m_fn = fn;
        m_step = 0;
    }
};

#endif
