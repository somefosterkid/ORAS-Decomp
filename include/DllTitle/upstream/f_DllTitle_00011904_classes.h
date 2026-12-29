#ifndef INCLUDE_DLLTITLE_UPSTREAM_F_DLLTITLE_00011904_CLASSES_H
#define INCLUDE_DLLTITLE_UPSTREAM_F_DLLTITLE_00011904_CLASSES_H

// from lovinitvernon/oras-decomp (CC0): the classes of f_DllTitle_00011904.cpp; names are guesses
#include "DllTitle/upstream/f_DllTitle_00011904.h"

namespace mw {
namespace mo {
namespace helper {
class AacAudioPresentation {
public:
    virtual ~AacAudioPresentation() {}
    virtual void vf2();
    u8 pad_4[0x88];
    Unk_MovieStream m_buffer;
    u8 pad_90[0x8];
};

}
}
}
namespace movie {
class Mobiclipper {
public:
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual ~Mobiclipper();
    u8 pad_4[0x28];
    Unk_MovieEvent m_event;
    u8 pad_30[0x378];
    mw::mo::helper::AacAudioPresentation m_sound;
    Unk_MoviePlayer m_player;
    u8 pad_59C[0x414];
    Unk_MovieLayout m_layout;
    u8 pad_9B4[0x4];
    Unk_MovieScreen m_screen;
};

}

#endif
