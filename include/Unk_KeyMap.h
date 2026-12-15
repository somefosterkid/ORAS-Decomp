#ifndef UNK_KEYMAP_H
#define UNK_KEYMAP_H

#include "types.h"

struct Unk_KeyMapEntry;

// A keyed table; the class and its member names are guesses.
class Unk_KeyMap {
public:
    Unk_KeyMapEntry* FindEntry(u32 key, s32* index, u8* flag);  // code.bin:0038AB6C
    void Apply(Unk_KeyMapEntry* entry, u8 flag, s32 index);     // code.bin:0038FC0C
    bool Insert(u32 key, s32 value);                            // code.bin:0038A174
    void SetValue(u32 key, s32 value);                          // code.bin:0038A1F8
    void Update(u32 key, s32 value);                            // code.bin:0038C230

    void Touch1(u32 key);                                       // code.bin:0038C1E4
    void Touch2(u32 key);                                       // code.bin:0038FBC0
    bool Touch3(u32 key);                                       // code.bin:00391EB4
};

#endif
