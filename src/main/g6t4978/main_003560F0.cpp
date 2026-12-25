//! 0x003560F0 sub_main_003560F0
#include "types.h"
#include <new>
#include "Unk_main_vtable_005DCD20.h"
#include "main/Unk_main_0049A658.h"
#include "main/sub_main_00139404.h"
#include "proto/sub_main_00372174.h"
#include "proto/sub_main_0036B4C4.h"
#include "main/sub_main_0036B6BC.h"

static __forceinline void Reset(Unk_main_vtable_005DCD20_Obj *self) {
    s32 kind = self->m_54;
    if (kind == -1 || kind == -2) {
        if (self->m_60 != -1) {
            sub_main_00372174(self->m_C, self->m_60);
            self->m_60 = -1;
        }
    }
    if (self->m_4 != 0) {
        sub_main_00139404(self->m_C, self->m_4);
        self->m_4 = 0;
    }
    if (self->m_5C != 0) {
        sub_main_00139DA4(self->m_5C);
        self->m_5C = 0;
    }
}
static __forceinline void Free(Unk_main_vtable_005DCD20_Obj *self) {
    if (self->m_64 != 0) {
        operator delete(sub_main_0036B7D8(self->m_64));
    }
    self->m_64 = 0;
    Reset(self);
}
extern "C" s32 sub_main_003560F0(Unk_main_vtable_005DCD20_Obj *self) {
    if (self->m_64 == 0) {
        Reset(self);
        self->m_7E = 0;
        return 0;
    }
    switch (self->m_7E) {
    case 0:
        if (sub_main_0036B4C4(self->m_64) == 0) {
            Free(self);
            return 0;
        }
        self->m_7E = 1;
    case 1:
        if (sub_main_0036B6BC(self->m_64) == 0) {
            Free(self);
            self->m_7E = 0;
            return 0;
        }
    }
    return 1;
}
