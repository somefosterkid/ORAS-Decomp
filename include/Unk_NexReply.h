#ifndef UNK_NEXREPLY_H
#define UNK_NEXREPLY_H

#include "types.h"

namespace nn {
namespace nex {
struct qResult {
    s32 m_code;
    s32 m_4;
    s32 m_8;
    bool IsSuccess() const;
};
} // namespace nex
} // namespace nn

struct Unk_ReplyTable;

struct Unk_ReplyMgr {
    u8 m_pad0[0x10];
    Unk_ReplyTable *m_table;
};

// receiver of a reply for a pending request
struct Unk_ReplyEntry;

struct Unk_ReplyWaiter {
    u8 m_pad0[0x68];
    int m_id;
    u8 m_pad1[0x80 - 0x6C];
    u8 m_error[4];
    void OnReply(const nn::nex::qResult *r);
};

// same layout, another owner class
struct Unk_ReplyWaiterB {
    u8 m_pad0[0x68];
    int m_id;
    u8 m_pad1[0x80 - 0x6C];
    u8 m_error[4];
    void OnReply(const nn::nex::qResult *r);
};

// reply waiter that also publishes a value to a slot on success
struct Unk_ReplyWaiterC {
    u8 m_pad0[0x6C];
    int m_id;
    u8 m_pad1[0x98 - 0x70];
    u8 m_error[4];
    u8 m_pad2[0x138 - 0x9C];
    int m_value;
    u8 m_pad3[0x150 - 0x13C];
    int *m_slot;
    void OnReply(const nn::nex::qResult *r);
};

// publishes a value through a pointer on success
struct Unk_ReplyWaiterD {
    u8 m_pad0[0x68];
    int m_id;
    u8 m_pad1[0x90 - 0x6C];
    u8 m_error[4];
    u8 m_pad2[0xA0 - 0x94];
    u8 m_state;
    u8 m_pad3[0xC8 - 0xA1];
    nn::nex::qResult m_result;
    u8 m_pad4[0x188 - 0xD4];
    int *m_dst;
    u8 m_pad5[4];
    int m_value;
    u8 m_pad6[0x1C8 - 0x194];
    nn::nex::qResult m_final;
    void OnReply(const nn::nex::qResult *r);
    void Complete();
};

struct Unk_ReplyWaiterE {
    u8 m_pad0[0x6C];
    int m_id;
    u8 m_pad1[0x98 - 0x70];
    u8 m_error[4];
    u8 m_pad2[0x150 - 0x9C];
    int m_value;
    u8 m_pad3[0x198 - 0x154];
    int *m_slot;
    void OnReply(const nn::nex::qResult *r);
};

struct Unk_ReplyPair {
    long long m_0;
};

// publishes a 64-bit value through a pointer on success
struct Unk_ReplyWaiterF {
    u8 m_pad0[0x68];
    int m_id;
    u8 m_pad1[0x90 - 0x6C];
    u8 m_error[4];
    u8 m_pad2[0xA0 - 0x94];
    u8 m_state;
    u8 m_pad3[0xC8 - 0xA1];
    nn::nex::qResult m_result;
    u8 m_pad4[0x190 - 0xD4];
    long long *m_dst;
    u8 m_pad5[0x1A0 - 0x194];
    long long m_value;
    u8 m_pad6[0x1E0 - 0x1A8];
    nn::nex::qResult m_final;
    void OnReply(const nn::nex::qResult *r);
    void Complete();
};

Unk_ReplyMgr *sub_0017F058();
Unk_ReplyEntry *sub_00171FCC(Unk_ReplyTable *t, int id);
void sub_00205C84(Unk_ReplyEntry *e, nn::nex::qResult r);
void sub_00170DAC(Unk_ReplyEntry *e, nn::nex::qResult r);
void sub_00160B24(u8 *p, int v);
Unk_ReplyWaiter *sub_0029F5F8(Unk_ReplyWaiter *w);
Unk_ReplyWaiterB *sub_0029F5F8(Unk_ReplyWaiterB *w);
Unk_ReplyWaiterC *sub_0029F5F8(Unk_ReplyWaiterC *w);

Unk_ReplyWaiterD *sub_0029F5F8(Unk_ReplyWaiterD *w);
Unk_ReplyWaiterE *sub_0029F5F8(Unk_ReplyWaiterE *w);
Unk_ReplyWaiterF *sub_0029F5F8(Unk_ReplyWaiterF *w);

nn::nex::qResult *sub_00173464(nn::nex::qResult *out, const u32 *code);

#endif
