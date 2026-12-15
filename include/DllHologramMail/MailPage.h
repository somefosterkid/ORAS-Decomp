#ifndef MAIL_PAGE_H
#define MAIL_PAGE_H

#include "types.h"

struct MailPageRes {
    u8 m_pad00[0x5c];
    void *m_unk5c;
    u8 m_pad60[0x6d];
    u8 m_unkcd;
};

struct MailPage {
    u8 m_pad00[0x88];
    MailPageRes *m_unk88;
};

#endif
