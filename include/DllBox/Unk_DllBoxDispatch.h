#pragma once
#include "types.h"
// receiver of the item built by sub_DllBox_000132B4 (its vtable slot 0 is called with the item)
class Unk_DllBoxSink {
public:
    virtual void OnItem(void *item);
};
// object at +0x14 of the dispatcher; slot 7 (+0x1c) returns an int
class Unk_DllBoxHost {
public:
    virtual void Slot00();
    virtual void Slot04();
    virtual void Slot08();
    virtual void Slot0C();
    virtual void Slot10();
    virtual void Slot14();
    virtual void Slot18();
    virtual s32 Slot1C();
};
class Unk_DllBoxDispatch {
public:
    void *m_00;
    void *m_04;
    void *m_08;
    u8 unk_0C[0x8];
    Unk_DllBoxHost *m_14;
    struct Unk_main_sub_0035E5D8 *m_18;  // the yes/no window (deleted when it has been answered)
};
