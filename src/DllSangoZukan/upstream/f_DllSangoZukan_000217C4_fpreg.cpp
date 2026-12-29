//@flags: fpreg
// from lovinitvernon/oras-decomp (CC0), src/DllSangoZukan/unsorted/f_DllSangoZukan_000217C4.cpp
// file: src/main/unsorted/f_DllSangoZukan_000217C4__DllSangoZukan_0x000217C4.cpp
#include "types.h"
#include "DllSangoZukan/upstream/f_DllSangoZukan_000217C4.h"

// Last steps of the Pokedex's search, map, drum and info pages: wait until what they own is
// ready to go, then take it down one step at a time. All names are guesses.

extern "C" {
void f_DllSangoZukan_00000180(void* p);
void f_DllSangoZukan_00000188(void* a, void* b);
void f_DllSangoZukan_000001E8(void* p);
void f_DllSangoZukan_000003E8(void* view, u32 a);
void f_DllSangoZukan_000003F0(void* layouts, void* layout);
void f_DllSangoZukan_000003F8(void* layouts, u32 id);
u32 f_DllSangoZukan_00000560(void* p);
s32 f_DllSangoZukan_00011F4C(void* p);
void f_DllSangoZukan_000175F8(void* p);
void f_DllSangoZukan_00017B00(void* p);
s32 f_DllSangoZukan_00018E38(void* p);
void f_DllSangoZukan_00028018(void* p);
}

//! DllSangoZukan:0x000217C4 f_DllSangoZukan_000217C4
template <class T> static inline void Delete(T*& p) { if (p) { delete p; p = 0; } }

static inline void ClearTiles(Unk_DllSangoZukan_EndTiles_f_DllSangoZukan_000217C4* tiles) {
    for (s32 i = 0; i < 7; i++) {
        for (s32 j = 0; j < 7; j++) {
            if (tiles->m_keep != j) {
                if (tiles->m_tiles[i][j]) {
                    delete tiles->m_tiles[i][j];
                    tiles->m_tiles[i][j] = 0;
                }
            }
        }
    }
    tiles->m_count = 0;
}

static inline void ClearOne(Unk_DllSangoZukan_EndRes_f_DllSangoZukan_000217C4* res, u8 i) {
    if (res->m_keep != i && res->m_ids[i] != 0xFFFF) {
        f_DllSangoZukan_000003F8(res->unk_18, res->m_ids[i]);
        res->m_ids[i] = 0xFFFF;
    }
}

static inline void ClearRes(Unk_DllSangoZukan_EndRes_f_DllSangoZukan_000217C4* res) {
    for (s32 i = 0; i < 7; i++) {
        ClearOne(res, i);
    }
    res->m_count = 0;
}

extern "C" u32 f_DllSangoZukan_000217C4(Unk_DllSangoZukan_EndInfo* me) {
    switch (me->m_state) {
    case 0:
        if (me->unk_610) {
            f_DllSangoZukan_00028018(me->unk_610);
        }
        if (me->unk_630) {
            f_DllSangoZukan_00017B00(me->unk_630);
        }
        if (me->unk_634) {
            me->unk_634->m_state = 6;
        }
        f_DllSangoZukan_00000560(me->unk_698);
        if (me->m_kind != 3 && me->unk_18->unk_44) {
            me->unk_18->unk_44->m_state = 6;
        }
        me->m_state++;
    case 1: {
        bool done = true;
        if (me->unk_610 && f_DllSangoZukan_00011F4C(me->unk_610) > 0) {
            done = false;
        }
        if (me->unk_630 && f_DllSangoZukan_00018E38(me->unk_630) > 0) {
            done = false;
        }
        if (me->unk_634 && me->unk_634->m_state) {
            done = false;
        }
        if (!f_DllSangoZukan_00000560(me->unk_698)) {
            done = false;
        }
        if (me->m_kind != 3 && me->unk_18->unk_44 && me->unk_18->unk_44->m_state) {
            done = false;
        }
        if (!done) {
            break;
        }
        Delete(me->unk_634);
        Delete(me->unk_610);
        Delete(me->unk_630);
        if (me->m_kind != 3 && me->unk_18->unk_44) {
            delete me->unk_18->unk_44;
            me->unk_18->unk_44 = 0;
        }
        me->m_state++;
    }
    case 2:
        if (me->m_kind != 3) {
            f_DllSangoZukan_000175F8(me->unk_18->unk_48);
        }
        if (me->m_kind != 3 && me->unk_18->unk_30) {
            f_DllSangoZukan_000003E8(me->unk_18->unk_30->unk_20, 0);
        }
        me->unk_18->unk_2C->SetMode(false);
        Delete(me->unk_698);
        Delete(me->unk_69C);
        Delete(me->unk_690);
        if (me->unk_694) {
            f_DllSangoZukan_000001E8(me->unk_694);
            me->unk_694 = 0;
        }
        Delete(me->unk_6AC);
        f_DllSangoZukan_00000188(me->unk_63C, me->unk_640);
        if (me->unk_640) {
            delete me->unk_640;
        }
        me->unk_640 = 0;
        me->unk_63C = 0;
        me->unk_638 = 0;
        f_DllSangoZukan_000003F0(me->unk_18->unk_1C->unk_50, me->unk_3C);
        me->unk_3C = 0;
        f_DllSangoZukan_000003F0(me->unk_18->unk_1C->unk_50, me->unk_38);
        me->unk_38 = 0;
        f_DllSangoZukan_000003F0(me->unk_18->unk_1C->unk_50, me->unk_34);
        me->unk_34 = 0;
        f_DllSangoZukan_000003F8(me->unk_18->unk_1C->unk_50, me->unk_30);
        me->unk_30 = 0;
        if (me->unk_2C) {
            f_DllSangoZukan_00000180(me->unk_2C);
            me->unk_2C = 0;
        }
        if (me->m_kind != 3) {
            ClearTiles(me->unk_18->unk_34);
            ClearRes(me->unk_18->unk_38);
        }
        me->m_state++;
    case 3:
        me->NextStep();
        return 0;
    }
    return 1;
}
