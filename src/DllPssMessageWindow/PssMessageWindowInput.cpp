#include "DllPssMessageWindow/Unk_DllPssMessageWindow_vtable_00002264.h"

extern "C" s32 sub_DllPssMessageWindow_00000220(void* src, s32 mask, s32 a2);
extern "C" void sub_DllPssMessageWindow_00000228(Unk_main_vtable_005DCC40_Owned* owned, s32 a1);

// Poll/Command override Unk_DllField_Interface74 (UIInputListener slots 6/2): armcc emits the _ZThn116_ thunks with them.
// Command's thunk (DllPssMessageWindow:0x00001C14) keeps the 'return false' 0 in r4 here, the game's does not.
//! DllPssMessageWindow:0x000008B4 _ZN39Unk_DllPssMessageWindow_vtable_000022644PollEPv
//! DllPssMessageWindow:0x00001B3C _ZThn116_N39Unk_DllPssMessageWindow_vtable_000022644PollEPv
bool Unk_DllPssMessageWindow_vtable_00002264::Poll(void* src)
{
    if (m_7c) {
        switch (m_80) {
        case 0:
        case 1:
        case 2:
        case 5:
        case 7:
        case 9:
            if (sub_DllPssMessageWindow_00000220(src, 0x60, 0)) {
                if (!m_93) {
                    sub_DllPssMessageWindow_00000228(Unk_main_vtable_005DCC40::m_owned, 0);
                }
                return false;
            }
            break;
        case 3:
        case 4:
        case 6:
        case 8:
            if (sub_DllPssMessageWindow_00000220(src, 0xF0, 0)) {
                if (!m_93) {
                    m_7c->vf0();
                }
                return false;
            }
            break;
        }
    }
    return true;
}

//! DllPssMessageWindow:0x00000AEC _ZN39Unk_DllPssMessageWindow_vtable_000022647CommandEi
//! DllPssMessageWindow:0x00001C14 _ZThn116_N39Unk_DllPssMessageWindow_vtable_000022647CommandEi
bool Unk_DllPssMessageWindow_vtable_00002264::Command(s32 id)
{
    if (m_7c) {
        switch (id) {
        case 0:
        case 0x30:
            m_7c->vf1();
            return false;
        case 0x1c:
            if (m_80 == 3 || m_80 == 4 || m_80 == 6 || m_80 == 8) {
                m_7c->vf0();
                return false;
            }
            break;
        }
    }
    return true;
}
