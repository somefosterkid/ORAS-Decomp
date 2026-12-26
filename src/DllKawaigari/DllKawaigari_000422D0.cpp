//@flags: fpreg
//! DllKawaigari:0x000422D0 sub_DllKawaigari_000422D0
#include "types.h"
#include "DllKawaigari/KgHost.h"
#include "DllKawaigari/Unk_DllKawaigari_Touch_000422D0.h"
#include "DllKawaigari/sub_DllKawaigari_00000220.h"
#include "DllKawaigari/sub_DllKawaigari_00000238.h"
#include "DllKawaigari/sub_DllKawaigari_00000240.h"
#include "DllKawaigari/sub_DllKawaigari_00000248.h"
#include "DllKawaigari/sub_DllKawaigari_000005B8.h"
#include "main/Unk_main_FieldHolder.h"

class Unk_ActorHandle;

extern "C" u32 sub_DllKawaigari_00000CE8(Unk_main_Sheet0034CE9C *sheet);
extern "C" s32 sub_DllKawaigari_00000CF0(Unk_main_Sheet0034CE9C *sheet);
extern "C" u32 sub_DllKawaigari_00000D10(Unk_ActorHandle *actor);
extern "C" s32 sub_DllKawaigari_0001D7C8(KgHost *self, s32 slot, s32 id, s32 v);
extern "C" void sub_DllKawaigari_0001D838(KgHost *self, s32 row);
extern "C" s32 sub_DllKawaigari_0001D92C(KgHost *self, s32 row);
extern "C" void sub_DllKawaigari_0001DC18(KgHost *self, u32 id, s32 v);
extern "C" void sub_DllKawaigari_0001DF7C(KgHost *self, int slot, u32 id, u8 on);
extern "C" void sub_DllKawaigari_00043658(KgHost *self);

extern const s32 data_DllKawaigari_000E1028[];
extern const s32 data_DllKawaigari_000E126C[];
extern const s32 data_DllKawaigari_000E1278[];

// sets or clears bit pos of a flag byte
static __forceinline void SetBit(u8 *bits, int pos, bool val) {
    const u8 mask = 1 << pos;
    const u8 old = *bits;
    *bits = (old & (0xFF ^ mask)) | ((val ? 1 : 0) << pos);
}

// shows or hides the n panes ids lists
static __forceinline void ShowTwins(KgHost *self, const s32 *ids, u32 n, bool on) {
    for (u32 i = 0; i < n; i++) {
        SetBit(&sub_DllKawaigari_00000248(self->m_slots[1].m_handle, ids[i])->m_flags, 0, on);
    }
}

// the two calls that open the guide (guess)
static __forceinline void Guide(KgHost *self, bool on) {
    if (on) {
        sub_DllKawaigari_0001D7C8(self, on, 0xCC, 9);
    }
    sub_DllKawaigari_0001DF7C(self, 1, 0xC2, on);
}

// makes row the current one and marks it among the three row panes
static __forceinline void MoveRow(KgHost *self, s32 row) {
    self->m_60 = row;
    for (u32 i = 0; i < 3; i++) {
        s32 pane = data_DllKawaigari_000E126C[i];
        if (i == row)
            sub_DllKawaigari_00000220(self->m_48, pane, 0);
        else
            sub_DllKawaigari_00000238(self->m_48, pane, 0);
    }
}

// input step of the touch screen: the chosen item (+0x58) decides, returns the next state, 0 = nothing
extern "C" s32 sub_DllKawaigari_000422D0(KgHost *self) {
    switch (sub_DllKawaigari_00000CE8(self->m_48)) {
    case 3: {
        s32 item = sub_DllKawaigari_00000CF0(self->m_48);
        self->m_58 = item;
        if (item == 5) {
            if (self->m_60 != 0)
                return 0;
            self->m_5c = 1;
            sub_DllKawaigari_0001D92C(self, 0);
            sub_DllKawaigari_0001D838(self, 0);
            sub_DllKawaigari_0001DC18(self, data_DllKawaigari_000E0D38[self->m_58].m_1c, 0);
        } else if (item == 6) {
            if (self->m_60 != 1)
                return 0;
            self->m_5c = 1;
            sub_DllKawaigari_0001D92C(self, 1);
            sub_DllKawaigari_0001D838(self, 1);
            sub_DllKawaigari_0001DC18(self, data_DllKawaigari_000E0D38[self->m_58].m_1c, 0);
        } else if (item == 7) {
            if (self->m_60 != 2)
                return 0;
            self->m_5c = 1;
            sub_DllKawaigari_0001D92C(self, 2);
            sub_DllKawaigari_0001D838(self, 2);
            sub_DllKawaigari_0001DC18(self, data_DllKawaigari_000E0D38[self->m_58].m_1c, 0);
        } else if (item == 8) {
            if (self->m_64[self->m_60] != 0)
                return 0;
            return 4;
        } else if (item == 9) {
            if (self->m_64[self->m_60] != 1)
                return 0;
            return 4;
        } else if (item == 10) {
            if (self->m_64[self->m_60] != 2)
                return 0;
            return 4;
        } else if (item == 11) {
            return self->m_64[self->m_60] != 3 ? 0 : 4;
        } else if (item == 0xC) {
            if (self->m_5c != 0) {
                self->m_5c = 0;
                sub_DllKawaigari_00000220(self->m_48, 4, 1);
                for (u32 i = 0; i < 4; i++)
                    sub_DllKawaigari_00000220(self->m_48, data_DllKawaigari_000E1028[i], 1);
                sub_DllKawaigari_0001DC18(self, self->m_60 + 0x19, 0);
            } else {
                sub_DllKawaigari_00043658(self);
                return 5;
            }
        } else if (item == 3) {
            if (self->m_5c == 0) {
                if (self->m_60 == 1) {
                    sub_DllKawaigari_0001DC18(self, 5, 0);
                    MoveRow(self, self->m_60 - 1);
                } else if (self->m_60 == 2) {
                    sub_DllKawaigari_0001DC18(self, 6, 0);
                    MoveRow(self, self->m_60 - 1);
                } else if (self->m_60 == 0) {
                    sub_DllKawaigari_00000240(0, 0, 0);
                }
            } else {
                if (self->m_64[self->m_60] == 1) {
                    sub_DllKawaigari_0001DC18(self, 10, 0);
                    self->m_64[self->m_60] -= 1;
                    sub_DllKawaigari_0001D838(self, self->m_60);
                } else if (self->m_64[self->m_60] == 2) {
                    sub_DllKawaigari_0001DC18(self, 11, 0);
                    self->m_64[self->m_60] -= 1;
                    sub_DllKawaigari_0001D838(self, self->m_60);
                } else if (self->m_64[self->m_60] == 3) {
                    sub_DllKawaigari_0001DC18(self, 12, 0);
                    self->m_64[self->m_60] -= 1;
                    sub_DllKawaigari_0001D838(self, self->m_60);
                } else if (self->m_64[self->m_60] == 0) {
                    sub_DllKawaigari_00000240(0, 0, 0);
                }
            }
        } else if (item == 4) {
            if (self->m_5c == 0) {
                if (self->m_60 == 0) {
                    sub_DllKawaigari_0001DC18(self, 3, 0);
                    MoveRow(self, self->m_60 + 1);
                } else if (self->m_60 == 1) {
                    sub_DllKawaigari_0001DC18(self, 4, 0);
                    MoveRow(self, self->m_60 + 1);
                } else if (self->m_60 == 2) {
                    sub_DllKawaigari_00000240(0, 0, 0);
                }
            } else {
                if (self->m_64[self->m_60] == 0) {
                    sub_DllKawaigari_0001DC18(self, 7, 0);
                    self->m_64[self->m_60] += 1;
                    sub_DllKawaigari_0001D838(self, self->m_60);
                } else if (self->m_64[self->m_60] == 1) {
                    sub_DllKawaigari_0001DC18(self, 8, 0);
                    self->m_64[self->m_60] += 1;
                    sub_DllKawaigari_0001D838(self, self->m_60);
                } else if (self->m_64[self->m_60] == 2) {
                    sub_DllKawaigari_0001DC18(self, 9, 0);
                    self->m_64[self->m_60] += 1;
                    sub_DllKawaigari_0001D838(self, self->m_60);
                } else if (self->m_64[self->m_60] == 3) {
                    sub_DllKawaigari_00000240(0, 0, 0);
                }
            }
        } else if (item == 0) {
            sub_DllKawaigari_0001DC18(self, data_DllKawaigari_000E0D38[0].m_1c, 3);
            return 6;
        } else if (item == 1) {
            if (sub_DllKawaigari_00000D10(reinterpret_cast<Unk_ActorHandle **>(sub_DllKawaigari_000005B8()->m_1c.m_00)[5]) >= 3) {
                self->m_5c = 0;
                sub_DllKawaigari_0001DC18(self, data_DllKawaigari_000E0D38[self->m_58].m_1c, 0);
                sub_DllKawaigari_0001D7C8(self, 1, 0x3F, 7);
                return 3;
            } else {
                ShowTwins(self, data_DllKawaigari_000E1278, 6, false);
                Guide(self, true);
                self->m_4c = 0xC;
                return 3;
            }
        } else if (item == 2) {
            return 2;
        } else {
            sub_DllKawaigari_00000240(0, 0, 0);
        }
        return 8;
    }
    case 1:
    case 2:
    case 4:
        return 8;
    case 0:
        return 0;
    }
    return 0;
}
