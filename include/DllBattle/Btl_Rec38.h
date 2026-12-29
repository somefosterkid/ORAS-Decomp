#ifndef DLLBATTLE_BTL_REC38_H
#define DLLBATTLE_BTL_REC38_H

#include "types.h"

struct Btl_MonCtx;
struct Btl_Rec38;

// A handler of an event: called with the factor it belongs to, the server flow, the pokemon the factor is on and the
// factor's work words (f_DllBattle_0006ABDC: ldr r0..r3 = factor, flow, +0x3a, factor + 0x1c).
typedef void (*Btl_HandlerFunc)(Btl_Rec38* factor, Btl_MonCtx* flow, u8 pokemon, s32* work);

// One entry of a factor's handler table (8 bytes: f_DllBattle_0006ABDC steps by 8, compares +0 and calls +4).
struct Btl_Handler {
    u32 m_event;
    Btl_HandlerFunc m_func;
};

// A factor: what an ability, item, move, side or field effect adds to the battle's events. 0x9d of them live in a pool;
// f_DllBattle_00050EFC takes one, fills it and links it into the list sorted by m_14 (biggest first),
// f_DllBattle_00051108 takes it out and clears it. Names guessed; the bits of m_flags:
//   0x01000000 a handler of it is running (a removal waits), 0x08000000 to be removed, 0x20000000 in use,
//   0x80000000 already visited by the running event
struct Btl_Rec38 {
    Btl_Rec38* m_prev;
    Btl_Rec38* m_next;
    const Btl_Handler* m_handlers;  // argument 6 of f_DllBattle_00050EFC
    void (*m_0c)();                 // a callback, set with SetM0c; 0 at the start
    u8 m_10;                        // the type: argument 1; f_DllBattle_000512FC compares it
    u32 m_14;                       // the sort key: (7 - class) << 24 | speed
    union {
        u32 m_flags;
        struct {
            u16 m_flagsLow;         // the event depth it was made in; cleared alone when the outermost event ends
            u8 m_handlerCount;      // +0x1a: argument 7 of f_DllBattle_00050EFC
        };
        struct {                    // the same word as bits
            u32 m_depth : 16;
            u32 m_count : 8;        // of handlers
            u32 m_running : 1;      // acts at this moment (guess)
            u32 m_hidden : 1;
            u32 m_always : 1;
            u32 m_gone : 1;
            u32 m_again : 1;        // may act while it acts (guess)
            u32 m_used : 1;
            u32 m_mute : 1;
            u32 m_mark : 1;
        };
    };
    s32 m_work[7];                  // +0x1c: f_DllBattle_0004FF0C asserts i < 7
    u16 m_38;                       // the number of the ability, item, move or effect
    u8 m_3a;                        // the pokemon it is on (f_DllBattle_000512FC compares it)
    u8 m_3b;

    // g6t294: out of line in its own file (src/DllBattle/removed/): armlink inlined every call (73 'mov r0, rX;
    // ldrh r0, [r0, #0x38]' sites) and dropped the body, so callers must call it, not read m_38
    u16 GetM38() const;
    u8 GetM3b() const;
    void SetM0c(void (*callback)());
};

#endif
