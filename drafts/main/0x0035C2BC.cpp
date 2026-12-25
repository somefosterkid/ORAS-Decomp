//@flags: fpreg
//! 0x0035C2BC sub_main_0035C2BC
#include "types.h"
#include "main/PagedList.h"
#include "proto/sub_0044FC88.h"

extern "C" void sub_main_00358E8C(PagedList *);
extern "C" void sub_main_00359AE8(PagedList *, s32);

extern "C" s32 sub_main_0035C2BC(PagedList *self) {
    if (self->mScroll != self->mScrollMax) {
        sub_main_00359AE8(self, self->mCursor);
        f32 before = self->mScroll;
        f32 after = self->ScrollOn();
        self->NotifyCursorMove((u32)before + self->mCursor, (u32)after + self->mCursor);
        sub_main_00358E8C(self);
        if (self->mMoveSe != -1) {
            sub_0044FC88(self->mMoveSe, 0, -1, 0);
        }
        return 4;
    } else {
        if (self->mCursor == self->mPageRows - 1) {
            return 0;
        }
        sub_main_00359AE8(self, self->mCursor);
        s32 old = self->mCursor;
        self->mCursor = self->mPageRows - 1;
        self->NotifyCursorMove(old + (u32)self->mScroll, (u32)self->mScroll + self->mCursor);
    }
    sub_main_00358E8C(self);
    if (self->mMoveSe != -1) {
        sub_0044FC88(self->mMoveSe, 0, -1, 0);
    }
    return 4;
}
