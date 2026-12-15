#ifndef DOWNLOAD_STATE_H
#define DOWNLOAD_STATE_H

#include "types.h"

struct DownloadState {
    u8 m_pad00[0xc];
    u8 m_unk0c;
    bool m_unk0d;
};

#endif
