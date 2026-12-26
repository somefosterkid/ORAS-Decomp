//@flags: fpreg
//! 0x0035BFEC sub_main_0035BFEC
#include "types.h"
#include "main/PagedList.h"
#include "proto/sub_0044FC88.h"

extern "C" void sub_main_00358E8C(PagedList *);
extern "C" void sub_main_00359AE8(PagedList *, s32);

static __forceinline void Part1(PagedList *obj1) { f32 before = obj1 -> mScroll ; f32 after = obj1 -> ScrollBack ( ) ; obj1 -> NotifyCursorMove ( ( u32 ) before + obj1 -> mCursor , ( u32 ) after + obj1 -> mCursor ) ; }
extern "C" s32 sub_main_0035BFEC(PagedList *self) {
    s32 cursor = self->mCursor;
    if (self->mScroll != 0.0f) {
        sub_main_00359AE8(self, cursor);
        Part1(self);
        sub_main_00358E8C(self);
        if (self->mMoveSe != -1) {
            sub_0044FC88(self->mMoveSe, 0, -1, 0);
        }
        return 3;
    } else {
        if (cursor == 0) {
            return 0;
        }
        sub_main_00359AE8(self, cursor);
        self->NotifyCursorMove(((u32)self->mScroll) + self->mCursor, ((u32) (self->mScroll)));
        self->mCursor = 0;
    }
    sub_main_00358E8C(self);
    if (self->mMoveSe != -1) {
        sub_0044FC88(self->mMoveSe, 0, -1, 0);
    }
    return 3;
}
