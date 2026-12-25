#ifndef UNK_KEYFORWARD_00580400_H
#define UNK_KEYFORWARD_00580400_H
#include "types.h"

// 46 records of 0x14 bytes at code.bin 00580400; the first word is the search key.
struct Unk_KeyRec_00580400 {
    s32 m_key;
    s32 m_04[4];
};
extern "C" Unk_KeyRec_00580400 data_00580400[];

void sub_00126174(s32 a, s32 b, s32 c);  // code.bin: bx lr

// Receivers: one virtual per forwarding slot (004EF96C calls slot 0, 004EF9FC slot 1).
class Unk_KeySink {
public:
    virtual s32 OnIndex0(u8 index);
    virtual s32 OnIndex1(u8 index);
    virtual void OnIndex2(u8 index);
};

class Unk_KeyHead {
public:
    virtual void Unk_00();
    u8 m_04[0x70];
};
// Second base at +0x74; 004EF96C / 004EF9FC are the thunks of these two overrides that move this
// back to the whole object, with the body inlined (sub r4, r0, #0x74).
class Unk_KeyPort {
public:
    virtual s32 OnKey0(s32 key);
    virtual s32 OnKey1(s32 key);
    virtual void OnKey2(s32 key);
    Unk_KeySink *m_sink;
};
class Unk_KeyOwner : public Unk_KeyHead, public Unk_KeyPort {
public:
    virtual s32 OnKey0(s32 key);
    virtual s32 OnKey1(s32 key);
    virtual void OnKey2(s32 key);
};

inline u8 Unk_FindKey_00580400(s32 key) {
    for (s32 i = 0; i < 0x2E; i += 2) {
        if (data_00580400[i].m_key == key) {
            return i;
        }
        if (data_00580400[i + 1].m_key == key) {
            return i + 1;
        }
    }
    sub_00126174(0, 0, 0);
    return 0;
}
#endif
