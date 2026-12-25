#ifndef INCLUDE_UNK_DLLTITLE_VTABLE_0001F238_H
#define INCLUDE_UNK_DLLTITLE_VTABLE_0001F238_H

#include "types.h"
#include "DllTitle/Unk_DllTitle_00015594.h"
#include "DllTitle/Unk_DllTitle_000157CC_Arg0.h"
#include "DllTitle/Unk_DllTitle_vtable_0001F0C8.h"
#include "DllTitle/Unk_DllTitle_vtable_0001F0EC.h"
#include "DllTitle/Unk_DllTitle_vtable_0001F100.h"
#include "DllTitle/Unk_DllTitle_vtable_0001F114.h"
#include "DllTitle/Unk_DllTitle_vtable_0001F1E0.h"

// What to play: 0x00016B2C fills it for the title movie (L"rom:/m/ax.moflex", 0.52f, 2, 8).
struct Unk_DllTitle_MovieParams {
    const wchar_t *m_path;  // +0x0
    bool m_4;               // +0x4
    f32 m_volume;           // +0x8
    s32 m_fadeIn;           // +0xc: frames
    s32 m_fadeOut;          // +0x10: frames
    s32 m_stream;           // +0x14: 0 = the first video stream, else the second

    Unk_DllTitle_MovieParams() : m_4(false), m_volume(1.0f), m_fadeIn(0), m_fadeOut(0), m_stream(0) {}
};

// module DllTitle; vtable of 6 slots
// RTTI: movie::Mobiclipper
//   base ...::AppletInterface at +0x0
// named after its destructor (DllTitle:00011904, slot 4) so that a member's destructor call resolves
class Unk_sub_DllTitle_00011904;
typedef Unk_sub_DllTitle_00011904 Unk_DllTitle_vtable_0001F238;
class Unk_sub_DllTitle_00011904 {
public:
    Unk_sub_DllTitle_00011904();  // DllTitle:0x000168E4
    virtual void vf0();  // slot 0
    virtual void vf1();  // slot 1
    virtual void vf2();  // slot 2
    virtual void vf3();  // slot 3
    virtual ~Unk_sub_DllTitle_00011904();  // slots 4,5
    u32 m_4;                                   // +0x4: texture context
    Unk_DllTitle_ReadAllocator *m_8;           // +0x8: memory of the reader and the player
    Unk_DllTitle_VideoHeap *m_c;               // +0xc: memory of the pictures and the sound
    Unk_DllTitle_MovieParams m_params;         // +0x10
    Unk_DllTitle_vtable_0001F1E0 m_file;       // +0x28: the movie file
    Unk_DllTitle_vtable_0001F0C8 m_video;      // +0x40
    Unk_DllTitle_vtable_0001F100 m_sound;      // +0x380
    Unk_DllTitle_vtable_0001F0EC m_aac;        // +0x3a8
    Unk_DllTitle_00015594 m_player;            // +0x440
    Unk_DllTitle_vtable_0001F114 m_codecs;     // +0x9a8
    Unk_DllTitle_struct_00012608 *m_container; // +0x9b0: created by 0x0001CB70, freed by 0x00011B44
    Unk_DllTitle_000157CC_Arg0 m_reader;       // +0x9b8: read-ahead buffer over m_file
    u8 unk_A18[8];
    s32 m_frame;                               // +0xa20: frames of the running fade
    u8 unk_A24[0xc];
    double m_time;                             // +0xa30: time of the last update
    bool m_hasSound;                           // +0xa38
    u8 m_state;                                // +0xa39: 0 fade in, 1 play, 2 fade out, 3 finished
    u8 unk_A3A[0x16];
};

#endif
