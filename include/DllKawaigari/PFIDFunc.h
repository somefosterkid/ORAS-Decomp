#ifndef INCLUDE_DLLKAWAIGARI_PFIDFUNC_H
#define INCLUDE_DLLKAWAIGARI_PFIDFUNC_H

#include "types.h"
#include "DllKawaigari/AttributeFunc.h"

// Face detection attribute function (RTTI: PFIDFunc) and the records its Exec() reads and writes

struct PfidOption {
    s16 angle;
    s16 threshold;
};

struct PfidMode {
    s16 flags;
    s16 m_2;
};

struct PfidDetectResult {
    s16 num;
    PfidFace face[20];
};

struct PfidPointS32 {
    s32 x;
    s32 y;
    PfidPointS32();            // DllKawaigari:000385D0, empty
    PfidPointS32(s32 px, s32 py) : x(px), y(py) {}
    PfidPointS32 &operator=(const PfidPointS32 &o)
    {
        x = o.x;
        y = o.y;
        return *this;
    }
};

struct PfidWork {
    void *m_0;                 // work buffer of the library
    u16 m_4;
    u16 m_6;
    s16 m_8;                   // +0x8, number of faces found
    u16 m_a;
    u16 m_c;
    u16 m_e;
    u16 m_10;
    u16 m_12;
    u32 m_14;
    PfidDetectResult result;   // +0x18
    PfidImage image;           // +0x1d4
};

struct PfidOutput {
    s16 num;
    s16 m_2;
    PfidFace face[5];
    PfidPointS32 point[5][83]; // +0x74

    void GetFace(s32 index, PfidFace *out) const;  // DllKawaigari:0001FA34
};

// vtable DllKawaigari:000E1E64
class PFIDFunc : public AttributeFunc {
public:
    PFIDFunc(Unk_main_Heap *heap) : m_10(heap)
    {
        m_4 = 0;
        m_c = 0;
        m_8 = new (heap) PfidWork();
        m_1058 = 0;
        m_105c = 0;
    }
    virtual ~PFIDFunc();
    virtual s32 Init();
    virtual s32 Exec(const AttributeInput *input, const PfidParam *param);
    virtual s32 Release();

    void GetPoints(s32 index, PfidPointS32 *out) const
    {
        if (index < 0) {
            return;
        }
        for (s32 i = 0; i < 83; i++) {
            out[i] = m_14.point[index][i];
        }
    }

    u32 m_4;
    PfidWork *m_8;
    void *m_c;                 // heap block of the library's work
    Unk_main_Heap *m_10;
    PfidOutput m_14;           // +0x14
    u8 m_d80[0x2d8];           // +0xd80, the buffer PfidWork::m_0 points to
    u32 m_1058;
    u32 m_105c;
};

#endif
