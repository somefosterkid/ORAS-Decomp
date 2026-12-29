#ifndef INCLUDE_DLLTITLE_UPSTREAM_F_DLLTITLE_00011904_H
#define INCLUDE_DLLTITLE_UPSTREAM_F_DLLTITLE_00011904_H

// from lovinitvernon/oras-decomp (CC0): the declarations of f_DllTitle_00011904.cpp; names are guesses
#include "types.h"
// Mobiclipper and AacAudioPresentation are the game's names; every other name and the members are guesses.
extern "C" {
void f_DllTitle_00011A30(void*);
void f_DllTitle_00000220(void*);
void f_DllTitle_00000218(void*);
void f_DllTitle_00011B44(void*);
void f_DllTitle_00011BA4(void*);
void f_DllTitle_00012520(void*);
void f_DllTitle_000002C0(u32);
void f_DllTitle_000002C8(u32);
}


class Unk_MovieMemory {
public:
    ~Unk_MovieMemory() {
        if (m_data != 0) {
            f_DllTitle_00000220(m_data);
            m_data = 0;
        }
    }
    void* m_data;
};

class Unk_MovieBuffer {
public:
    ~Unk_MovieBuffer() {
        f_DllTitle_00000218(this);
        if (m_data != 0) {
            f_DllTitle_00000220(m_data);
            m_data = 0;
        }
    }
    void* m_data;
};
class Unk_MovieEvent {
public:
    ~Unk_MovieEvent() { Free(this); }
    static void Free(Unk_MovieEvent* event) {
        if ((event->m_bits & ~1u) != 0) {
            if (event->m_bits & 1) {
                f_DllTitle_000002C0(event->m_bits);
            }
            f_DllTitle_000002C8(event->m_bits & ~1u);
            event->m_bits = 0;
        }
    }
    u32 m_bits;
};
class Unk_MovieReader {
public:
    ~Unk_MovieReader() {
        Free(this);
        Free(this);
    }
    static void Free(Unk_MovieReader* reader) {
        f_DllTitle_00012520(reader->m_data);
        reader->m_data = 0;
    }
    void* m_data;
};
class Unk_MovieDecoder {
public:
    ~Unk_MovieDecoder() {}
    u8 pad_0[0x28];
    Unk_MovieBuffer m_buffer;
    u8 pad_2C[0x12c];
};
class Unk_MoviePlayer : public Unk_MovieDecoder {
public:
    ~Unk_MoviePlayer() { f_DllTitle_00011BA4(this); }

    Unk_MovieReader m_reader;
};
class Unk_MovieLayout {
public:
    ~Unk_MovieLayout() { Free(this); }
    static void Free(Unk_MovieLayout* layout) {
        f_DllTitle_00011B44(layout->m_data);
        layout->m_data = 0;
    }
    void* m_data;
};
class Unk_MovieScreen {
public:
    ~Unk_MovieScreen() { f_DllTitle_00011A30(this); }
    u8 pad_0[0x30];
    Unk_MovieBuffer m_picture;
    u8 pad_34[0x18];
    Unk_MovieMemory m_left;
    Unk_MovieMemory m_right;
};
class Unk_MovieStream {
public:
    ~Unk_MovieStream() { Free(this); }
    static void Free(Unk_MovieStream* stream) {
        f_DllTitle_00000218(stream);
        if (stream->m_data != 0) {
            f_DllTitle_00000220(stream->m_data);
            stream->m_data = 0;
        }
    }
    void* m_data;
};

#endif
