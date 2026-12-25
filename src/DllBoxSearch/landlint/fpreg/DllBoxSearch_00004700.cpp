//@flags: fpregO2
//! DllBoxSearch:0x00004700 sub_DllBoxSearch_00004700
#include "types.h"
#include "DllBoxSearch/BoxSearchMessagePair.h"
#include "DllBoxSearch/Unk_BoxSearchMenu.h"

extern Unk_DllBoxSearch_MessagePair data_DllBoxSearch_000065C4[];
extern "C" void sub_DllBoxSearch_00004700(Unk_BoxSearchView *view, s32 key, s32 slot) {
    s32 i;
    s32 message;
    if (data_DllBoxSearch_000065C4[0].m_key == key) {
        message = data_DllBoxSearch_000065C4[0].m_message;
    } else {
        i = 1;
        for (;;) {
            Unk_DllBoxSearch_MessagePair *pair = &data_DllBoxSearch_000065C4[i];  // needed for the match
            if (pair->m_key == key) {
                message = data_DllBoxSearch_000065C4[i].m_message;
            } else if (pair[1].m_key == key) {
                message = data_DllBoxSearch_000065C4[i + 1].m_message;
            } else {
                i += 2;
                if (i >= 9) {
                    sub_DllBoxSearch_000001B8(0, 0, 0);
                    message = 0xCE;
                } else {
                    continue;
                }
            }
            break;
        }
    }
    sub_DllBoxSearch_00000198(view->m_4, 1, message, slot);
}
