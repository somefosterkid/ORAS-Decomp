// hierbase (g6t358): secondary base known only from RTTI (app::tool::PaneList::CallBack): an interface, its vptr only (4 bytes),
// 4 slots from the derived classes' secondary vtables; no data members known. Shared by every class using it.
#ifndef INCLUDE_IFACE_UNK_IFACE_APP_TOOL_PANELIST_CALLBACK_H
#define INCLUDE_IFACE_UNK_IFACE_APP_TOOL_PANELIST_CALLBACK_H

#include "types.h"

class Unk_iface_app_tool_PaneList_CallBack {
public:
    virtual void vf0(); // slot 0
    virtual void vf1(); // slot 1
    virtual void PaneListDraw(u32 a1, u32 a2, s32 item, s32 pane);  // slot 2
    virtual void vf3(); // slot 3
};

#endif
