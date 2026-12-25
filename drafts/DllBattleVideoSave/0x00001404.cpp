//@flags: fpregO2
//! DllBattleVideoSave:0x00001404 sub_DllBattleVideoSave_00001404
#include "types.h"
#include "DllBattleVideoSave/VideoSaveTask.h"

extern "C" s32 sub_DllBattleVideoSave_00000180(VideoSaveWork *w, s32 a);
extern "C" s32 sub_DllBattleVideoSave_00000188(s32 a, s32 b, s32 c);
extern "C" s32 sub_DllBattleVideoSave_000001D0(s32 a, s32 b);
extern "C" s32 sub_DllBattleVideoSave_000001D8(s32 a, s32 b);
extern "C" s32 sub_DllBattleVideoSave_00000270(void *a, u32 b, u32 c, u32 d);
extern "C" s32 sub_DllBattleVideoSave_00000310(u32 a, u32 b, u32 c);
extern "C" s32 sub_DllBattleVideoSave_00001200(VideoSaveWork *w, s32 a, s32 b);
extern VideoSavePair data_DllBattleVideoSave_00003070;
extern s32 data_DllBattleVideoSave_00003088;
extern s32 data_DllBattleVideoSave_0000054C;

static __forceinline void Piece1(VideoSaveWork *w, s32 val_2) { sub_DllBattleVideoSave_00000270(w->m_5c, val_2, 0x10, 1); }
static __forceinline void Piece2(VideoSaveWork *w, s32 val1) { sub_DllBattleVideoSave_00000188 ( w -> m_74 , sub_DllBattleVideoSave_00000180 ( w , 1 ) , data_DllBattleVideoSave_00003088 ) ; w -> m_84 = val1 ; }
static __forceinline void Piece3(VideoSaveWork *w, s32 val2) { sub_DllBattleVideoSave_00000188 ( w -> m_74 , sub_DllBattleVideoSave_00000180 ( w , 1 ) , data_DllBattleVideoSave_00003088 ) ; w -> m_84 = val2 ; }
extern "C" s32 sub_DllBattleVideoSave_00001404(VideoSaveTask *self) {
    VideoSaveWork *w;
    switch (self->m_state) {
    default:
        sub_DllBattleVideoSave_00000310(0, 0, 0);
        // fall through
    case 0:
    case 1:
        w = self->m_work;
        s32 val_2 = 1;
        {
            sub_DllBattleVideoSave_00000270(w->m_5c, 1, 2, 1);
        }
        Piece1(w, val_2);
        w = self->m_work;
        sub_DllBattleVideoSave_000001D8(w->m_10, 1);
        if (w->m_78 == 1) {
            sub_DllBattleVideoSave_000001D0(w->m_74, 1);
            Piece2(w, 0);
        }
        w->m_7c = data_DllBattleVideoSave_00003070;
        self->m_state = 2;
        // fall through
    case 2:
        w = self->m_work;
        if (w->m_7c.m_lo == ((s32)&data_DllBattleVideoSave_0000054C) && w->m_7c.m_hi == 0) {
            return 0;
        }
        if (w->m_84 != 0) {
            self->m_state = 3;
            return 0;
        }
        self->m_state = 0;
        const int &k0 = 0;
        self->m_flag = 1;
        sub_DllBattleVideoSave_00000270(w->m_5c, 1, 2, k0);
        s32 val = 0;
        sub_DllBattleVideoSave_00000270(w->m_5c, 1, 0x10, val);
        return 1;
    case 3:
        sub_DllBattleVideoSave_00001200(self->m_work, 3, 0);
        w = self->m_work;
        sub_DllBattleVideoSave_000001D8(w->m_10, 1);
        if (w->m_78 == 1) {
            sub_DllBattleVideoSave_000001D0(w->m_74, 1);
            Piece3(w, 0);
        }
        w->m_7c = data_DllBattleVideoSave_00003070;
        self->m_state = 4;
        // fall through
    case 4:
        w = self->m_work;
        if (w->m_7c.m_lo == ((s32)&data_DllBattleVideoSave_0000054C) && w->m_7c.m_hi == 0) {
            return 0;
        }
        if (w->m_84 != 0) {
            sub_DllBattleVideoSave_00001200(w, 2, 0);
            self->m_state = 1;
            return 0;
        }
        self->m_state = 0;
        self->m_flag = 0;
        VideoSaveWork * w_c = w;
        s32 val_3 = 0;
        sub_DllBattleVideoSave_00000270(w_c->m_5c, 1, 2, val_3);
        s32 val_4 = 0;
        sub_DllBattleVideoSave_00000270(w_c->m_5c, 1, 0x10, val_4);
        return 1;
    }
}
