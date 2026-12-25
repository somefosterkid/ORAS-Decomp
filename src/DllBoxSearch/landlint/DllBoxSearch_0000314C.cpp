//! DllBoxSearch:0x0000314C sub_DllBoxSearch_0000314C
#include "types.h"
#include "DllBoxSearch/sub_DllBoxSearch_000003A0.h"
#include "DllBoxSearch/sub_DllBoxSearch_000003A8.h"
#include "DllBoxSearch/sub_DllBoxSearch_000003C8.h"
#include "DllBoxSearch/sub_DllBoxSearch_000003D0.h"
#include "DllBoxSearch/sub_DllBoxSearch_000003D8.h"
#include "DllBoxSearch/sub_DllBoxSearch_000003E0.h"
#include "DllBoxSearch/sub_DllBoxSearch_000003E8.h"
#include "DllBoxSearch/Unk_BoxSearchMenu.h"
#include "DllBoxSearch/Unk_DllBoxSearch_Condition.h"

extern "C" const u8 data_DllBoxSearch_0000640C[];

static __forceinline void Print0(Unk_BoxSearchView *self, const Unk_DllBoxSearch_Condition *cond, u32 pane) {
    if (cond->m_0 == 0) {
        sub_DllBoxSearch_00000190(self->m_4, 1, pane, 0x96);
        return;
    }
    sub_DllBoxSearch_000003C8(self->m_4, 0, cond->m_0);
    sub_DllBoxSearch_000003A8(self->m_4, 1, pane, 0x85);
}

static __forceinline void Print4(Unk_BoxSearchView *self, const Unk_DllBoxSearch_Condition *cond, u32 pane) {
    if (cond->m_4 == 0x12) {
        sub_DllBoxSearch_00000190(self->m_4, 1, pane, 0x96);
        return;
    }
    sub_DllBoxSearch_000003A0(self->m_4, 0, cond->m_4);
    sub_DllBoxSearch_000003A8(self->m_4, 1, pane, 0x87);
}

static __forceinline void Print5(Unk_BoxSearchView *self, const Unk_DllBoxSearch_Condition *cond, u32 pane) {
    if (cond->m_5 == 0x12) {
        sub_DllBoxSearch_00000190(self->m_4, 1, pane, 0x96);
        return;
    }
    sub_DllBoxSearch_000003A0(self->m_4, 0, cond->m_5);
    sub_DllBoxSearch_000003A8(self->m_4, 1, pane, 0x87);
}

static __forceinline void Print2(Unk_BoxSearchView *self, const Unk_DllBoxSearch_Condition *cond, u32 pane) {
    if (cond->m_2 == 0) {
        sub_DllBoxSearch_00000190(self->m_4, 1, pane, 0x96);
        return;
    }
    sub_DllBoxSearch_000003D0(self->m_4, 0, cond->m_2);
    sub_DllBoxSearch_000003A8(self->m_4, 1, pane, 0x8b);
}

static __forceinline void Print7(Unk_BoxSearchView *self, const Unk_DllBoxSearch_Condition *cond, u32 pane) {
    if (cond->m_7 == 0) {
        sub_DllBoxSearch_00000190(self->m_4, 1, pane, 0x96);
        return;
    }
    sub_DllBoxSearch_000003D0(self->m_4, 0, sub_DllBoxSearch_000003D8(cond->m_7 - 1));
    sub_DllBoxSearch_000003A8(self->m_4, 1, pane, 0x8d);
}

static __forceinline void PrintB(Unk_BoxSearchView *self, const Unk_DllBoxSearch_Condition *cond, u32 pane) {
    if (cond->m_b == 0) {
        sub_DllBoxSearch_00000190(self->m_4, 1, pane, 0x96);
        return;
    }
    sub_DllBoxSearch_000003E0(self->m_4, 0, cond->m_b);
    sub_DllBoxSearch_000003A8(self->m_4, 1, pane, 0x8f);
}

static __forceinline void PrintA(Unk_BoxSearchView *self, const Unk_DllBoxSearch_Condition *cond, u32 pane) {
    if (cond->m_a == 0x19) {
        sub_DllBoxSearch_00000190(self->m_4, 1, pane, 0x96);
        return;
    }
    sub_DllBoxSearch_000003E8(self->m_4, 0, cond->m_a);
    sub_DllBoxSearch_000003A8(self->m_4, 1, pane, 0x91);
}

static __forceinline void Print8(Unk_BoxSearchView *self, const Unk_DllBoxSearch_Condition *cond, u32 pane) {
    if (cond->m_8 == 3) {
        sub_DllBoxSearch_00000190(self->m_4, 1, pane, 0x96);
        return;
    }
    if (cond->m_8 == 0) {
        sub_DllBoxSearch_00000190(self->m_4, 1, pane, 0x93);
        return;
    }
    if (cond->m_8 == 1) {
        sub_DllBoxSearch_00000190(self->m_4, 1, pane, 0x94);
        return;
    }
    sub_DllBoxSearch_00000190(self->m_4, 1, pane, 0x95);
}

static __forceinline void Print6(Unk_BoxSearchView *self, const Unk_DllBoxSearch_Condition *cond, u32 pane) {
    if (cond->m_6 == 0) {
        sub_DllBoxSearch_00000190(self->m_4, 1, pane, 0x96);
        return;
    }
    if (cond->m_6 == 1) {
        sub_DllBoxSearch_00000190(self->m_4, 1, pane, 0x9a);
        return;
    }
    sub_DllBoxSearch_00000190(self->m_4, 1, pane, 0x9b);
}

extern "C" void sub_DllBoxSearch_0000314C(Unk_BoxSearchView *self, const Unk_DllBoxSearch_Condition *cond) {
    Print0(self, cond, 0x65);
    Print4(self, cond, 0x28);
    Print5(self, cond, 0x2c);
    Print2(self, cond, 0x30);
    Print7(self, cond, 0x34);
    PrintB(self, cond, 0x38);
    PrintA(self, cond, 0x3c);
    Print8(self, cond, 0x40);
    Print6(self, cond, 0x5e);
    sub_DllBoxSearch_00000318(cond->m_9, sub_DllBoxSearch_00000208(self->m_4, 1), data_DllBoxSearch_0000640C);
}
