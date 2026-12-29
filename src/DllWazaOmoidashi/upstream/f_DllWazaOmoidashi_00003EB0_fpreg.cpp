//@flags: fpreg
// from lovinitvernon/oras-decomp (CC0), src/DllWazaOmoidashi/unsorted/f_DllWazaOmoidashi_00003EB0.cpp
// file: src/main/unsorted/f_DllWazaOmoidashi_00003EB0__DllWazaOmoidashi_0x00003EB0.cpp
#include "types.h"
#include "DllWazaOmoidashi/upstream/f_DllWazaOmoidashi_00003EB0.h"

// The classes are the game's (RTTI); member and function names are guesses.

//! DllWazaOmoidashi:0x00003EB0 f_DllWazaOmoidashi_00003EB0
class Unk_Heap;
extern "C" void* f_DllWazaOmoidashi_000001B0(u32 size, Unk_Heap* heap);
inline void* operator new(__typeof__(sizeof(0)) size, Unk_Heap* heap) throw() { return f_DllWazaOmoidashi_000001B0(size, heap); }
extern "C" void* f_DllWazaOmoidashi_000003E8();
extern "C" void* f_DllWazaOmoidashi_00000648(void* game);
extern "C" void* f_DllWazaOmoidashi_00000650(void* memory);
extern "C" void f_DllWazaOmoidashi_00000658(void* message, Unk_Heap* heap, u32 a2);
extern "C" void f_DllWazaOmoidashi_00000660(void* message, Unk_Heap* heap, void* archive);
extern "C" bool f_DllWazaOmoidashi_00000668(void* message);
extern "C" void f_DllWazaOmoidashi_00000568(void* allocation);
extern "C" void* f_DllWazaOmoidashi_00000670(Unk_Heap* heap, u32 size);
extern "C" void* f_DllWazaOmoidashi_00001E08(void* memory, Unk_DllWazaOmoidashi_SelectParam* param);
extern "C" void f_DllWazaOmoidashi_00000678(Unk_DllWazaOmoidashi_Procs* procs, Unk_DllWazaOmoidashi_SelectProc* proc);
extern "C" void f_DllWazaOmoidashi_00000238(u32 a0, u32 a1, u32 a2);
extern "C" void f_DllWazaOmoidashi_00000680(Unk_DllWazaOmoidashi_Procs* procs, void* pokemon, Unk_DllWazaOmoidashi_LearnParam* param, u32 waza, void* message);
static inline void* NewMessage(Unk_Heap* heap) {
    void* memory = f_DllWazaOmoidashi_000001B0(0x14, heap);
    return memory != 0 ? f_DllWazaOmoidashi_00000650(memory) : memory;
}
static inline void Free(void*& param) {
    if (param != 0) {
        f_DllWazaOmoidashi_00000568(param);
        param = 0;
    }
}
static inline void Call(Unk_DllWazaOmoidashi_Procs* procs, Unk_DllWazaOmoidashi_SelectParam* param) {
    void* memory = f_DllWazaOmoidashi_000001B0(0x4C, procs->m_heap);
    if (memory != 0) {
        memory = f_DllWazaOmoidashi_00001E08(memory, param);
    }
    Unk_DllWazaOmoidashi_SelectProc* proc = static_cast<Unk_DllWazaOmoidashi_SelectProc*>(memory);
    proc->m_procs = procs;
    f_DllWazaOmoidashi_00000678(procs, proc);
}

static void Finish(Unk_DllWazaOmoidashi_WazaProc* me, u8 learned) {
    me->m_args->m_learned = learned;
    me->m_step = 6;
    Free(me->m_param);
}

static void* NewParam(Unk_DllWazaOmoidashi_WazaProc* me, u32 size) {
    if (me->m_param != 0) {
        f_DllWazaOmoidashi_00000238(0, 0, 0);
    }
    return f_DllWazaOmoidashi_00000670(me->m_heap, size);
}

static bool Taken(Unk_DllWazaOmoidashi_WazaProc* me, const Unk_DllWazaOmoidashi_SelectParam* param) {
        switch (param->m_result) {
        case 0:
            me->m_step = 4;
            me->m_waza = param->m_waza;
            break;
        case 1:
            Finish(me, 0);
            return true;
        case 2:
            me->m_args->m_learned = 1;
            me->m_step = 6;
            Free(me->m_param);
            return true;
        default:
            f_DllWazaOmoidashi_00000238(0, 0, 0);
            break;
        }
    return false;
}

extern "C" u32 f_DllWazaOmoidashi_00003EB0(Unk_DllWazaOmoidashi_WazaProc* me) {
    switch (me->m_step) {
    case 0: {
        void* archive = f_DllWazaOmoidashi_00000648(f_DllWazaOmoidashi_000003E8());
        me->m_message = NewMessage(me->m_heap);
        f_DllWazaOmoidashi_00000658(me->m_message, me->m_heap, 0);
        f_DllWazaOmoidashi_00000660(me->m_message, me->m_heap, archive);
        me->m_step = 1;
        break;
    }
    case 1:
        if (f_DllWazaOmoidashi_00000668(me->m_message)) {
            me->m_step = 2;
        }
        break;
    case 5:
        me->m_step = 2;
        break;
    case 2: {
        u8 kind;
        u32 index = 0;
        if (me->m_param == 0) {
            kind = 0;
        } else {
            Unk_DllWazaOmoidashi_LearnParam* learn = static_cast<Unk_DllWazaOmoidashi_LearnParam*>(me->m_param);
            if (learn->m_learned) {
                index = learn->m_index;
                kind = 1;
            } else {
                kind = 2;
            }
            f_DllWazaOmoidashi_00000568(learn);
            me->m_param = 0;
        }
        Unk_DllWazaOmoidashi_SelectParam* param = static_cast<Unk_DllWazaOmoidashi_SelectParam*>(f_DllWazaOmoidashi_00000670(me->m_heap, sizeof(Unk_DllWazaOmoidashi_SelectParam)));
        me->m_param = param;
        param->m_kind = kind;
        param->m_pokemon = me->m_args->m_pokemon;
        param->m_index = index;
        param->m_waza = me->m_waza;
        param->m_message = me->m_message;
        Call(me->m_procs, param);
        me->m_step = 3;
        break;
    }
    case 3: {
        Unk_DllWazaOmoidashi_SelectParam* param = static_cast<Unk_DllWazaOmoidashi_SelectParam*>(me->m_param);
        if (!Taken(me, param)) {
            Free(me->m_param);
        }
        break;
    }
    case 4:
        me->m_param = NewParam(me, sizeof(Unk_DllWazaOmoidashi_LearnParam));
        f_DllWazaOmoidashi_00000680(me->m_procs, me->m_args->m_pokemon, static_cast<Unk_DllWazaOmoidashi_LearnParam*>(me->m_param), me->m_waza,
                                    me->m_message);
        me->m_step = 5;
        break;
    case 6:
        return 1;
    default:
        f_DllWazaOmoidashi_00000238(0, 0, 0);
        break;
    }
    return 0;
}
