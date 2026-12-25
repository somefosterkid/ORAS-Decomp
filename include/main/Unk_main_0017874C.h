#ifndef UNK_MAIN_0017874C_H
#define UNK_MAIN_0017874C_H
#include <list>
#include "types.h"
#include "InlineAtomic.h"
#include "rw/GameAlloc.h"
// Names are guesses: only the offsets are the game's.
extern "C" const char data_0059CFB8[];
struct Unk_main_0017874C_Result {
    u32 m_code;
    const char *m_file;
    s32 m_line;
    Unk_main_0017874C_Result() : m_code(0x80010001), m_file(data_0059CFB8), m_line(0x68) {}
    Unk_main_0017874C_Result(u32 code, const char *file, s32 line) : m_code(code), m_file(file), m_line(line) {}
    Unk_main_0017874C_Result &operator=(const Unk_main_0017874C_Result &other) {
        m_code = other.m_code;
        m_file = other.m_file;
        m_line = other.m_line;
        return *this;
    }
};
class Unk_main_0017874C;
// A completion callback and the user value it is called with.
struct Unk_main_0017874C_Item {
    void (*m_0)(Unk_main_0017874C *context, const u32 &user);
    u32 m_4;
};
struct Unk_main_0017874C_Triple {
    u32 m_0;
    u32 m_4;
    u32 m_8;
    Unk_main_0017874C_Triple() : m_0(0), m_4(0), m_8(0) {}
};
struct Unk_main_0017874C_Time {
    u64 m_0;
    Unk_main_0017874C_Time() : m_0(0) {}
};
class Unk_main_0017874C_Base {
public:
    Unk_main_0017874C_Base() : m_4(0) {
        AtomicSet(&m_4, 1);
        m_8 = 0;
    }
    virtual ~Unk_main_0017874C_Base();
    void Release() {
        s32 left = AtomicDec(&m_4);
        if (left == 0 && m_8 == 0) {
            m_8 = 1;
            delete this;
        }
    }
    s32 m_4;
    u8 m_8;
};
// RTTI: nn::nex::CallContext, base nn::nex::RefCountedObject
class Unk_main_0017874C : public Unk_main_0017874C_Base {
public:
    enum State {
        STATE_0,
        STATE_1,
        STATE_2,
        STATE_3,
        STATE_4
    };
    Unk_main_0017874C();
    virtual ~Unk_main_0017874C();
    virtual void vf2();
    virtual void vf3(State state, Unk_main_0017874C_Result result, u32 store);  // before the state changes
    virtual void vf4();                                                        // after the callbacks
    void ResetResult() { m_38 = Unk_main_0017874C_Result(0x80010001, data_0059CFB8, 0x6f); }
    u32 m_c;  // flags; 2: release the reference when the call has ended
    State m_10;
    std::list<Unk_main_0017874C_Item, rw::GameAlloc<Unk_main_0017874C_Item> > m_14;
    Unk_main_0017874C_Triple m_2c;
    Unk_main_0017874C_Result m_38;
    u32 m_44;
    u32 m_48;
    u32 m_4c;
    u32 m_50;
    u32 m_54;
    Unk_main_0017874C_Time m_58;
};
#endif
