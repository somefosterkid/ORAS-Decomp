#ifndef DLLBATTLE_BTLVUIWORK_H
#define DLLBATTLE_BTLVUIWORK_H
#include "types.h"

class Unk_DllBattle_vtable_000E57E0;
struct Unk_DllBattle_Sub190;

// RTTI: btl::BtlvUiWork, the base of the battle's screen parts (gauge, timer, windows); its own vtable is not in the module.
class Unk_iface_btl_BtlvUiWork {
public:
    Unk_iface_btl_BtlvUiWork(Unk_DllBattle_vtable_000E57E0 *view, Unk_DllBattle_Sub190 *ui) : m_4(view), m_8(ui) {}
    virtual void vf0();  // slot 0
    virtual void vf1();  // slot 1
    virtual void vf2();  // slot 2
    virtual void vf3();  // slot 3
    virtual void vf4();  // slot 4
    virtual void vf5();  // slot 5
    Unk_DllBattle_vtable_000E57E0 *m_4;  // +0x4, the battle view (btl::BattleViewSystem)
    Unk_DllBattle_Sub190 *m_8;           // +0x8, the screen that owns the part (0x000AD1A8)
};
#endif
