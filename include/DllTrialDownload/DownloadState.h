#ifndef DOWNLOAD_STATE_H
#define DOWNLOAD_STATE_H

#include "types.h"

struct DownloadState {
    u8 m_pad00[0xc];
    u8 m_c;
    bool m_d;
};

#endif
