// hierbase (g6t358): secondary base known only from RTTI (print::MsgCallback): an interface, its vptr only (4 bytes),
// 1 slots from the derived classes' secondary vtables; no data members known. Shared by every class using it.
#ifndef INCLUDE_IFACE_UNK_IFACE_PRINT_MSGCALLBACK_H
#define INCLUDE_IFACE_UNK_IFACE_PRINT_MSGCALLBACK_H

#include "types.h"

class Unk_iface_print_MsgCallback {
public:
    virtual u32 OnMessage(s32 message);  // slot 0
};

#endif
