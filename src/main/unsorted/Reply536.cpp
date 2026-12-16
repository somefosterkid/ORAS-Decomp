#include "Unk_NexReply.h"

//! code.bin:0x0053BFE8 _ZN15Unk_ReplyWaiter7OnReplyEPKN2nn3nex7qResultE
void Unk_ReplyWaiter::OnReply(const nn::nex::qResult *r) {
    Unk_ReplyMgr *g = static_cast<Unk_ReplyMgr *>(sub_0017F058());
    int id = m_id;
    Unk_ReplyEntry *e = sub_00171FCC(g->m_table, id);
    if (e) {
        if (r->IsSuccess())
            sub_00205C84(e, *r);
        else
            sub_00170DAC(e, *r);
    } else {
        sub_00160B24(m_error, 4);
    }
    sub_0029F5F8(this);
}

//! code.bin:0x0053DB3C _ZN16Unk_ReplyWaiterB7OnReplyEPKN2nn3nex7qResultE
void Unk_ReplyWaiterB::OnReply(const nn::nex::qResult *r) {
    Unk_ReplyMgr *g = static_cast<Unk_ReplyMgr *>(sub_0017F058());
    int id = m_id;
    Unk_ReplyEntry *e = sub_00171FCC(g->m_table, id);
    if (e) {
        if (r->IsSuccess())
            sub_00205C84(e, *r);
        else
            sub_00170DAC(e, *r);
    } else {
        sub_00160B24(m_error, 4);
    }
    sub_0029F5F8(this);
}

//! code.bin:0x0053B278 _ZN16Unk_ReplyWaiterC7OnReplyEPKN2nn3nex7qResultE
void Unk_ReplyWaiterC::OnReply(const nn::nex::qResult *r) {
    Unk_ReplyMgr *g = static_cast<Unk_ReplyMgr *>(sub_0017F058());
    int id = m_id;
    Unk_ReplyEntry *e = sub_00171FCC(g->m_table, id);
    if (e) {
        if (r->IsSuccess()) {
            if (m_slot)
                *m_slot = m_value;
            sub_00205C84(e, *r);
        } else {
            sub_00170DAC(e, *r);
        }
    } else {
        sub_00160B24(m_error, 4);
    }
    sub_0029F5F8(this);
}

//! code.bin:0x005382C0 _ZN16Unk_ReplyWaiterD7OnReplyEPKN2nn3nex7qResultE
void Unk_ReplyWaiterD::OnReply(const nn::nex::qResult *r) {
    Unk_ReplyMgr *g = static_cast<Unk_ReplyMgr *>(sub_0017F058());
    int id = m_id;
    Unk_ReplyEntry *e = sub_00171FCC(g->m_table, id);
    if (e) {
        if (r->IsSuccess()) {
            *m_dst = m_value;
            sub_00205C84(e, *r);
        } else {
            sub_00170DAC(e, *r);
        }
    } else {
        sub_00160B24(m_error, 4);
    }
    sub_0029F5F8(this);
}

//! code.bin:0x005372D8 _ZN16Unk_ReplyWaiterE7OnReplyEPKN2nn3nex7qResultE
void Unk_ReplyWaiterE::OnReply(const nn::nex::qResult *r) {
    Unk_ReplyMgr *g = static_cast<Unk_ReplyMgr *>(sub_0017F058());
    int id = m_id;
    Unk_ReplyEntry *e = sub_00171FCC(g->m_table, id);
    if (e) {
        if (r->IsSuccess()) {
            if (m_slot)
                *m_slot = m_value;
            sub_00205C84(e, *r);
        } else {
            sub_00170DAC(e, *r);
        }
    } else {
        sub_00160B24(m_error, 4);
    }
    sub_0029F5F8(this);
}

//! code.bin:0x00538E40 _ZN16Unk_ReplyWaiterF7OnReplyEPKN2nn3nex7qResultE
void Unk_ReplyWaiterF::OnReply(const nn::nex::qResult *r) {
    Unk_ReplyMgr *g = static_cast<Unk_ReplyMgr *>(sub_0017F058());
    int id = m_id;
    Unk_ReplyEntry *e = sub_00171FCC(g->m_table, id);
    if (e) {
        if (r->IsSuccess()) {
            long long v = m_value;
            *m_dst = v;
            sub_00205C84(e, *r);
        } else {
            sub_00170DAC(e, *r);
        }
    } else {
        sub_00160B24(m_error, 4);
    }
    sub_0029F5F8(this);
}
