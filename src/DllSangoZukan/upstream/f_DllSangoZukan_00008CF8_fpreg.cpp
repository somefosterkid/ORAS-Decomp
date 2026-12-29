//@flags: fpreg
// from lovinitvernon/oras-decomp (CC0), src/DllSangoZukan/unsorted/f_DllSangoZukan_00008CF8.cpp
// file: src/main/unsorted/f_DllSangoZukan_00008CF8__DllSangoZukan_0x00008CF8.cpp
#include "types.h"
#include "DllSangoZukan/upstream/f_DllSangoZukan_00008CF8.h"

// Last steps of the Pokedex's search, map, drum and info pages: wait until what they own is
// ready to go, then take it down one step at a time. All names are guesses.

extern "C" {
void f_DllSangoZukan_00000180(void* p);
void f_DllSangoZukan_000001E8(void* p);
void f_DllSangoZukan_000003E8(void* view, u32 a);
void f_DllSangoZukan_000003F0(void* layouts, void* layout);
void f_DllSangoZukan_000003F8(void* layouts, void* res);
void f_DllSangoZukan_00000478(void* lock);
void f_DllSangoZukan_00000480(void* lock);
void f_DllSangoZukan_000005F8(void* p);
u32 f_DllSangoZukan_00000600(void* p);
void f_DllSangoZukan_00017B00(void* p);
s32 f_DllSangoZukan_00018E38(void* p);
}

//! DllSangoZukan:0x00008CF8 f_DllSangoZukan_00008CF8
template <class T> static inline void Delete(T*& p) { if (p) { delete p; p = 0; } }
static inline void Free(void*& p) { if (p) { f_DllSangoZukan_000001E8(p); p = 0; } }

static inline void StopLoader(Unk_DllSangoZukan_EndLoader* loader) {
    f_DllSangoZukan_00000478(loader->m_lock);
    loader->unk_34 = 0;
    f_DllSangoZukan_00000480(loader->m_lock);
}

static inline bool IsIdle(Unk_DllSangoZukan_EndLoader* loader) {
    f_DllSangoZukan_00000478(loader->m_lock);
    bool idle;
    if (loader->unk_34 || loader->unk_35) {
        idle = false;
    } else {
        idle = true;
    }
    f_DllSangoZukan_00000480(loader->m_lock);
    return idle;
}

extern "C" u32 f_DllSangoZukan_00008CF8(Unk_DllSangoZukan_EndSearch* me) {
    switch (me->m_state) {
    case 0:
        StopLoader(me->unk_19A0);
        if (me->unk_DF4) {
            f_DllSangoZukan_00017B00(me->unk_DF4);
        }
        me->m_state++;
        break;
    case 1: {
        bool done = true;
        if (!IsIdle(me->unk_19A0)) {
            done = false;
        }
        if (me->unk_DF4 && f_DllSangoZukan_00018E38(me->unk_DF4) > 0) {
            break;
        }
        if (!done) {
            break;
        }
        Delete(me->unk_DF4);
        me->m_state++;
    }
    case 2: {
        f_DllSangoZukan_000005F8(me->unk_19A0);
        f_DllSangoZukan_000003E8(me->unk_18->unk_30->unk_20, 0);
        me->unk_18->unk_2C->SetMode(false);
        Free(me->unk_21C);
        Free(me->unk_220);
        Delete(me->unk_218);
        Delete(me->unk_284);
        f_DllSangoZukan_000003F0(me->unk_18->unk_1C->unk_50, me->unk_40);
        me->unk_40 = 0;
        f_DllSangoZukan_000003F0(me->unk_18->unk_1C->unk_50, me->unk_38);
        me->unk_38 = 0;
        f_DllSangoZukan_000003F0(me->unk_18->unk_1C->unk_50, me->unk_30);
        me->unk_30 = 0;
        f_DllSangoZukan_000003F8(me->unk_18->unk_1C->unk_50, me->unk_28);
        me->unk_28 = 0;
        if (me->unk_24) {
            f_DllSangoZukan_00000180(me->unk_24);
            me->unk_24 = 0;
        }
        Unk_DllSangoZukan_EndTiles* tiles = me->unk_18->unk_34;
        if (tiles->unk_D0) {
            delete tiles->unk_D0;
            tiles->unk_D0 = 0;
        }
        me->m_state++;
    }
    case 3:
        if (f_DllSangoZukan_00000600(me->unk_19A0)) {
            break;
        }
        Delete(me->unk_19A0);
        me->unk_18->unk_3C->unk_50 = 0;
        me->m_state++;
    case 4:
        me->NextStep();
        return 0;
    }
    return 1;
}
