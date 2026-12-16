#ifndef CTRRESULT_H
#define CTRRESULT_H

#include "types.h"

// A CTR result code is an error when its top bit is set (g6t137, tools/g6/inlinehelp.py). The service/IPC
// wrappers test it right after svc 0x32 as 'ands rX, r0, #0x80000000 ; bmi'; this spelling (mask, then a
// signed test of the masked word) is the one armcc turns into that pair. The svc itself is declared per
// platform: armcc has '__svc(0x32)', the host build reimplements the call.
inline bool ResultFailed(s32 r) {
    s32 e = r & 0x80000000;
    return e < 0;
}

#endif
