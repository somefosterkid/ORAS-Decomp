#ifndef FIELDSCRIPTVM_H
#define FIELDSCRIPTVM_H

#include "types.h"

// The script work area (only the field at 0x134 is read here).
class FieldScriptWork {
public:
    u8 m_unk00[4];
    u16 m_4;       // step of the running command (DllField 0005A8D4)
    u8 m_unk06[0xa];
    union {
        void *m_10;    // the actor object the handlers act on (DllField 000535A8)
        struct FieldMoveActor *m_actor;  // the same word, typed
    };
    u8 m_unk14[0x1c - 0x14];
    u16 m_1c;      // actor id (DllField 00057500)
    u8 m_unk1e[0x134 - 0x1e];
    union {
        u32 m_134;
        void *m_134text;  // the same word as DllField 00051CE8 hands to 00000438
        class Unk_main_vtable_005DE3BC *m_134str;  // compared with a string by DllField 0005251C
    };
    union {
        f32 m_138;     // copied into an event slot (DllField 00061618)
        void *m_138buffer;  // 0x80000-byte block DllField 0005F484 allocates
    };
    u8 m_unk13c[4];
    u32 m_140;     // first word of the values copied after it
    u8 m_unk144[0x14C - 0x144];
    struct FieldScriptActorSlot {
        u16 m_actor;
        u16 m_02;
        u32 m_04;
        u32 m_08;
    } m_14c[2];  // DllField 00055504 reads the actor id of one
};

// Sub-object of the script machine that owns the field work area at 0x90 (names are guesses).
class FieldScriptSys {
public:
    u8 m_unk00[0x90];
    FieldScriptWork* m_90;
};

// The machine a field script command handler runs on (only the used part is known).
class FieldScriptVm {
public:
    u8 m_unk00[0x44];
    FieldScriptSys* m_44;
    class FieldMgr48* m_48;  // the world (DllField 0005BD44, 0005C32C)
};

#endif
