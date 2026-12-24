#ifndef UNK_MAIN_VTABLE_005E118C_H
#define UNK_MAIN_VTABLE_005E118C_H

#include "types.h"
#include "proto/sub_002FFAAC.h"
#include "MathTypes.h"
#include "Unk_main_vtable_005DDFFC.h"

class Unk_main_vtable_005E118C;
void sub_00481C44(Unk_main_vtable_005E118C* self);

// RTTI: xy_system::H3dShaderModel : gfl::grp::g3d::H3dModel (vtable 005E118C, 0x17C bytes, constructor 0x00482458).
class Unk_main_vtable_005E118C : public Unk_main_vtable_005DDFFC {
public:
#ifdef UNK_MAIN_VTABLE_005E118C_CTOR_INLINE
    // code.bin:0x00482458, inlined into the constructor of the subclass
    Unk_main_vtable_005E118C() : m_160(0), m_164(0), m_168(0), m_16c(0), m_170(0), m_174(0x31), m_178(0) {}
#else
    Unk_main_vtable_005E118C();  // code.bin:0x00482458
#endif
#ifdef UNK_MAIN_VTABLE_005E118C_DTOR_OUT_OF_LINE
    virtual ~Unk_main_vtable_005E118C();  // slots 0,1; code.bin:0x004824C0 (D1)
#else
    virtual ~Unk_main_vtable_005E118C() { sub_00481C44(this); }
#endif
    static void operator delete(void* p) { sub_002FFAAC(p); }
    virtual Unk_main_vtable_005E118C* vf5();  // resets the state at +0x160..0x178; returns this
    virtual int vf15(F32Blocks* out);  // copies m_84 to out
    virtual void* GetEntryB(int index);  // slot 26, code.bin:00399A38
    virtual void* GetEntryA(int index);  // slot 30, code.bin:00399A00

    // Index of id in m_168, or -1.
    s32 Find(s32 id) const {
        for (s32 n = 0; n < m_174; n++) {
            if (m_168[n] == id) {
                return n;
            }
        }
        return -1;
    }

    void* m_160;  // +0x160
    s32 m_164;  // +0x164
    const s32* m_168;  // +0x168  // ids searched by Find
    u32 m_16c;  // +0x16C
    void* m_170;  // +0x170
    s32 m_174;  // +0x174  // number of ids at m_168
    void* m_178;  // +0x178
};

#endif
