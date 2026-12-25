//! 0x00327190 sub_main_00327190
#include "types.h"
#include "main/Unk_Obj_0054CF08.h"
#include "Unk_main_vtable_005DBEB4.h"
#include "Unk_main_vtable_005DC048.h"
#include "Unk_main_vtable_005DC048_104.h"
#include "main/Unk_Obj_003CBD9C.h"
#include "main/sub_main_00338AD0.h"
#include "main/sub_main_00327190.h"
#include "main/sub_main_0054CF08.h"
#include "main/sub_main_00326FB8.h"
#include "main/UnkSmallHelpers.h"
#include "main/sub_main_0054CA04.h"
#include "main/sub_main_00338B84.h"

extern "C" void sub_main_00327190(Unk_main_vtable_005DC048 *self, Unk_main_vtable_005DBEB4 *drawer, u8) {
    Unk_Obj_0054CF08 obj;
    void *next;
    sub_main_0054CF08(&obj);
    obj.m_44 = self->m_104;
    sub_main_00326FB8(self, &obj);
    if (self->m_fe != 0) {
        sub_003380BC(&obj);
        sub_main_0054CA04(&obj, self->m_d4, self->m_fa);
        sub_00126174(&obj);
        self->m_fe = 0;
    }
    if ((self->m_104->m_8 == 0) && (drawer != 0)) {
        if ((self->m_104->m_9 & 8) && (next = self->m_104->m_18, (next != 0))) {
            if (self->m_104->m_10 == self->m_104->m_14) {
                self->m_104->m_10 = next;
            } else {
                self->m_104->m_10 = self->m_104->m_14;
            }
        }
        sub_main_00338B84(drawer, &obj);
    }
    sub_main_00338AD0(&obj);
}
