#ifndef MAIN_UNK_0043C4F8_PICPARAM_H
#define MAIN_UNK_0043C4F8_PICPARAM_H
#include "types.h"
struct Unk_Time64;
// Picture attachment read by sub_main_0043C4F8 (names are our reasoning from the parameter strings).
struct Unk_0043C4F8_PicParam {
    const char *m_data;
    u32 m_size;
    const Unk_Time64 *m_date;
};
#endif
