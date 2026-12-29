// from lovinitvernon/oras-decomp (CC0), src/DllKawaigari/unsorted/f_DllKawaigari_00003C54.cpp
// file: src/main/unsorted/f_DllKawaigari_00003C54__DllKawaigari_0x00003C54.cpp
#include "types.h"
#include "DllKawaigari/upstream/f_DllKawaigari_00003C54.h"

// names in this file are guesses, only the offsets come from the game

//! DllKawaigari:0x00003C54 f_DllKawaigari_00003C54
static inline void SetRange(Unk_DllKawaigari_Eye* eye, s32 from, s32 to) {
    eye->m_from = from;
    eye->m_to = to;
}

static void Settle(s32 state, Unk_DllKawaigari_Eye* eye) {
    if (state >= 0) {
        eye->m_place = eye->m_found;
        SetRange(eye, eye->m_foundFrom, eye->m_foundTo);
    } else {
        if (eye->m_side < 0) {
            eye->m_place = eye->m_low;
        } else {
            eye->m_place = (eye->m_low + eye->m_high) / 2;
        }
        eye->m_from = eye->m_top;
        eye->m_to = eye->m_place + 4;
    }
}

static void SettleBoth(Unk_DllKawaigari_Eye* first, Unk_DllKawaigari_Eye* second) {
    s32 a = first->m_state;
    s32 b = second->m_state;
    s32 errorA = first->m_error;
    s32 errorB = second->m_error;
    if (a >= 0 && b >= 0) {
        s32 apart = errorA - errorB;
        if (apart < 0) {
            apart = -apart;
        }
        if (apart >= 3) {
            b = -1;
            a = -1;
        }
    }
    if (errorA > 12) {
        a = -1;
    }
    if (errorB > 12) {
        b = -1;
    }
    Settle(a, first);
    Settle(b, second);
}

extern "C" s32 f_DllKawaigari_00003C54(Unk_DllKawaigari_Eye* first, Unk_DllKawaigari_Eye* second) {
    SettleBoth(first, second);
    return 0;
}
