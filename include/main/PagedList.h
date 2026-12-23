#ifndef INCLUDE_MAIN_PAGEDLIST_H
#define INCLUDE_MAIN_PAGEDLIST_H
#include "types.h"

// Receiver of a PagedList's notifications (vtable slot +0xC: the cursor moved).
class PagedListListener {
public:
    virtual void vf_00();
    virtual void vf_04();
    virtual void vf_08();
    virtual void OnCursorMove(s32 arg, s32 from, s32 to);
};

// A list shown a page at a time: scroll position in rows plus a cursor on the page.
class PagedList {
public:
    void NotifyCursorMove(s32 from, s32 to) {
        if (mNotify == 1) {
            mListener->OnCursorMove(mListenerArg, from, to);
        }
    }

    f32 ScrollBack() {
        if (mScroll < mPageRows) {
            mScroll = 0.0f;
        } else {
            mScroll -= mPageRows;
        }
        return mScroll;
    }
    f32 ScrollOn() {
        if (mScroll + mPageRows > mScrollMax) {
            mScroll = mScrollMax;
        } else {
            mScroll += mPageRows;
        }
        return mScroll;
    }

    u8 pad_00[0x14];
    u32 mPageRows;                // 0x14
    s32 mCursor;                  // 0x18
    f32 mScroll;                  // 0x1C
    u8 pad_20[0x18];
    s32 mMoveSe;                  // 0x38
    u8 pad_3C[0x8];
    PagedListListener *mListener; // 0x44
    s32 mListenerArg;             // 0x48
    u8 pad_4C[0x18];
    f32 mScrollMax;               // 0x64
    u8 pad_68[0x50];
    u8 mNotify;                   // 0xB8
};

#endif
