// hierbase (g6t358): secondary base known only from RTTI (app::ui::UIInputListener): an interface, its vptr only (4 bytes),
// 7 slots from the derived classes' secondary vtables; no data members known. Shared by every class using it.
#ifndef INCLUDE_IFACE_UNK_IFACE_APP_UI_UIINPUTLISTENER_H
#define INCLUDE_IFACE_UNK_IFACE_APP_UI_UIINPUTLISTENER_H

#include "types.h"

class Unk_iface_app_ui_UIInputListener {
public:
    virtual bool InputState(void *src, bool busy);  // slot 0
    virtual void vf1(); // slot 1
    virtual bool Command(s32 id); // slot 2: a button command; false when it was handled
    virtual void vf3(); // slot 3
    virtual void Select(s32 id); // slot 4: the pressed button changed
    virtual void vf5(); // slot 5
    virtual bool Poll(void *src); // slot 6: the key state; false when it was handled
};

#endif
