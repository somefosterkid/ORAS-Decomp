//@flags: fpreg
//! 0x0035E97C sub_main_0035E97C
#include "types.h"
#include "Unk_main_00360848.h"
#include "proto/sub_00111AF4.h"
#include "proto/sub_0011DA70.h"
#include "proto/sub_0011DA9C.h"
#include "proto/sub_0016B670.h"
#include "proto/sub_004C9138.h"

extern "C" {
void sub_00126174(int a, int b, int c);
}

// sets or clears bit pos of a flag byte
static __forceinline void SetBit(u8 *bits, int pos, bool val) {
    const u8 mask = 1 << pos;
    const u8 old = *bits;
    *bits = (old & (0xFF ^ mask)) | ((val ? 1 : 0) << pos);
}

static __forceinline void SetPaneOn(Unk_DllBattle_Obj8 *set, u32 idx, bool on) {
    u8 *flag = &static_cast<Unk_main_00360848_Pane *>(sub_004C9138(set, idx))->m_flag;
    SetBit(flag, 0, on);
}

static __forceinline void ShowPaneId(Unk_main_00360848 *self, u32 id) {
    if (!sub_0016B670(self->m_c, id))
        sub_0011DA9C(self->m_c, id, 1);
    sub_0011DA70(self->m_c, id, 1);
    sub_00111AF4(self->m_c, id, 0.0f);
}

extern "C" void sub_main_0035E97C(Unk_main_00360848 *self, bool a, bool b, bool c, bool d) {
    self->m_40->m_28->v34();
    if (a & b) {
        sub_00126174(0, 0, 0);
        SetPaneOn(self->m_c, 0x8C, false);
        SetPaneOn(self->m_c, 0x8D, false);
        self->m_40->HideById(0x14, 0);
        self->m_40->HideById(0x15, 0);
        for (u32 i = 0; i < 20; i++) {
            if (self->m_entry[i].m_state == 2)
                self->m_40->ShowById(i, 0);
            else
                self->m_40->HideById(i, 0);
        }
        sub_main_00360714(self, 0);
        self->m_40->HideById(0x1A, 0);
    } else {
        if (a) {
            self->m_40->ShowById(0x14, 0);
            SetPaneOn(self->m_c, 0xAE, c);
            SetPaneOn(self->m_c, 0xD4, d);
            ShowPaneId(self, 0x4D);
        } else {
            self->m_40->HideById(0x14, 0);
        }
        if (b) {
            self->m_40->ShowById(0x15, 0);
            SetPaneOn(self->m_c, 0xB0, c);
            SetPaneOn(self->m_c, 0xD6, d);
            ShowPaneId(self, 0x4E);
        } else {
            self->m_40->HideById(0x15, 0);
        }
        SetPaneOn(self->m_c, 0x8C, a);
        SetPaneOn(self->m_c, 0x8D, b);
        if (!(a | b)) {
            for (u32 i = 0; i < 20; i++) {
                if (self->m_entry[i].m_state == 2)
                    self->m_40->ShowById(i, 0);
                else
                    self->m_40->HideById(i, 0);
            }
            sub_main_00360714(self, 1);
            self->m_40->ShowById(0x1A, 0);
        } else {
            for (u32 i = 0; i < 20; i++)
                self->m_40->HideById(i, 0);
            sub_main_00360714(self, 0);
            self->m_40->HideById(0x1A, 0);
        }
    }
}
